#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SENDMOUSEEVENTS_HITINFO_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0x3F1B080)
#define UNITYENGINE_SENDMOUSEEVENTS_HITINFO_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21618000)
#define UNITYENGINE_SENDMOUSEEVENTS_HITINFO_COMPARE_OFFSET UNITYSDK_OFFSET(0x21618060)

namespace UnityEngine {
namespace offsets {
struct SendMouseEvents__HitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x0u;
    static constexpr ::std::size_t kField_camera = 0x8u;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0x3F1B080u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21618000u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x21618060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SendMouseEvents__HitInfo_TypeDefinitionIndex = 5809u;
#pragma pack(push, 1)
struct SendMouseEvents__HitInfo {
    ::UnityEngine::GameObject* target; // 0x0
    ::UnityEngine::Camera* camera; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SendMessage_ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0x3F1B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    ::System::Void SendMessage_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SENDMOUSEEVENTS_HITINFO_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SENDMOUSEEVENTS_HITINFO_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::SendMouseEvents__HitInfo, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21618000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::SendMouseEvents__HitInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SENDMOUSEEVENTS_HITINFO_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::SendMouseEvents__HitInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SENDMOUSEEVENTS_HITINFO_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Boolean (*)(::UnityEngine::SendMouseEvents__HitInfo, ::UnityEngine::SendMouseEvents__HitInfo, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x21618060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Boolean Compare(::UnityEngine::SendMouseEvents__HitInfo a1, ::UnityEngine::SendMouseEvents__HitInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SENDMOUSEEVENTS_HITINFO_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::SendMouseEvents__HitInfo, ::UnityEngine::SendMouseEvents__HitInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SENDMOUSEEVENTS_HITINFO_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SendMouseEvents__HitInfo) == 0x10, "SendMouseEvents__HitInfo size mismatch");
static_assert(offsetof(SendMouseEvents__HitInfo, target) == 0x0, "SendMouseEvents__HitInfo.target offset mismatch");
static_assert(offsetof(SendMouseEvents__HitInfo, camera) == 0x8, "SendMouseEvents__HitInfo.camera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
