#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/SendMouseEvents__HitInfo.h"

#define UNITYENGINE_SENDMOUSEEVENTS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21618100)
#define UNITYENGINE_SENDMOUSEEVENTS_SETMOUSEMOVED_OFFSET UNITYSDK_OFFSET(0x21616C80)
#define UNITYENGINE_SENDMOUSEEVENTS_DOSENDMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x21616CC0)
#define UNITYENGINE_SENDMOUSEEVENTS_SENDEVENTS_OFFSET UNITYSDK_OFFSET(0x216178D0)

namespace UnityEngine {
namespace offsets {
struct SendMouseEvents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LastHit = 0x340u;
    static constexpr ::std::uint32_t kStatic_m_MouseDownHit = 0x348u;
    static constexpr ::std::uint32_t kStatic_m_CurrentHit = 0x350u;
    static constexpr ::std::uint32_t kStatic_m_Cameras = 0x358u;
    static constexpr ::std::uint32_t kStatic_s_MouseUsed = 0x2A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21618100u;
    static constexpr ::std::uintptr_t kRva_SetMouseMoved = 0x21616C80u;
    static constexpr ::std::uintptr_t kRva_DoSendMouseEvents = 0x21616CC0u;
    static constexpr ::std::uintptr_t kRva_SendEvents = 0x216178D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SendMouseEvents_TypeDefinitionIndex = 5808u;
#pragma pack(push, 1)
class SendMouseEvents : public ::Il2CppObject {
public:
    using HitInfo = ::UnityEngine::SendMouseEvents__HitInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::SendMouseEvents__HitInfo>** StaticGet_m_LastHit() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::SendMouseEvents__HitInfo>**>(::Il2CppClass::GetStaticFieldFromIndex(SendMouseEvents_TypeDefinitionIndex, 0x340u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::SendMouseEvents__HitInfo>** StaticGet_m_MouseDownHit() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::SendMouseEvents__HitInfo>**>(::Il2CppClass::GetStaticFieldFromIndex(SendMouseEvents_TypeDefinitionIndex, 0x348u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::SendMouseEvents__HitInfo>** StaticGet_m_CurrentHit() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::SendMouseEvents__HitInfo>**>(::Il2CppClass::GetStaticFieldFromIndex(SendMouseEvents_TypeDefinitionIndex, 0x350u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Camera*>** StaticGet_m_Cameras() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Camera*>**>(::Il2CppClass::GetStaticFieldFromIndex(SendMouseEvents_TypeDefinitionIndex, 0x358u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_MouseUsed() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SendMouseEvents_TypeDefinitionIndex, 0x2A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21618100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SENDMOUSEEVENTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SENDMOUSEEVENTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetMouseMoved = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetMouseMoved { static constexpr ::std::uintptr_t rva = 0x21616C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMouseMoved"; using Fn = Fn_SetMouseMoved; };
    static ::System::Void SetMouseMoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SENDMOUSEEVENTS_SETMOUSEMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SENDMOUSEEVENTS_SETMOUSEMOVED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DoSendMouseEvents = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DoSendMouseEvents { static constexpr ::std::uintptr_t rva = 0x21616CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSendMouseEvents"; using Fn = Fn_DoSendMouseEvents; };
    static ::System::Void DoSendMouseEvents(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SENDMOUSEEVENTS_DOSENDMOUSEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SENDMOUSEEVENTS_DOSENDMOUSEEVENTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendEvents = ::System::Void (*)(::System::Int32, ::UnityEngine::SendMouseEvents__HitInfo, const ::MethodInfo*);
    struct Hook_SendEvents { static constexpr ::std::uintptr_t rva = 0x216178D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEvents"; using Fn = Fn_SendEvents; };
    static ::System::Void SendEvents(::System::Int32 a1, ::UnityEngine::SendMouseEvents__HitInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SENDMOUSEEVENTS_SENDEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::SendMouseEvents__HitInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SENDMOUSEEVENTS_SENDEVENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SendMouseEvents) == 0x10, "SendMouseEvents size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
