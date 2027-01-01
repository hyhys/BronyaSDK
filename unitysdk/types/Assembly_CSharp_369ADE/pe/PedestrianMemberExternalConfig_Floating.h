#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ip/IPedestrianMemberExternalConfig.h"

#define RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_FLOATING_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA2D90)
#define RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_FLOATING_GET_SPECIALTAG_OFFSET UNITYSDK_OFFSET(0xEEA2D80)

namespace RPG::Client {
namespace offsets {
struct PedestrianMemberExternalConfig_Floating_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72407u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Height = 0x10u;
    static constexpr ::std::size_t kField_Length = 0x14u;
    static constexpr ::std::size_t kField_FloatingCurves = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA2D90u;
    static constexpr ::std::uintptr_t kRva_get_SpecialTag = 0xEEA2D80u;
    static constexpr int kSlot_get_SpecialTag = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PedestrianMemberExternalConfig_Floating_TypeDefinitionIndex = 72407u;
#pragma pack(push, 1)
class PedestrianMemberExternalConfig_Floating : public ::RPG::Client::IPedestrianMemberExternalConfig {
public:
    ::System::Single Height; // 0x10
    ::System::Single Length; // 0x14
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* FloatingCurves; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_FLOATING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_FLOATING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialTag = ::RPG::Client::EPedestrianMemberSpecialTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialTag { static constexpr ::std::uintptr_t rva = 0xEEA2D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SpecialTag"; using Fn = Fn_get_SpecialTag; };
    ::RPG::Client::EPedestrianMemberSpecialTag get_SpecialTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_FLOATING_GET_SPECIALTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianMemberSpecialTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_FLOATING_GET_SPECIALTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianMemberSpecialTag CallVirtual_get_SpecialTag() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianMemberSpecialTag>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PedestrianMemberExternalConfig_Floating) == 0x20, "PedestrianMemberExternalConfig_Floating size mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_Floating, Height) == 0x10, "PedestrianMemberExternalConfig_Floating.Height offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_Floating, Length) == 0x14, "PedestrianMemberExternalConfig_Floating.Length offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_Floating, FloatingCurves) == 0x18, "PedestrianMemberExternalConfig_Floating.FloatingCurves offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
