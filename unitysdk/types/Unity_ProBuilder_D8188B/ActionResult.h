#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/ActionResult__Status.h"

#define UNITYENGINE_PROBUILDER_ACTIONRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x2133A810)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x2133A7D0)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x2133A7E0)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_NOTIFICATION_OFFSET UNITYSDK_OFFSET(0x2133A7F0)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_SET_NOTIFICATION_OFFSET UNITYSDK_OFFSET(0x2133A800)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2133A820)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_TOBOOL_OFFSET UNITYSDK_OFFSET(0x2133A830)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_FROMBOOL_OFFSET UNITYSDK_OFFSET(0x2133A840)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x2133A8C0)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_NOSELECTION_OFFSET UNITYSDK_OFFSET(0x2133A910)
#define UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_USERCANCELED_OFFSET UNITYSDK_OFFSET(0x2133A960)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ActionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46229u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__notification_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__status_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2133A810u;
    static constexpr ::std::uintptr_t kRva_get_status = 0x2133A7D0u;
    static constexpr ::std::uintptr_t kRva_set_status = 0x2133A7E0u;
    static constexpr ::std::uintptr_t kRva_get_notification = 0x2133A7F0u;
    static constexpr ::std::uintptr_t kRva_set_notification = 0x2133A800u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2133A820u;
    static constexpr ::std::uintptr_t kRva_ToBool = 0x2133A830u;
    static constexpr ::std::uintptr_t kRva_FromBool = 0x2133A840u;
    static constexpr ::std::uintptr_t kRva_get_Success = 0x2133A8C0u;
    static constexpr ::std::uintptr_t kRva_get_NoSelection = 0x2133A910u;
    static constexpr ::std::uintptr_t kRva_get_UserCanceled = 0x2133A960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionResult_TypeDefinitionIndex = 46229u;
#pragma pack(push, 1)
class ActionResult : public ::Il2CppObject {
public:
    using Status = ::UnityEngine::ProBuilder::ActionResult__Status;
    ::System::String* _notification_k_u_BackingField; // 0x10
    ::UnityEngine::ProBuilder::ActionResult__Status _status_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ActionResult__Status, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2133A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ProBuilder::ActionResult__Status a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ActionResult__Status, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_status = ::UnityEngine::ProBuilder::ActionResult__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_status { static constexpr ::std::uintptr_t rva = 0x2133A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_status"; using Fn = Fn_get_status; };
    ::UnityEngine::ProBuilder::ActionResult__Status get_status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_status = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::ActionResult__Status, const ::MethodInfo*);
    struct Hook_set_status { static constexpr ::std::uintptr_t rva = 0x2133A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_status"; using Fn = Fn_set_status; };
    ::System::Void set_status(::UnityEngine::ProBuilder::ActionResult__Status a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::ActionResult__Status, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_notification = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_notification { static constexpr ::std::uintptr_t rva = 0x2133A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_notification"; using Fn = Fn_get_notification; };
    ::System::String* get_notification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_NOTIFICATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_NOTIFICATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_notification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_notification { static constexpr ::std::uintptr_t rva = 0x2133A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_notification"; using Fn = Fn_set_notification; };
    ::System::Void set_notification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_SET_NOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_SET_NOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::ProBuilder::ActionResult*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2133A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::ProBuilder::ActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToBool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ToBool { static constexpr ::std::uintptr_t rva = 0x2133A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBool"; using Fn = Fn_ToBool; };
    ::System::Boolean ToBool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_TOBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_TOBOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBool = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_FromBool { static constexpr ::std::uintptr_t rva = 0x2133A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBool"; using Fn = Fn_FromBool; };
    static ::System::Boolean FromBool(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_FROMBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_FROMBOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Success = ::UnityEngine::ProBuilder::ActionResult* (*)(const ::MethodInfo*);
    struct Hook_get_Success { static constexpr ::std::uintptr_t rva = 0x2133A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Success"; using Fn = Fn_get_Success; };
    static ::UnityEngine::ProBuilder::ActionResult* get_Success(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_SUCCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_SUCCESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_NoSelection = ::UnityEngine::ProBuilder::ActionResult* (*)(const ::MethodInfo*);
    struct Hook_get_NoSelection { static constexpr ::std::uintptr_t rva = 0x2133A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoSelection"; using Fn = Fn_get_NoSelection; };
    static ::UnityEngine::ProBuilder::ActionResult* get_NoSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_NOSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_NOSELECTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UserCanceled = ::UnityEngine::ProBuilder::ActionResult* (*)(const ::MethodInfo*);
    struct Hook_get_UserCanceled { static constexpr ::std::uintptr_t rva = 0x2133A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserCanceled"; using Fn = Fn_get_UserCanceled; };
    static ::UnityEngine::ProBuilder::ActionResult* get_UserCanceled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_USERCANCELED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::ActionResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_ACTIONRESULT_GET_USERCANCELED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionResult) == 0x20, "ActionResult size mismatch");
static_assert(offsetof(ActionResult, _notification_k_u_BackingField) == 0x10, "ActionResult._notification_k_u_BackingField offset mismatch");
static_assert(offsetof(ActionResult, _status_k_u_BackingField) == 0x18, "ActionResult._status_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
