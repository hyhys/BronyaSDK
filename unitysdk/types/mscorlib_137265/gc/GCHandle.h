#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EC0920)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EC0950)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GET_ISALLOCATED_OFFSET UNITYSDK_OFFSET(0x10C0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x3EC0980)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x3EC09D0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_ADDROFPINNEDOBJECT_OFFSET UNITYSDK_OFFSET(0x3EC0A00)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_ALLOC_OFFSET UNITYSDK_OFFSET(0x1E28F450)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_ALLOC_OFFSET_2 UNITYSDK_OFFSET(0x1E28F460)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_FREE_OFFSET UNITYSDK_OFFSET(0x3EC0A10)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1E28F4E0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_OP_EXPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1E28F4F0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CHECKCURRENTDOMAIN_OFFSET UNITYSDK_OFFSET(0x1E28F530)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETTARGET_OFFSET UNITYSDK_OFFSET(0x1E28F2F0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETTARGETHANDLE_OFFSET UNITYSDK_OFFSET(0x1E28F280)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_FREEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E28F4D0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETADDROFPINNEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E28F3F0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E28F540)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC0A70)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_FROMINTPTR_OFFSET UNITYSDK_OFFSET(0x1E28F5C0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_TOINTPTR_OFFSET UNITYSDK_OFFSET(0x1E28F600)

