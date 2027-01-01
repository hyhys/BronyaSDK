#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ip/IPedestrianMemberExternalConfig.h"

#define RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_MATERIALSHOWPARTS_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA2DB0)
#define RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_MATERIALSHOWPARTS_GET_SPECIALTAG_OFFSET UNITYSDK_OFFSET(0xEEA2DA0)

namespace RPG::Client {
namespace offsets {
struct PedestrianMemberExternalConfig_MaterialShowParts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72408u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialNPCConfigPath = 0x10u;
    static constexpr ::std::size_t kField_SpecialNPCCollection = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA2DB0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialTag = 0xEEA2DA0u;
    static constexpr int kSlot_get_SpecialTag = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PedestrianMemberExternalConfig_MaterialShowParts_TypeDefinitionIndex = 72408u;
#pragma pack(push, 1)
class PedestrianMemberExternalConfig_MaterialShowParts : public ::RPG::Client::IPedestrianMemberExternalConfig {
public:
    ::System::String* SpecialNPCConfigPath; // 0x10
    ::UnityEngine::ScriptableObject* SpecialNPCCollection; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_MATERIALSHOWPARTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_MATERIALSHOWPARTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialTag = ::RPG::Client::EPedestrianMemberSpecialTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialTag { static constexpr ::std::uintptr_t rva = 0xEEA2DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SpecialTag"; using Fn = Fn_get_SpecialTag; };
    ::RPG::Client::EPedestrianMemberSpecialTag get_SpecialTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_MATERIALSHOWPARTS_GET_SPECIALTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianMemberSpecialTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_MATERIALSHOWPARTS_GET_SPECIALTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianMemberSpecialTag CallVirtual_get_SpecialTag() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianMemberSpecialTag>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PedestrianMemberExternalConfig_MaterialShowParts) == 0x20, "PedestrianMemberExternalConfig_MaterialShowParts size mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_MaterialShowParts, SpecialNPCConfigPath) == 0x10, "PedestrianMemberExternalConfig_MaterialShowParts.SpecialNPCConfigPath offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_MaterialShowParts, SpecialNPCCollection) == 0x18, "PedestrianMemberExternalConfig_MaterialShowParts.SpecialNPCCollection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
