#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF2C0F40)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_RELICITEMDATA_OFFSET UNITYSDK_OFFSET(0xF2C0E30)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_RELICITEMDATA_OFFSET UNITYSDK_OFFSET(0xF2C0E40)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_SCOREINFO_OFFSET UNITYSDK_OFFSET(0xF2C0E50)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_SCOREINFO_OFFSET UNITYSDK_OFFSET(0xF2C0E60)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xF2B7C40)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_ISMAINPROPERTYMATCH_OFFSET UNITYSDK_OFFSET(0xF2C0E70)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_ISMAINPROPERTYMATCH_OFFSET UNITYSDK_OFFSET(0xF2C0E80)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0xF2C0E90)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_HITCOUNT_OFFSET UNITYSDK_OFFSET(0xF2C0EA0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF2C0EB0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_CLONE_OFFSET UNITYSDK_OFFSET(0xF2B8C00)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SETSCOREINFO_OFFSET UNITYSDK_OFFSET(0xF2BADC0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitResultRelicInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77809u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicItemData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ScoreInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsMainPropertyMatch_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HitCount_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2C0F40u;
    static constexpr ::std::uintptr_t kRva_get_RelicItemData = 0xF2C0E30u;
    static constexpr ::std::uintptr_t kRva_set_RelicItemData = 0xF2C0E40u;
    static constexpr ::std::uintptr_t kRva_get_ScoreInfo = 0xF2C0E50u;
    static constexpr ::std::uintptr_t kRva_set_ScoreInfo = 0xF2C0E60u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xF2B7C40u;
    static constexpr ::std::uintptr_t kRva_get_IsMainPropertyMatch = 0xF2C0E70u;
    static constexpr ::std::uintptr_t kRva_set_IsMainPropertyMatch = 0xF2C0E80u;
    static constexpr ::std::uintptr_t kRva_get_HitCount = 0xF2C0E90u;
    static constexpr ::std::uintptr_t kRva_set_HitCount = 0xF2C0EA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2C0EB0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF2B8C00u;
    static constexpr ::std::uintptr_t kRva_SetScoreInfo = 0xF2BADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitResultRelicInfo_TypeDefinitionIndex = 77809u;
#pragma pack(push, 1)
class RelicSmartSuitResultRelicInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RelicItemData* m_RelicItemData_k_u_BackingField; // 0x10
    ::PPANCJJBAGL* m_ScoreInfo_k_u_BackingField; // 0x18
    ::System::Boolean m_IsMainPropertyMatch_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_HitCount_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, ::PPANCJJBAGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2C0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RelicItemData* a1, ::PPANCJJBAGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, ::PPANCJJBAGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RelicItemData = ::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicItemData { static constexpr ::std::uintptr_t rva = 0xF2C0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicItemData"; using Fn = Fn_get_RelicItemData; };
    ::RPG::Client::RelicItemData* get_RelicItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_RELICITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_RELICITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicItemData = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_set_RelicItemData { static constexpr ::std::uintptr_t rva = 0xF2C0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicItemData"; using Fn = Fn_set_RelicItemData; };
    ::System::Void set_RelicItemData(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_RELICITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_RELICITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScoreInfo = ::PPANCJJBAGL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreInfo { static constexpr ::std::uintptr_t rva = 0xF2C0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreInfo"; using Fn = Fn_get_ScoreInfo; };
    ::PPANCJJBAGL* get_ScoreInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_SCOREINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPANCJJBAGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_SCOREINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScoreInfo = ::System::Void (*)(void*, ::PPANCJJBAGL*, const ::MethodInfo*);
    struct Hook_set_ScoreInfo { static constexpr ::std::uintptr_t rva = 0xF2C0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScoreInfo"; using Fn = Fn_set_ScoreInfo; };
    ::System::Void set_ScoreInfo(::PPANCJJBAGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_SCOREINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPANCJJBAGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_SCOREINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xF2B7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::Single get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainPropertyMatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainPropertyMatch { static constexpr ::std::uintptr_t rva = 0xF2C0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainPropertyMatch"; using Fn = Fn_get_IsMainPropertyMatch; };
    ::System::Boolean get_IsMainPropertyMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_ISMAINPROPERTYMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_ISMAINPROPERTYMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMainPropertyMatch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMainPropertyMatch { static constexpr ::std::uintptr_t rva = 0xF2C0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMainPropertyMatch"; using Fn = Fn_set_IsMainPropertyMatch; };
    ::System::Void set_IsMainPropertyMatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_ISMAINPROPERTYMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_ISMAINPROPERTYMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HitCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitCount { static constexpr ::std::uintptr_t rva = 0xF2C0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitCount"; using Fn = Fn_get_HitCount; };
    ::System::UInt32 get_HitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_HITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_GET_HITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HitCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HitCount { static constexpr ::std::uintptr_t rva = 0xF2C0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HitCount"; using Fn = Fn_set_HitCount; };
    ::System::Void set_HitCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_HITCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SET_HITCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(::RPG::Client::RelicItemData*, ::PPANCJJBAGL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2C0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* Create(::RPG::Client::RelicItemData* a1, ::PPANCJJBAGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(::RPG::Client::RelicItemData*, ::PPANCJJBAGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF2B8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetScoreInfo = ::System::Void (*)(void*, ::PPANCJJBAGL*, const ::MethodInfo*);
    struct Hook_SetScoreInfo { static constexpr ::std::uintptr_t rva = 0xF2BADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScoreInfo"; using Fn = Fn_SetScoreInfo; };
    ::System::Void SetScoreInfo(::PPANCJJBAGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SETSCOREINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPANCJJBAGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITRESULTRELICINFO_SETSCOREINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitResultRelicInfo) == 0x28, "RelicSmartSuitResultRelicInfo size mismatch");
static_assert(offsetof(RelicSmartSuitResultRelicInfo, m_RelicItemData_k_u_BackingField) == 0x10, "RelicSmartSuitResultRelicInfo.m_RelicItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitResultRelicInfo, m_ScoreInfo_k_u_BackingField) == 0x18, "RelicSmartSuitResultRelicInfo.m_ScoreInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitResultRelicInfo, m_IsMainPropertyMatch_k_u_BackingField) == 0x20, "RelicSmartSuitResultRelicInfo.m_IsMainPropertyMatch_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSmartSuitResultRelicInfo, m_HitCount_k_u_BackingField) == 0x24, "RelicSmartSuitResultRelicInfo.m_HitCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
