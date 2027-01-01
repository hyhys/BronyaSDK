#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD2E20)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_JSONINFO_OFFSET UNITYSDK_OFFSET(0xDDD2CC0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_JSONINFO_OFFSET UNITYSDK_OFFSET(0xDDD2CD0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_CHIMERAINFO_OFFSET UNITYSDK_OFFSET(0xDDD2CE0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_CHIMERAINFO_OFFSET UNITYSDK_OFFSET(0xDDD2CF0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_CHIMERAPRESETINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D00)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_CHIMERAPRESETINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D10)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_MASTERINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D20)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_MASTERINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D30)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_SKILLINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D40)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_SKILLINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D50)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_EFFECTINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D60)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_EFFECTINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D70)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_ITEMINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D80)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_ITEMINFO_OFFSET UNITYSDK_OFFSET(0xDDD2D90)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_CHIMERALEVELINFO_OFFSET UNITYSDK_OFFSET(0xDDD2DA0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_CHIMERALEVELINFO_OFFSET UNITYSDK_OFFSET(0xDDD2DB0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_TRIGGEREVENTINFO_OFFSET UNITYSDK_OFFSET(0xDDD2DC0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_TRIGGEREVENTINFO_OFFSET UNITYSDK_OFFSET(0xDDD2DD0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_MASTERRECOMMENDATIONINFO_OFFSET UNITYSDK_OFFSET(0xDDD2DE0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_MASTERRECOMMENDATIONINFO_OFFSET UNITYSDK_OFFSET(0xDDD2DF0)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_BATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDDD2E00)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_BATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDDD2E10)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDD3E00)
#define RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_FORCEPRELOADJSON_OFFSET UNITYSDK_OFFSET(0xDDD43D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelInfoCollectionService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66017u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChimeraPresetInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MasterRecommendationInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ItemInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BattleInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_JsonInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MasterInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EffectInfo_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ChimeraLevelInfo_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TriggerEventInfo_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SkillInfo_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD2E20u;
    static constexpr ::std::uintptr_t kRva_get_JsonInfo = 0xDDD2CC0u;
    static constexpr ::std::uintptr_t kRva_set_JsonInfo = 0xDDD2CD0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraInfo = 0xDDD2CE0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraInfo = 0xDDD2CF0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraPresetInfo = 0xDDD2D00u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraPresetInfo = 0xDDD2D10u;
    static constexpr ::std::uintptr_t kRva_get_MasterInfo = 0xDDD2D20u;
    static constexpr ::std::uintptr_t kRva_set_MasterInfo = 0xDDD2D30u;
    static constexpr ::std::uintptr_t kRva_get_SkillInfo = 0xDDD2D40u;
    static constexpr ::std::uintptr_t kRva_set_SkillInfo = 0xDDD2D50u;
    static constexpr ::std::uintptr_t kRva_get_EffectInfo = 0xDDD2D60u;
    static constexpr ::std::uintptr_t kRva_set_EffectInfo = 0xDDD2D70u;
    static constexpr ::std::uintptr_t kRva_get_ItemInfo = 0xDDD2D80u;
    static constexpr ::std::uintptr_t kRva_set_ItemInfo = 0xDDD2D90u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraLevelInfo = 0xDDD2DA0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraLevelInfo = 0xDDD2DB0u;
    static constexpr ::std::uintptr_t kRva_get_TriggerEventInfo = 0xDDD2DC0u;
    static constexpr ::std::uintptr_t kRva_set_TriggerEventInfo = 0xDDD2DD0u;
    static constexpr ::std::uintptr_t kRva_get_MasterRecommendationInfo = 0xDDD2DE0u;
    static constexpr ::std::uintptr_t kRva_set_MasterRecommendationInfo = 0xDDD2DF0u;
    static constexpr ::std::uintptr_t kRva_get_BattleInfo = 0xDDD2E00u;
    static constexpr ::std::uintptr_t kRva_set_BattleInfo = 0xDDD2E10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDD3E00u;
    static constexpr ::std::uintptr_t kRva_ForcePreloadJson = 0xDDD43D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelInfoCollectionService_TypeDefinitionIndex = 66017u;
