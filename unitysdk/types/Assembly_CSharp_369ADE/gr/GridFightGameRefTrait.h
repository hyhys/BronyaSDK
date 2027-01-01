#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4CC720)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE4CC050)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE4CC060)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xE4CC070)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_LAYER_OFFSET UNITYSDK_OFFSET(0xE4CC0B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_EXPIREDLAYER_OFFSET UNITYSDK_OFFSET(0xE4CC160)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDLAYER_OFFSET UNITYSDK_OFFSET(0xE4CC1A0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE4CC390)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_ACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE4CC3A0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE4CC3B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ASTROPOLISINFO_OFFSET UNITYSDK_OFFSET(0xE4CC450)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_EXPIREDACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE4CC5D0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE4CC5E0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ACTIVATEDLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE4CC5F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_ACTIVATEDLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE4CC600)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_EXPIREDACTIVATEDLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE4CC610)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDACTIVATEDLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE4CC620)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ID_OFFSET UNITYSDK_OFFSET(0xE4CC510)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE4CC630)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE4CC680)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ISCHANGED_OFFSET UNITYSDK_OFFSET(0xE4CC6D0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SETGAMEREFPARENT_OFFSET UNITYSDK_OFFSET(0xE4CCA70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_INITEXPIREDLAYERCONFIGS_OFFSET UNITYSDK_OFFSET(0xE4CC840)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDLAYER_B_9_0_OFFSET UNITYSDK_OFFSET(0xE4CCAC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDLAYER_B_9_1_OFFSET UNITYSDK_OFFSET(0xE4CCAE0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefTrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67545u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExpiredLayerConfigs = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExpiredActivatedLayerConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ActivatedLayerConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Parent = 0x30u;
    static constexpr ::std::size_t kField_m_Layer = 0x38u;
    static constexpr ::std::size_t kField_m_ExpiredLayer = 0x3Cu;
    static constexpr ::std::size_t kField_m_ActivatedLayer_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ExpiredActivatedLayer_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4CC720u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE4CC050u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xE4CC060u;
    static constexpr ::std::uintptr_t kRva_get_Layer = 0xE4CC070u;
    static constexpr ::std::uintptr_t kRva_set_Layer = 0xE4CC0B0u;
    static constexpr ::std::uintptr_t kRva_get_ExpiredLayer = 0xE4CC160u;
    static constexpr ::std::uintptr_t kRva_set_ExpiredLayer = 0xE4CC1A0u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedLayer = 0xE4CC390u;
    static constexpr ::std::uintptr_t kRva_set_ActivatedLayer = 0xE4CC3A0u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE4CC3B0u;
    static constexpr ::std::uintptr_t kRva_get_AstropolisInfo = 0xE4CC450u;
    static constexpr ::std::uintptr_t kRva_get_ExpiredActivatedLayer = 0xE4CC5D0u;
    static constexpr ::std::uintptr_t kRva_set_ExpiredActivatedLayer = 0xE4CC5E0u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedLayerConfig = 0xE4CC5F0u;
    static constexpr ::std::uintptr_t kRva_set_ActivatedLayerConfig = 0xE4CC600u;
    static constexpr ::std::uintptr_t kRva_get_ExpiredActivatedLayerConfig = 0xE4CC610u;
    static constexpr ::std::uintptr_t kRva_set_ExpiredActivatedLayerConfig = 0xE4CC620u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE4CC510u;
    static constexpr ::std::uintptr_t kRva_get_IsActivated = 0xE4CC630u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xE4CC680u;
    static constexpr ::std::uintptr_t kRva_get_IsChanged = 0xE4CC6D0u;
    static constexpr ::std::uintptr_t kRva_SetGameRefParent = 0xE4CCA70u;
    static constexpr ::std::uintptr_t kRva_m_InitExpiredLayerConfigs = 0xE4CC840u;
    static constexpr ::std::uintptr_t kRva__set_ExpiredLayer_b_u_9_0 = 0xE4CCAC0u;
    static constexpr ::std::uintptr_t kRva__set_ExpiredLayer_b_u_9_1 = 0xE4CCAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefTrait_TypeDefinitionIndex = 67545u;