namespace System::Runtime::InteropServices {
namespace offsets {
struct GCHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1435u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EC0920u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EC0950u;
    static constexpr ::std::uintptr_t kRva_get_IsAllocated = 0x10C0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x3EC0980u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x3EC09D0u;
    static constexpr ::std::uintptr_t kRva_AddrOfPinnedObject = 0x3EC0A00u;
    static constexpr ::std::uintptr_t kRva_Alloc = 0x1E28F450u;
    static constexpr ::std::uintptr_t kRva_Alloc_2 = 0x1E28F460u;
    static constexpr ::std::uintptr_t kRva_Free = 0x3EC0A10u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x1E28F4E0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_2 = 0x1E28F4F0u;
    static constexpr ::std::uintptr_t kRva_CheckCurrentDomain = 0x1E28F530u;
    static constexpr ::std::uintptr_t kRva_GetTarget = 0x1E28F2F0u;
    static constexpr ::std::uintptr_t kRva_GetTargetHandle = 0x1E28F280u;
    static constexpr ::std::uintptr_t kRva_FreeHandle = 0x1E28F4D0u;
    static constexpr ::std::uintptr_t kRva_GetAddrOfPinnedObject = 0x1E28F3F0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E28F540u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC0A70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FromIntPtr = 0x1E28F5C0u;
    static constexpr ::std::uintptr_t kRva_ToIntPtr = 0x1E28F600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCHandle_TypeDefinitionIndex = 1435u;
#pragma pack(push, 1)
struct GCHandle {
    ::System::Int32 handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EC0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::InteropServices::GCHandleType, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EC0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppObject* a1, ::System::Runtime::InteropServices::GCHandleType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::InteropServices::GCHandleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsAllocated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllocated { static constexpr ::std::uintptr_t rva = 0x10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllocated"; using Fn = Fn_get_IsAllocated; };
    ::System::Boolean get_IsAllocated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GET_ISALLOCATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GET_ISALLOCATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x3EC0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::Il2CppObject* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x3EC09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddrOfPinnedObject = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_AddrOfPinnedObject { static constexpr ::std::uintptr_t rva = 0x3EC0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddrOfPinnedObject"; using Fn = Fn_AddrOfPinnedObject; };
    ::System::IntPtr AddrOfPinnedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_ADDROFPINNEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_ADDROFPINNEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Alloc = ::System::Runtime::InteropServices::GCHandle (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Alloc { static constexpr ::std::uintptr_t rva = 0x1E28F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc; };
    static ::System::Runtime::InteropServices::GCHandle Alloc(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_ALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::GCHandle (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_ALLOC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Alloc_2 = ::System::Runtime::InteropServices::GCHandle (*)(::Il2CppObject*, ::System::Runtime::InteropServices::GCHandleType, const ::MethodInfo*);
    struct Hook_Alloc_2 { static constexpr ::std::uintptr_t rva = 0x1E28F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc_2; };
    static ::System::Runtime::InteropServices::GCHandle Alloc_2(::Il2CppObject* a1, ::System::Runtime::InteropServices::GCHandleType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_ALLOC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::GCHandle (*)(::Il2CppObject*, ::System::Runtime::InteropServices::GCHandleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_ALLOC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Free = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Free { static constexpr ::std::uintptr_t rva = 0x3EC0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Free"; using Fn = Fn_Free; };
    ::System::Void Free(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_FREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_FREE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Explicit = ::System::IntPtr (*)(::System::Runtime::InteropServices::GCHandle, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x1E28F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::System::IntPtr op_Explicit(::System::Runtime::InteropServices::GCHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Runtime::InteropServices::GCHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_2 = ::System::Runtime::InteropServices::GCHandle (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_op_Explicit_2 { static constexpr ::std::uintptr_t rva = 0x1E28F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_2; };
    static ::System::Runtime::InteropServices::GCHandle op_Explicit_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_OP_EXPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::GCHandle (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_OP_EXPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckCurrentDomain = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CheckCurrentDomain { static constexpr ::std::uintptr_t rva = 0x1E28F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCurrentDomain"; using Fn = Fn_CheckCurrentDomain; };
    static ::System::Boolean CheckCurrentDomain(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CHECKCURRENTDOMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_CHECKCURRENTDOMAIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTarget = ::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetTarget { static constexpr ::std::uintptr_t rva = 0x1E28F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTarget"; using Fn = Fn_GetTarget; };
    static ::Il2CppObject* GetTarget(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETTARGET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTargetHandle = ::System::Int32 (*)(::Il2CppObject*, ::System::Int32, ::System::Runtime::InteropServices::GCHandleType, const ::MethodInfo*);
    struct Hook_GetTargetHandle { static constexpr ::std::uintptr_t rva = 0x1E28F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetHandle"; using Fn = Fn_GetTargetHandle; };
    static ::System::Int32 GetTargetHandle(::Il2CppObject* a1, ::System::Int32 a2, ::System::Runtime::InteropServices::GCHandleType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETTARGETHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::Int32, ::System::Runtime::InteropServices::GCHandleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETTARGETHANDLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FreeHandle = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FreeHandle { static constexpr ::std::uintptr_t rva = 0x1E28F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeHandle"; using Fn = Fn_FreeHandle; };
    static ::System::Void FreeHandle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_FREEHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_FREEHANDLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAddrOfPinnedObject = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetAddrOfPinnedObject { static constexpr ::std::uintptr_t rva = 0x1E28F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAddrOfPinnedObject"; using Fn = Fn_GetAddrOfPinnedObject; };
    static ::System::IntPtr GetAddrOfPinnedObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETADDROFPINNEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETADDROFPINNEDOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Runtime::InteropServices::GCHandle, ::System::Runtime::InteropServices::GCHandle, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E28F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Runtime::InteropServices::GCHandle a1, ::System::Runtime::InteropServices::GCHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::InteropServices::GCHandle, ::System::Runtime::InteropServices::GCHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC0A70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FromIntPtr = ::System::Runtime::InteropServices::GCHandle (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromIntPtr { static constexpr ::std::uintptr_t rva = 0x1E28F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromIntPtr"; using Fn = Fn_FromIntPtr; };
    static ::System::Runtime::InteropServices::GCHandle FromIntPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_FROMINTPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::GCHandle (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_FROMINTPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToIntPtr = ::System::IntPtr (*)(::System::Runtime::InteropServices::GCHandle, const ::MethodInfo*);
    struct Hook_ToIntPtr { static constexpr ::std::uintptr_t rva = 0x1E28F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToIntPtr"; using Fn = Fn_ToIntPtr; };
    static ::System::IntPtr ToIntPtr(::System::Runtime::InteropServices::GCHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_TOINTPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Runtime::InteropServices::GCHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_GCHANDLE_TOINTPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCHandle) == 0x4, "GCHandle size mismatch");
static_assert(offsetof(GCHandle, handle) == 0x0, "GCHandle.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