#pragma pack(push, 1)
class ChimeraDuelInfoCollectionService : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelChimeraInfo* m_ChimeraInfo_k_u_BackingField; // 0x10
    ::KPDEDHJECEL* m_ChimeraPresetInfo_k_u_BackingField; // 0x18
    ::NDMOCIICAEC* m_MasterRecommendationInfo_k_u_BackingField; // 0x20
    ::RPG::Client::ChimeraDuelItemInfo* m_ItemInfo_k_u_BackingField; // 0x28
    ::LAMKDFPFAIL* m_BattleInfo_k_u_BackingField; // 0x30
    ::KIFCMGADLEI* m_JsonInfo_k_u_BackingField; // 0x38
    ::RPG::Client::ChimeraDuelMasterInfo* m_MasterInfo_k_u_BackingField; // 0x40
    ::JMGKOCCHEFG* m_EffectInfo_k_u_BackingField; // 0x48
    ::RPG::Client::ChimeraDuelChimeraLevelInfo* m_ChimeraLevelInfo_k_u_BackingField; // 0x50
    ::MPHGCHAIDMP* m_TriggerEventInfo_k_u_BackingField; // 0x58
    ::RPG::Client::ChimeraDuelSkillInfo* m_SkillInfo_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JsonInfo = ::KIFCMGADLEI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonInfo { static constexpr ::std::uintptr_t rva = 0xDDD2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonInfo"; using Fn = Fn_get_JsonInfo; };
    ::KIFCMGADLEI* get_JsonInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_JSONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIFCMGADLEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_JSONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonInfo = ::System::Void (*)(void*, ::KIFCMGADLEI*, const ::MethodInfo*);
    struct Hook_set_JsonInfo { static constexpr ::std::uintptr_t rva = 0xDDD2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonInfo"; using Fn = Fn_set_JsonInfo; };
    ::System::Void set_JsonInfo(::KIFCMGADLEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_JSONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIFCMGADLEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_JSONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraInfo = ::RPG::Client::ChimeraDuelChimeraInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraInfo { static constexpr ::std::uintptr_t rva = 0xDDD2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraInfo"; using Fn = Fn_get_ChimeraInfo; };
    ::RPG::Client::ChimeraDuelChimeraInfo* get_ChimeraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_CHIMERAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_CHIMERAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelChimeraInfo*, const ::MethodInfo*);
    struct Hook_set_ChimeraInfo { static constexpr ::std::uintptr_t rva = 0xDDD2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraInfo"; using Fn = Fn_set_ChimeraInfo; };
    ::System::Void set_ChimeraInfo(::RPG::Client::ChimeraDuelChimeraInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_CHIMERAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelChimeraInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_CHIMERAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraPresetInfo = ::KPDEDHJECEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraPresetInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraPresetInfo"; using Fn = Fn_get_ChimeraPresetInfo; };
    ::KPDEDHJECEL* get_ChimeraPresetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_CHIMERAPRESETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPDEDHJECEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_CHIMERAPRESETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraPresetInfo = ::System::Void (*)(void*, ::KPDEDHJECEL*, const ::MethodInfo*);
    struct Hook_set_ChimeraPresetInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraPresetInfo"; using Fn = Fn_set_ChimeraPresetInfo; };
    ::System::Void set_ChimeraPresetInfo(::KPDEDHJECEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_CHIMERAPRESETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPDEDHJECEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_CHIMERAPRESETINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterInfo = ::RPG::Client::ChimeraDuelMasterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterInfo"; using Fn = Fn_get_MasterInfo; };
    ::RPG::Client::ChimeraDuelMasterInfo* get_MasterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_MASTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_MASTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelMasterInfo*, const ::MethodInfo*);
    struct Hook_set_MasterInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterInfo"; using Fn = Fn_set_MasterInfo; };
    ::System::Void set_MasterInfo(::RPG::Client::ChimeraDuelMasterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_MASTERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelMasterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_MASTERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillInfo = ::RPG::Client::ChimeraDuelSkillInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillInfo"; using Fn = Fn_get_SkillInfo; };
    ::RPG::Client::ChimeraDuelSkillInfo* get_SkillInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_SKILLINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelSkillInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_SKILLINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelSkillInfo*, const ::MethodInfo*);
    struct Hook_set_SkillInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillInfo"; using Fn = Fn_set_SkillInfo; };
    ::System::Void set_SkillInfo(::RPG::Client::ChimeraDuelSkillInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_SKILLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelSkillInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_SKILLINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectInfo = ::JMGKOCCHEFG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectInfo"; using Fn = Fn_get_EffectInfo; };
    ::JMGKOCCHEFG* get_EffectInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_EFFECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMGKOCCHEFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_EFFECTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectInfo = ::System::Void (*)(void*, ::JMGKOCCHEFG*, const ::MethodInfo*);
    struct Hook_set_EffectInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectInfo"; using Fn = Fn_set_EffectInfo; };
    ::System::Void set_EffectInfo(::JMGKOCCHEFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_EFFECTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMGKOCCHEFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_EFFECTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemInfo = ::RPG::Client::ChimeraDuelItemInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemInfo"; using Fn = Fn_get_ItemInfo; };
    ::RPG::Client::ChimeraDuelItemInfo* get_ItemInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_ITEMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelItemInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_ITEMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelItemInfo*, const ::MethodInfo*);
    struct Hook_set_ItemInfo { static constexpr ::std::uintptr_t rva = 0xDDD2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemInfo"; using Fn = Fn_set_ItemInfo; };
    ::System::Void set_ItemInfo(::RPG::Client::ChimeraDuelItemInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_ITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelItemInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_ITEMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraLevelInfo = ::RPG::Client::ChimeraDuelChimeraLevelInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraLevelInfo { static constexpr ::std::uintptr_t rva = 0xDDD2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraLevelInfo"; using Fn = Fn_get_ChimeraLevelInfo; };
    ::RPG::Client::ChimeraDuelChimeraLevelInfo* get_ChimeraLevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_CHIMERALEVELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_CHIMERALEVELINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraLevelInfo = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelChimeraLevelInfo*, const ::MethodInfo*);
    struct Hook_set_ChimeraLevelInfo { static constexpr ::std::uintptr_t rva = 0xDDD2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraLevelInfo"; using Fn = Fn_set_ChimeraLevelInfo; };
    ::System::Void set_ChimeraLevelInfo(::RPG::Client::ChimeraDuelChimeraLevelInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_CHIMERALEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelChimeraLevelInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_CHIMERALEVELINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerEventInfo = ::MPHGCHAIDMP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerEventInfo { static constexpr ::std::uintptr_t rva = 0xDDD2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerEventInfo"; using Fn = Fn_get_TriggerEventInfo; };
    ::MPHGCHAIDMP* get_TriggerEventInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_TRIGGEREVENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPHGCHAIDMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_TRIGGEREVENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerEventInfo = ::System::Void (*)(void*, ::MPHGCHAIDMP*, const ::MethodInfo*);
    struct Hook_set_TriggerEventInfo { static constexpr ::std::uintptr_t rva = 0xDDD2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerEventInfo"; using Fn = Fn_set_TriggerEventInfo; };
    ::System::Void set_TriggerEventInfo(::MPHGCHAIDMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_TRIGGEREVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPHGCHAIDMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_TRIGGEREVENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterRecommendationInfo = ::NDMOCIICAEC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterRecommendationInfo { static constexpr ::std::uintptr_t rva = 0xDDD2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterRecommendationInfo"; using Fn = Fn_get_MasterRecommendationInfo; };
    ::NDMOCIICAEC* get_MasterRecommendationInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_MASTERRECOMMENDATIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDMOCIICAEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_MASTERRECOMMENDATIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterRecommendationInfo = ::System::Void (*)(void*, ::NDMOCIICAEC*, const ::MethodInfo*);
    struct Hook_set_MasterRecommendationInfo { static constexpr ::std::uintptr_t rva = 0xDDD2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterRecommendationInfo"; using Fn = Fn_set_MasterRecommendationInfo; };
    ::System::Void set_MasterRecommendationInfo(::NDMOCIICAEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_MASTERRECOMMENDATIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDMOCIICAEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_MASTERRECOMMENDATIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleInfo = ::LAMKDFPFAIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleInfo { static constexpr ::std::uintptr_t rva = 0xDDD2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleInfo"; using Fn = Fn_get_BattleInfo; };
    ::LAMKDFPFAIL* get_BattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_BATTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAMKDFPFAIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_GET_BATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleInfo = ::System::Void (*)(void*, ::LAMKDFPFAIL*, const ::MethodInfo*);
    struct Hook_set_BattleInfo { static constexpr ::std::uintptr_t rva = 0xDDD2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleInfo"; using Fn = Fn_set_BattleInfo; };
    ::System::Void set_BattleInfo(::LAMKDFPFAIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_BATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAMKDFPFAIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_SET_BATTLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDD3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForcePreloadJson = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForcePreloadJson { static constexpr ::std::uintptr_t rva = 0xDDD43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForcePreloadJson"; using Fn = Fn_ForcePreloadJson; };
    ::System::Void ForcePreloadJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_FORCEPRELOADJSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELINFOCOLLECTIONSERVICE_FORCEPRELOADJSON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelInfoCollectionService) == 0x68, "ChimeraDuelInfoCollectionService size mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_ChimeraInfo_k_u_BackingField) == 0x10, "ChimeraDuelInfoCollectionService.m_ChimeraInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_ChimeraPresetInfo_k_u_BackingField) == 0x18, "ChimeraDuelInfoCollectionService.m_ChimeraPresetInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_MasterRecommendationInfo_k_u_BackingField) == 0x20, "ChimeraDuelInfoCollectionService.m_MasterRecommendationInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_ItemInfo_k_u_BackingField) == 0x28, "ChimeraDuelInfoCollectionService.m_ItemInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_BattleInfo_k_u_BackingField) == 0x30, "ChimeraDuelInfoCollectionService.m_BattleInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_JsonInfo_k_u_BackingField) == 0x38, "ChimeraDuelInfoCollectionService.m_JsonInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_MasterInfo_k_u_BackingField) == 0x40, "ChimeraDuelInfoCollectionService.m_MasterInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_EffectInfo_k_u_BackingField) == 0x48, "ChimeraDuelInfoCollectionService.m_EffectInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_ChimeraLevelInfo_k_u_BackingField) == 0x50, "ChimeraDuelInfoCollectionService.m_ChimeraLevelInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_TriggerEventInfo_k_u_BackingField) == 0x58, "ChimeraDuelInfoCollectionService.m_TriggerEventInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelInfoCollectionService, m_SkillInfo_k_u_BackingField) == 0x60, "ChimeraDuelInfoCollectionService.m_SkillInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
