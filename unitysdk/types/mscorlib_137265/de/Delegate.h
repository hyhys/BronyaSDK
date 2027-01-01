#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_DELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E192510)
#define SYSTEM_DELEGATE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1925E0)
#define SYSTEM_DELEGATE_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x1E1926A0)
#define SYSTEM_DELEGATE_GETVIRTUALMETHOD_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E192720)
#define SYSTEM_DELEGATE_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x1E192750)
#define SYSTEM_DELEGATE_CREATEDELEGATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E192760)
#define SYSTEM_DELEGATE_ARG_TYPE_MATCH_OFFSET UNITYSDK_OFFSET(0x1E192770)
#define SYSTEM_DELEGATE_ARG_TYPE_MATCH_THIS_OFFSET UNITYSDK_OFFSET(0x1E192AB0)
#define SYSTEM_DELEGATE_RETURN_TYPE_MATCH_OFFSET UNITYSDK_OFFSET(0x1E192D00)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E193150)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_2 UNITYSDK_OFFSET(0x1E193170)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_3 UNITYSDK_OFFSET(0x1E194430)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_4 UNITYSDK_OFFSET(0x1E194450)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_5 UNITYSDK_OFFSET(0x1E194470)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_6 UNITYSDK_OFFSET(0x1E194490)
#define SYSTEM_DELEGATE_GETCANDIDATEMETHOD_OFFSET UNITYSDK_OFFSET(0x1E1944D0)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_7 UNITYSDK_OFFSET(0x1E194B10)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_8 UNITYSDK_OFFSET(0x1E194C40)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_9 UNITYSDK_OFFSET(0x1E194C60)
#define SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_10 UNITYSDK_OFFSET(0x1E1944B0)
#define SYSTEM_DELEGATE_DYNAMICINVOKE_OFFSET UNITYSDK_OFFSET(0x1E194D80)
#define SYSTEM_DELEGATE_INITIALIZEDELEGATEDATA_OFFSET UNITYSDK_OFFSET(0x1E194E10)
#define SYSTEM_DELEGATE_DYNAMICINVOKEIMPL_OFFSET UNITYSDK_OFFSET(0x1E195030)
#define SYSTEM_DELEGATE_CLONE_OFFSET UNITYSDK_OFFSET(0x1E195640)
#define SYSTEM_DELEGATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E1956E0)
#define SYSTEM_DELEGATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E195870)
#define SYSTEM_DELEGATE_GETMETHODIMPL_OFFSET UNITYSDK_OFFSET(0x1E1959A0)
#define SYSTEM_DELEGATE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E195A40)
#define SYSTEM_DELEGATE_GETINVOCATIONLIST_OFFSET UNITYSDK_OFFSET(0x1E195DC0)
#define SYSTEM_DELEGATE_COMBINE_OFFSET UNITYSDK_OFFSET(0x1E195E40)
#define SYSTEM_DELEGATE_COMBINE_OFFSET_2 UNITYSDK_OFFSET(0x1E195FC0)
#define SYSTEM_DELEGATE_COMBINEIMPL_OFFSET UNITYSDK_OFFSET(0x1E196020)
#define SYSTEM_DELEGATE_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E196080)
#define SYSTEM_DELEGATE_REMOVEIMPL_OFFSET UNITYSDK_OFFSET(0x1E196220)
#define SYSTEM_DELEGATE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E1962C0)
#define SYSTEM_DELEGATE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E196370)
#define SYSTEM_DELEGATE_CREATEDELEGATENOSECURITYCHECK_OFFSET UNITYSDK_OFFSET(0x1E196410)
#define SYSTEM_DELEGATE_ALLOCDELEGATELIKE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E196420)
#define SYSTEM_DELEGATE_GETTYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E196450)

