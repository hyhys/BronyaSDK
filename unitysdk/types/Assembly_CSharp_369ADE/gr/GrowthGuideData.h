#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GROWTHGUIDEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6B1410)
#define RPG_CLIENT_GROWTHGUIDEDATA_GET_AVATARGUIDE_OFFSET UNITYSDK_OFFSET(0xE6B1460)
#define RPG_CLIENT_GROWTHGUIDEDATA_GET_LIGHTCONEGUIDE_OFFSET UNITYSDK_OFFSET(0xE6B1470)
#define RPG_CLIENT_GROWTHGUIDEDATA_GET_SKILLTREEGUIDE_OFFSET UNITYSDK_OFFSET(0xE6B1480)
#define RPG_CLIENT_GROWTHGUIDEDATA_GET_RELICGUIDE_OFFSET UNITYSDK_OFFSET(0xE6B1490)

namespace RPG::Client {
namespace offsets {
struct GrowthGuideData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68655u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarGuide_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillTreeGuide_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RelicGuide_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LightConeGuide_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6B1410u;
    static constexpr ::std::uintptr_t kRva_get_AvatarGuide = 0xE6B1460u;
    static constexpr ::std::uintptr_t kRva_get_LightConeGuide = 0xE6B1470u;
    static constexpr ::std::uintptr_t kRva_get_SkillTreeGuide = 0xE6B1480u;
    static constexpr ::std::uintptr_t kRva_get_RelicGuide = 0xE6B1490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrowthGuideData_TypeDefinitionIndex = 68655u;
#pragma pack(push, 1)
class GrowthGuideData : public ::Il2CppObject {
public:
    ::RPG::Client::AvatarGrowthGuide* m_AvatarGuide_k_u_BackingField; // 0x10
    ::RPG::Client::SkillTreeGrowthGuide* m_SkillTreeGuide_k_u_BackingField; // 0x18
    ::RPG::Client::RelicGrowthGuide* m_RelicGuide_k_u_BackingField; // 0x20
    ::RPG::Client::LightConeGrowthGuide* m_LightConeGuide_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6B1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHGUIDEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHGUIDEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarGuide = ::RPG::Client::AvatarGrowthGuide* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarGuide { static constexpr ::std::uintptr_t rva = 0xE6B1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarGuide"; using Fn = Fn_get_AvatarGuide; };
    ::RPG::Client::AvatarGrowthGuide* get_AvatarGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHGUIDEDATA_GET_AVATARGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarGrowthGuide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHGUIDEDATA_GET_AVATARGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LightConeGuide = ::RPG::Client::LightConeGrowthGuide* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeGuide { static constexpr ::std::uintptr_t rva = 0xE6B1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeGuide"; using Fn = Fn_get_LightConeGuide; };
    ::RPG::Client::LightConeGrowthGuide* get_LightConeGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHGUIDEDATA_GET_LIGHTCONEGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeGrowthGuide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHGUIDEDATA_GET_LIGHTCONEGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTreeGuide = ::RPG::Client::SkillTreeGrowthGuide* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTreeGuide { static constexpr ::std::uintptr_t rva = 0xE6B1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTreeGuide"; using Fn = Fn_get_SkillTreeGuide; };
    ::RPG::Client::SkillTreeGrowthGuide* get_SkillTreeGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHGUIDEDATA_GET_SKILLTREEGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SkillTreeGrowthGuide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHGUIDEDATA_GET_SKILLTREEGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicGuide = ::RPG::Client::RelicGrowthGuide* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicGuide { static constexpr ::std::uintptr_t rva = 0xE6B1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicGuide"; using Fn = Fn_get_RelicGuide; };
    ::RPG::Client::RelicGrowthGuide* get_RelicGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHGUIDEDATA_GET_RELICGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicGrowthGuide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHGUIDEDATA_GET_RELICGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrowthGuideData) == 0x30, "GrowthGuideData size mismatch");
static_assert(offsetof(GrowthGuideData, m_AvatarGuide_k_u_BackingField) == 0x10, "GrowthGuideData.m_AvatarGuide_k_u_BackingField offset mismatch");
static_assert(offsetof(GrowthGuideData, m_SkillTreeGuide_k_u_BackingField) == 0x18, "GrowthGuideData.m_SkillTreeGuide_k_u_BackingField offset mismatch");
static_assert(offsetof(GrowthGuideData, m_RelicGuide_k_u_BackingField) == 0x20, "GrowthGuideData.m_RelicGuide_k_u_BackingField offset mismatch");
static_assert(offsetof(GrowthGuideData, m_LightConeGuide_k_u_BackingField) == 0x28, "GrowthGuideData.m_LightConeGuide_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