#pragma pack(push, 1)
class GridFightGameRefTrait : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GridFightTraitOldLayerConfigRow*>* m_ExpiredLayerConfigs; // 0x10
    ::RPG::Client::GridFightTraitConfigBase* m_Config_k_u_BackingField; // 0x18
    ::RPG::GameCore::GridFightTraitOldLayerConfigRow* m_ExpiredActivatedLayerConfig_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightTraitLayerConfig* m_ActivatedLayerConfig_k_u_BackingField; // 0x28
    ::RPG::Client::GridFightGameRefData* m_Parent; // 0x30
    ::System::UInt32 m_Layer; // 0x38
    ::System::UInt32 m_ExpiredLayer; // 0x3C
    ::System::UInt32 m_ActivatedLayer_k_u_BackingField; // 0x40
    ::System::UInt32 m_ExpiredActivatedLayer_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4CC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE4CC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightTraitConfigBase* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xE4CC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::GridFightTraitConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Layer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layer { static constexpr ::std::uintptr_t rva = 0xE4CC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Layer"; using Fn = Fn_get_Layer; };
    ::System::UInt32 get_Layer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_LAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_LAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Layer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Layer { static constexpr ::std::uintptr_t rva = 0xE4CC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Layer"; using Fn = Fn_set_Layer; };
    ::System::Void set_Layer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_LAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_LAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpiredLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpiredLayer { static constexpr ::std::uintptr_t rva = 0xE4CC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpiredLayer"; using Fn = Fn_get_ExpiredLayer; };
    ::System::UInt32 get_ExpiredLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_EXPIREDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_EXPIREDLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpiredLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExpiredLayer { static constexpr ::std::uintptr_t rva = 0xE4CC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpiredLayer"; using Fn = Fn_set_ExpiredLayer; };
    ::System::Void set_ExpiredLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivatedLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE4CC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedLayer"; using Fn = Fn_get_ActivatedLayer; };
    ::System::UInt32 get_ActivatedLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ACTIVATEDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ACTIVATEDLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivatedLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE4CC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivatedLayer"; using Fn = Fn_set_ActivatedLayer; };
    ::System::Void set_ActivatedLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_ACTIVATEDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_ACTIVATEDLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Quality = ::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE4CC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::RPG::GameCore::GridFightTrailLayerQuality get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AstropolisInfo = ::RPG::Client::GridFightTraitAstropolisInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AstropolisInfo { static constexpr ::std::uintptr_t rva = 0xE4CC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AstropolisInfo"; using Fn = Fn_get_AstropolisInfo; };
    ::RPG::Client::GridFightTraitAstropolisInfo* get_AstropolisInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ASTROPOLISINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ASTROPOLISINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpiredActivatedLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpiredActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE4CC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpiredActivatedLayer"; using Fn = Fn_get_ExpiredActivatedLayer; };
    ::System::UInt32 get_ExpiredActivatedLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_EXPIREDACTIVATEDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_EXPIREDACTIVATEDLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpiredActivatedLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExpiredActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE4CC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpiredActivatedLayer"; using Fn = Fn_set_ExpiredActivatedLayer; };
    ::System::Void set_ExpiredActivatedLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDACTIVATEDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDACTIVATEDLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivatedLayerConfig = ::RPG::Client::GridFightTraitLayerConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedLayerConfig { static constexpr ::std::uintptr_t rva = 0xE4CC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedLayerConfig"; using Fn = Fn_get_ActivatedLayerConfig; };
    ::RPG::Client::GridFightTraitLayerConfig* get_ActivatedLayerConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ACTIVATEDLAYERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitLayerConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ACTIVATEDLAYERCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivatedLayerConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*);
    struct Hook_set_ActivatedLayerConfig { static constexpr ::std::uintptr_t rva = 0xE4CC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivatedLayerConfig"; using Fn = Fn_set_ActivatedLayerConfig; };
    ::System::Void set_ActivatedLayerConfig(::RPG::Client::GridFightTraitLayerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_ACTIVATEDLAYERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_ACTIVATEDLAYERCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpiredActivatedLayerConfig = ::RPG::GameCore::GridFightTraitOldLayerConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpiredActivatedLayerConfig { static constexpr ::std::uintptr_t rva = 0xE4CC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpiredActivatedLayerConfig"; using Fn = Fn_get_ExpiredActivatedLayerConfig; };
    ::RPG::GameCore::GridFightTraitOldLayerConfigRow* get_ExpiredActivatedLayerConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_EXPIREDACTIVATEDLAYERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitOldLayerConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_EXPIREDACTIVATEDLAYERCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpiredActivatedLayerConfig = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitOldLayerConfigRow*, const ::MethodInfo*);
    struct Hook_set_ExpiredActivatedLayerConfig { static constexpr ::std::uintptr_t rva = 0xE4CC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpiredActivatedLayerConfig"; using Fn = Fn_set_ExpiredActivatedLayerConfig; };
    ::System::Void set_ExpiredActivatedLayerConfig(::RPG::GameCore::GridFightTraitOldLayerConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDACTIVATEDLAYERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitOldLayerConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDACTIVATEDLAYERCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE4CC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivated { static constexpr ::std::uintptr_t rva = 0xE4CC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivated"; using Fn = Fn_get_IsActivated; };
    ::System::Boolean get_IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xE4CC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChanged { static constexpr ::std::uintptr_t rva = 0xE4CC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChanged"; using Fn = Fn_get_IsChanged; };
    ::System::Boolean get_IsChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ISCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_GET_ISCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGameRefParent = ::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_SetGameRefParent { static constexpr ::std::uintptr_t rva = 0xE4CCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameRefParent"; using Fn = Fn_SetGameRefParent; };
    ::System::Void SetGameRefParent(::RPG::Client::GridFightGameRefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SETGAMEREFPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SETGAMEREFPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitExpiredLayerConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitExpiredLayerConfigs { static constexpr ::std::uintptr_t rva = 0xE4CC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitExpiredLayerConfigs"; using Fn = Fn_m_InitExpiredLayerConfigs; };
    ::System::Void m_InitExpiredLayerConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_INITEXPIREDLAYERCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_INITEXPIREDLAYERCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__set_ExpiredLayer_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitOldLayerConfigRow*, const ::MethodInfo*);
    struct Hook__set_ExpiredLayer_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE4CCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_ExpiredLayer>b__9_0"; using Fn = Fn__set_ExpiredLayer_b_u_9_0; };
    ::System::Boolean _set_ExpiredLayer_b_u_9_0(::RPG::GameCore::GridFightTraitOldLayerConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDLAYER_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitOldLayerConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDLAYER_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__set_ExpiredLayer_b_u_9_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitOldLayerConfigRow*, const ::MethodInfo*);
    struct Hook__set_ExpiredLayer_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xE4CCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_ExpiredLayer>b__9_1"; using Fn = Fn__set_ExpiredLayer_b_u_9_1; };
    ::System::Boolean _set_ExpiredLayer_b_u_9_1(::RPG::GameCore::GridFightTraitOldLayerConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDLAYER_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitOldLayerConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFTRAIT_SET_EXPIREDLAYER_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefTrait) == 0x48, "GridFightGameRefTrait size mismatch");
static_assert(offsetof(GridFightGameRefTrait, m_ExpiredLayerConfigs) == 0x10, "GridFightGameRefTrait.m_ExpiredLayerConfigs offset mismatch");
static_assert(offsetof(GridFightGameRefTrait, m_Config_k_u_BackingField) == 0x18, "GridFightGameRefTrait.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefTrait, m_ExpiredActivatedLayerConfig_k_u_BackingField) == 0x20, "GridFightGameRefTrait.m_ExpiredActivatedLayerConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefTrait, m_ActivatedLayerConfig_k_u_BackingField) == 0x28, "GridFightGameRefTrait.m_ActivatedLayerConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefTrait, m_Parent) == 0x30, "GridFightGameRefTrait.m_Parent offset mismatch");
static_assert(offsetof(GridFightGameRefTrait, m_Layer) == 0x38, "GridFightGameRefTrait.m_Layer offset mismatch");
static_assert(offsetof(GridFightGameRefTrait, m_ExpiredLayer) == 0x3C, "GridFightGameRefTrait.m_ExpiredLayer offset mismatch");
static_assert(offsetof(GridFightGameRefTrait, m_ActivatedLayer_k_u_BackingField) == 0x40, "GridFightGameRefTrait.m_ActivatedLayer_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefTrait, m_ExpiredActivatedLayer_k_u_BackingField) == 0x44, "GridFightGameRefTrait.m_ExpiredActivatedLayer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
