#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightDamageStatisticInfo.h"

#define RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE67BC60)
#define RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_GET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE67BE60)
#define RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_GET_ASTROPOLISINFO_OFFSET UNITYSDK_OFFSET(0xE67BF10)
#define RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_SET_ASTROPOLISINFO_OFFSET UNITYSDK_OFFSET(0xE67BF20)
#define RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE67BF30)
#define RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_SETASTROPOLISINFO_OFFSET UNITYSDK_OFFSET(0xE67C030)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitDamageStatisticInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67051u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AstropolisInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_ActiveLayer = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE67BC60u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfig = 0xE67BE60u;
    static constexpr ::std::uintptr_t kRva_get_AstropolisInfo = 0xE67BF10u;
    static constexpr ::std::uintptr_t kRva_set_AstropolisInfo = 0xE67BF20u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE67BF30u;
    static constexpr ::std::uintptr_t kRva_SetAstropolisInfo = 0xE67C030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitDamageStatisticInfo_TypeDefinitionIndex = 67051u;
#pragma pack(push, 1)
class GridFightTraitDamageStatisticInfo : public ::RPG::Client::GridFightDamageStatisticInfo {
public:
    ::RPG::Client::GridFightTraitAstropolisInfo* m_AstropolisInfo_k_u_BackingField; // 0x28
    ::System::UInt32 ActiveLayer; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KINJHHBJNJP*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE67BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KINJHHBJNJP* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KINJHHBJNJP*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TraitConfig = ::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE67BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfig"; using Fn = Fn_get_TraitConfig; };
    ::RPG::Client::GridFightTraitConfigBase* get_TraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_GET_TRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_GET_TRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AstropolisInfo = ::RPG::Client::GridFightTraitAstropolisInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AstropolisInfo { static constexpr ::std::uintptr_t rva = 0xE67BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AstropolisInfo"; using Fn = Fn_get_AstropolisInfo; };
    ::RPG::Client::GridFightTraitAstropolisInfo* get_AstropolisInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_GET_ASTROPOLISINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_GET_ASTROPOLISINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AstropolisInfo = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitAstropolisInfo*, const ::MethodInfo*);
    struct Hook_set_AstropolisInfo { static constexpr ::std::uintptr_t rva = 0xE67BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AstropolisInfo"; using Fn = Fn_set_AstropolisInfo; };
    ::System::Void set_AstropolisInfo(::RPG::Client::GridFightTraitAstropolisInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_SET_ASTROPOLISINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitAstropolisInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_SET_ASTROPOLISINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Quality = ::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE67BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::RPG::GameCore::GridFightTrailLayerQuality get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAstropolisInfo = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitAstropolisInfo*, const ::MethodInfo*);
    struct Hook_SetAstropolisInfo { static constexpr ::std::uintptr_t rva = 0xE67C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAstropolisInfo"; using Fn = Fn_SetAstropolisInfo; };
    ::System::Void SetAstropolisInfo(::RPG::Client::GridFightTraitAstropolisInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_SETASTROPOLISINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitAstropolisInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDAMAGESTATISTICINFO_SETASTROPOLISINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitDamageStatisticInfo) == 0x38, "GridFightTraitDamageStatisticInfo size mismatch");
static_assert(offsetof(GridFightTraitDamageStatisticInfo, m_AstropolisInfo_k_u_BackingField) == 0x28, "GridFightTraitDamageStatisticInfo.m_AstropolisInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitDamageStatisticInfo, ActiveLayer) == 0x30, "GridFightTraitDamageStatisticInfo.ActiveLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