namespace System {
namespace offsets {
struct Delegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 388u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_method_ptr = 0x10u;
    static constexpr ::std::size_t kField_invoke_impl = 0x18u;
    static constexpr ::std::size_t kField_m_target = 0x20u;
    static constexpr ::std::size_t kField_method = 0x28u;
    static constexpr ::std::size_t kField_delegate_trampoline = 0x30u;
    static constexpr ::std::size_t kField_extra_arg = 0x38u;
    static constexpr ::std::size_t kField_method_code = 0x40u;
    static constexpr ::std::size_t kField_method_info = 0x48u;
    static constexpr ::std::size_t kField_original_method_info = 0x50u;
    static constexpr ::std::size_t kField_data = 0x58u;
    static constexpr ::std::size_t kField_method_is_virtual = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E192510u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1925E0u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x1E1926A0u;
    static constexpr ::std::uintptr_t kRva_GetVirtualMethod_internal = 0x1E192720u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x1E192750u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_internal = 0x1E192760u;
    static constexpr ::std::uintptr_t kRva_arg_type_match = 0x1E192770u;
    static constexpr ::std::uintptr_t kRva_arg_type_match_this = 0x1E192AB0u;
    static constexpr ::std::uintptr_t kRva_return_type_match = 0x1E192D00u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate = 0x1E193150u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_2 = 0x1E193170u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_3 = 0x1E194430u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_4 = 0x1E194450u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_5 = 0x1E194470u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_6 = 0x1E194490u;
    static constexpr ::std::uintptr_t kRva_GetCandidateMethod = 0x1E1944D0u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_7 = 0x1E194B10u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_8 = 0x1E194C40u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_9 = 0x1E194C60u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_10 = 0x1E1944B0u;
    static constexpr ::std::uintptr_t kRva_DynamicInvoke = 0x1E194D80u;
    static constexpr ::std::uintptr_t kRva_InitializeDelegateData = 0x1E194E10u;
    static constexpr ::std::uintptr_t kRva_DynamicInvokeImpl = 0x1E195030u;
    static constexpr int kSlot_DynamicInvokeImpl = 6;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E195640u;
    static constexpr int kSlot_Clone = 7;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E1956E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E195870u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetMethodImpl = 0x1E1959A0u;
    static constexpr int kSlot_GetMethodImpl = 8;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E195A40u;
    static constexpr int kSlot_GetObjectData = 9;
    static constexpr ::std::uintptr_t kRva_GetInvocationList = 0x1E195DC0u;
    static constexpr int kSlot_GetInvocationList = 10;
    static constexpr ::std::uintptr_t kRva_Combine = 0x1E195E40u;
    static constexpr ::std::uintptr_t kRva_Combine_2 = 0x1E195FC0u;
    static constexpr ::std::uintptr_t kRva_CombineImpl = 0x1E196020u;
    static constexpr int kSlot_CombineImpl = 11;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E196080u;
    static constexpr ::std::uintptr_t kRva_RemoveImpl = 0x1E196220u;
    static constexpr int kSlot_RemoveImpl = 12;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E1962C0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E196370u;
    static constexpr ::std::uintptr_t kRva_CreateDelegateNoSecurityCheck = 0x1E196410u;
    static constexpr ::std::uintptr_t kRva_AllocDelegateLike_internal = 0x1E196420u;
    static constexpr ::std::uintptr_t kRva_GetTypeHandle = 0x1E196450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Delegate_TypeDefinitionIndex = 388u;
#pragma pack(push, 1)
class Delegate : public ::Il2CppObject {
public:
    ::System::IntPtr method_ptr; // 0x10
    ::System::IntPtr invoke_impl; // 0x18
    ::Il2CppObject* m_target; // 0x20
    ::System::IntPtr method; // 0x28
    ::System::IntPtr delegate_trampoline; // 0x30
    ::System::IntPtr extra_arg; // 0x38
    ::System::IntPtr method_code; // 0x40
    ::System::Reflection::MethodInfo_* method_info; // 0x48
    ::System::Reflection::MethodInfo_* original_method_info; // 0x50
    ::System::DelegateData* data; // 0x58
    ::System::Boolean method_is_virtual; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E192510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1925E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Method = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x1E1926A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::System::Reflection::MethodInfo_* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVirtualMethod_internal = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVirtualMethod_internal { static constexpr ::std::uintptr_t rva = 0x1E192720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVirtualMethod_internal"; using Fn = Fn_GetVirtualMethod_internal; };
    ::System::Reflection::MethodInfo_* GetVirtualMethod_internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_GETVIRTUALMETHOD_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_GETVIRTUALMETHOD_INTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x1E192750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::Il2CppObject* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateDelegate_internal = ::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDelegate_internal { static constexpr ::std::uintptr_t rva = 0x1E192760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate_internal"; using Fn = Fn_CreateDelegate_internal; };
    static ::System::Delegate* CreateDelegate_internal(::System::Type* a1, ::Il2CppObject* a2, ::System::Reflection::MethodInfo_* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_arg_type_match = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_arg_type_match { static constexpr ::std::uintptr_t rva = 0x1E192770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "arg_type_match"; using Fn = Fn_arg_type_match; };
    static ::System::Boolean arg_type_match(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_ARG_TYPE_MATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_ARG_TYPE_MATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_arg_type_match_this = ::System::Boolean (*)(::System::Type*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_arg_type_match_this { static constexpr ::std::uintptr_t rva = 0x1E192AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "arg_type_match_this"; using Fn = Fn_arg_type_match_this; };
    static ::System::Boolean arg_type_match_this(::System::Type* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_ARG_TYPE_MATCH_THIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_ARG_TYPE_MATCH_THIS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_return_type_match = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_return_type_match { static constexpr ::std::uintptr_t rva = 0x1E192D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "return_type_match"; using Fn = Fn_return_type_match; };
    static ::System::Boolean return_type_match(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_RETURN_TYPE_MATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_RETURN_TYPE_MATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDelegate = ::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDelegate { static constexpr ::std::uintptr_t rva = 0x1E193150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate; };
    static ::System::Delegate* CreateDelegate(::System::Type* a1, ::Il2CppObject* a2, ::System::Reflection::MethodInfo_* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateDelegate_2 = ::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDelegate_2 { static constexpr ::std::uintptr_t rva = 0x1E193170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_2; };
    static ::System::Delegate* CreateDelegate_2(::System::Type* a1, ::Il2CppObject* a2, ::System::Reflection::MethodInfo_* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateDelegate_3 = ::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateDelegate_3 { static constexpr ::std::uintptr_t rva = 0x1E194430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_3; };
    static ::System::Delegate* CreateDelegate_3(::System::Type* a1, ::Il2CppObject* a2, ::System::Reflection::MethodInfo_* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDelegate_4 = ::System::Delegate* (*)(::System::Type*, ::System::Reflection::MethodInfo_*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDelegate_4 { static constexpr ::std::uintptr_t rva = 0x1E194450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_4; };
    static ::System::Delegate* CreateDelegate_4(::System::Type* a1, ::System::Reflection::MethodInfo_* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::System::Reflection::MethodInfo_*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDelegate_5 = ::System::Delegate* (*)(::System::Type*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateDelegate_5 { static constexpr ::std::uintptr_t rva = 0x1E194470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_5; };
    static ::System::Delegate* CreateDelegate_5(::System::Type* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDelegate_6 = ::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateDelegate_6 { static constexpr ::std::uintptr_t rva = 0x1E194490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_6; };
    static ::System::Delegate* CreateDelegate_6(::System::Type* a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_6);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCandidateMethod = ::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::Type*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCandidateMethod { static constexpr ::std::uintptr_t rva = 0x1E1944D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCandidateMethod"; using Fn = Fn_GetCandidateMethod; };
    static ::System::Reflection::MethodInfo_* GetCandidateMethod(::System::Type* a1, ::System::Type* a2, ::System::String* a3, ::System::Reflection::BindingFlags a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_GETCANDIDATEMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::Type*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_GETCANDIDATEMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateDelegate_7 = ::System::Delegate* (*)(::System::Type*, ::System::Type*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDelegate_7 { static constexpr ::std::uintptr_t rva = 0x1E194B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_7; };
    static ::System::Delegate* CreateDelegate_7(::System::Type* a1, ::System::Type* a2, ::System::String* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::System::Type*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateDelegate_8 = ::System::Delegate* (*)(::System::Type*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateDelegate_8 { static constexpr ::std::uintptr_t rva = 0x1E194C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_8; };
    static ::System::Delegate* CreateDelegate_8(::System::Type* a1, ::System::Type* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_8);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDelegate_9 = ::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDelegate_9 { static constexpr ::std::uintptr_t rva = 0x1E194C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_9; };
    static ::System::Delegate* CreateDelegate_9(::System::Type* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_9);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateDelegate_10 = ::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDelegate_10 { static constexpr ::std::uintptr_t rva = 0x1E1944B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_10; };
    static ::System::Delegate* CreateDelegate_10(::System::Type* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Type*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATE_OFFSET_10);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DynamicInvoke = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DynamicInvoke { static constexpr ::std::uintptr_t rva = 0x1E194D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DynamicInvoke"; using Fn = Fn_DynamicInvoke; };
    ::Il2CppObject* DynamicInvoke(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_DYNAMICINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_DYNAMICINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeDelegateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeDelegateData { static constexpr ::std::uintptr_t rva = 0x1E194E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeDelegateData"; using Fn = Fn_InitializeDelegateData; };
    ::System::Void InitializeDelegateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_INITIALIZEDELEGATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_INITIALIZEDELEGATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DynamicInvokeImpl = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DynamicInvokeImpl { static constexpr ::std::uintptr_t rva = 0x1E195030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DynamicInvokeImpl"; using Fn = Fn_DynamicInvokeImpl; };
    ::Il2CppObject* DynamicInvokeImpl(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_DYNAMICINVOKEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_DYNAMICINVOKEIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DynamicInvokeImpl(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E195640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E1956E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E195870u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetMethodImpl = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodImpl { static constexpr ::std::uintptr_t rva = 0x1E1959A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetMethodImpl"; using Fn = Fn_GetMethodImpl; };
    ::System::Reflection::MethodInfo_* GetMethodImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_GETMETHODIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_GETMETHODIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethodImpl() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E195A40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_GetInvocationList = ::Il2CppArray<::System::Delegate*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInvocationList { static constexpr ::std::uintptr_t rva = 0x1E195DC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetInvocationList"; using Fn = Fn_GetInvocationList; };
    ::Il2CppArray<::System::Delegate*>* GetInvocationList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_GETINVOCATIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Delegate*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_GETINVOCATIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Delegate*>* CallVirtual_GetInvocationList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Delegate*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Combine = ::System::Delegate* (*)(::System::Delegate*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0x1E195E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    static ::System::Delegate* Combine(::System::Delegate* a1, ::System::Delegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_COMBINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Delegate*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_COMBINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Combine_2 = ::System::Delegate* (*)(::Il2CppArray<::System::Delegate*>*, const ::MethodInfo*);
    struct Hook_Combine_2 { static constexpr ::std::uintptr_t rva = 0x1E195FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine_2; };
    static ::System::Delegate* Combine_2(::Il2CppArray<::System::Delegate*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_COMBINE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::Il2CppArray<::System::Delegate*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_COMBINE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CombineImpl = ::System::Delegate* (*)(void*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook_CombineImpl { static constexpr ::std::uintptr_t rva = 0x1E196020u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CombineImpl"; using Fn = Fn_CombineImpl; };
    ::System::Delegate* CombineImpl(::System::Delegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_COMBINEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_COMBINEIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_CombineImpl(::System::Delegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Remove = ::System::Delegate* (*)(::System::Delegate*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E196080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    static ::System::Delegate* Remove(::System::Delegate* a1, ::System::Delegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::Delegate*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_REMOVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveImpl = ::System::Delegate* (*)(void*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook_RemoveImpl { static constexpr ::std::uintptr_t rva = 0x1E196220u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RemoveImpl"; using Fn = Fn_RemoveImpl; };
    ::System::Delegate* RemoveImpl(::System::Delegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_REMOVEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_REMOVEIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_RemoveImpl(::System::Delegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Delegate*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E1962C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Delegate* a1, ::System::Delegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Delegate*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Delegate*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E196370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Delegate* a1, ::System::Delegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Delegate*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDelegateNoSecurityCheck = ::System::Delegate* (*)(::System::RuntimeType*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateDelegateNoSecurityCheck { static constexpr ::std::uintptr_t rva = 0x1E196410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegateNoSecurityCheck"; using Fn = Fn_CreateDelegateNoSecurityCheck; };
    static ::System::Delegate* CreateDelegateNoSecurityCheck(::System::RuntimeType* a1, ::Il2CppObject* a2, ::System::Reflection::MethodInfo_* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_CREATEDELEGATENOSECURITYCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::System::RuntimeType*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_CREATEDELEGATENOSECURITYCHECK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AllocDelegateLike_internal = ::System::MulticastDelegate* (*)(::System::Delegate*, const ::MethodInfo*);
    struct Hook_AllocDelegateLike_internal { static constexpr ::std::uintptr_t rva = 0x1E196420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocDelegateLike_internal"; using Fn = Fn_AllocDelegateLike_internal; };
    static ::System::MulticastDelegate* AllocDelegateLike_internal(::System::Delegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_ALLOCDELEGATELIKE_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::MulticastDelegate* (*)(::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_ALLOCDELEGATELIKE_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeHandle = ::System::RuntimeTypeHandle (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTypeHandle { static constexpr ::std::uintptr_t rva = 0x1E196450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeHandle"; using Fn = Fn_GetTypeHandle; };
    static ::System::RuntimeTypeHandle GetTypeHandle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATE_GETTYPEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATE_GETTYPEHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Delegate) == 0x68, "Delegate size mismatch");
static_assert(offsetof(Delegate, method_ptr) == 0x10, "Delegate.method_ptr offset mismatch");
static_assert(offsetof(Delegate, invoke_impl) == 0x18, "Delegate.invoke_impl offset mismatch");
static_assert(offsetof(Delegate, m_target) == 0x20, "Delegate.m_target offset mismatch");
static_assert(offsetof(Delegate, method) == 0x28, "Delegate.method offset mismatch");
static_assert(offsetof(Delegate, delegate_trampoline) == 0x30, "Delegate.delegate_trampoline offset mismatch");
static_assert(offsetof(Delegate, extra_arg) == 0x38, "Delegate.extra_arg offset mismatch");
static_assert(offsetof(Delegate, method_code) == 0x40, "Delegate.method_code offset mismatch");
static_assert(offsetof(Delegate, method_info) == 0x48, "Delegate.method_info offset mismatch");
static_assert(offsetof(Delegate, original_method_info) == 0x50, "Delegate.original_method_info offset mismatch");
static_assert(offsetof(Delegate, data) == 0x58, "Delegate.data offset mismatch");
static_assert(offsetof(Delegate, method_is_virtual) == 0x60, "Delegate.method_is_virtual offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
