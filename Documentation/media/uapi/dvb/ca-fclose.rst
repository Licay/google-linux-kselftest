<<<<<<< HEAD   (788076 Enable all test cases for seccomp. am: e53db3e576)
=======
.. -*- coding: utf-8; mode: rst -*-

.. _ca_fclose:

==============
DVB CA close()
==============

Name
----

DVB CA close()


Synopsis
--------

.. c:function:: int close(int fd)
    :name: dvb-ca-close


Arguments
---------

``fd``
  File descriptor returned by a previous call to :c:func:`open() <dvb-ca-open>`.

Description
-----------

This system call closes a previously opened CA device.


Return Value
------------

.. flat-table::
    :header-rows:  0
    :stub-columns: 0


    -  .. row 1

       -  ``EBADF``

       -  fd is not a valid open file descriptor.
>>>>>>> BRANCH (a351e9 Linux 4.11)
