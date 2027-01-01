#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nh/NHHKCCGMHEF__BINLFIMONGL.h"

#define DJDNEHAIMCA_CTOR_OFFSET UNITYSDK_OFFSET(0x11018A80)
#define DJDNEHAIMCA_FPDCEGDNOON_OFFSET UNITYSDK_OFFSET(0x110189B0)
#define DJDNEHAIMCA_NACHHHDFHIA_OFFSET UNITYSDK_OFFSET(0x11018A90)
#define DJDNEHAIMCA_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x11018B90)
#define DJDNEHAIMCA_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x11018BA0)
#define DJDNEHAIMCA_GET_STAGEDATAREF_OFFSET UNITYSDK_OFFSET(0x11018BB0)
#define DJDNEHAIMCA_SET_STAGEDATAREF_OFFSET UNITYSDK_OFFSET(0x11018BC0)
#define DJDNEHAIMCA_GET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0x11018BD0)
#define DJDNEHAIMCA_SET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0x11018BE0)
#define DJDNEHAIMCA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0x11018BF0)
#define DJDNEHAIMCA_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0x11018C00)
#define DJDNEHAIMCA_GET_ISNEWHIGHEST_OFFSET UNITYSDK_OFFSET(0x11018C10)
#define DJDNEHAIMCA_SET_ISNEWHIGHEST_OFFSET UNITYSDK_OFFSET(0x11018C20)
#define DJDNEHAIMCA_GET_BUSINESSDAY_OFFSET UNITYSDK_OFFSET(0x11018C30)
#define DJDNEHAIMCA_SET_BUSINESSDAY_OFFSET UNITYSDK_OFFSET(0x11018C40)
#define DJDNEHAIMCA_GET_SETTLEDATACASE_OFFSET UNITYSDK_OFFSET(0x11018C50)
#define DJDNEHAIMCA_SET_SETTLEDATACASE_OFFSET UNITYSDK_OFFSET(0x11018C60)
#define DJDNEHAIMCA_GET_BUSINESSDAYLEVELDATA_OFFSET UNITYSDK_OFFSET(0x11018C70)
#define DJDNEHAIMCA_SET_BUSINESSDAYLEVELDATA_OFFSET UNITYSDK_OFFSET(0x11018C80)
#define DJDNEHAIMCA_GET_BUSINESSDAYPHASEDATA_OFFSET UNITYSDK_OFFSET(0x11018C90)
#define DJDNEHAIMCA_SET_BUSINESSDAYPHASEDATA_OFFSET UNITYSDK_OFFSET(0x11018CA0)

namespace offsets {
struct DJDNEHAIMCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64028u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BusinessDayLevelData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BusinessDayPhaseData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StageDataRef_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SettleDataCase_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsNewHighest_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_BusinessDay_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11018A80u;
    static constexpr ::std::uintptr_t kRva_FPDCEGDNOON = 0x110189B0u;
    static constexpr ::std::uintptr_t kRva_NACHHHDFHIA = 0x11018A90u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0x11018B90u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0x11018BA0u;
    static constexpr ::std::uintptr_t kRva_get_StageDataRef = 0x11018BB0u;
    static constexpr ::std::uintptr_t kRva_set_StageDataRef = 0x11018BC0u;
    static constexpr ::std::uintptr_t kRva_get_LevelData = 0x11018BD0u;
    static constexpr ::std::uintptr_t kRva_set_LevelData = 0x11018BE0u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0x11018BF0u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0x11018C00u;
    static constexpr ::std::uintptr_t kRva_get_IsNewHighest = 0x11018C10u;
    static constexpr ::std::uintptr_t kRva_set_IsNewHighest = 0x11018C20u;
    static constexpr ::std::uintptr_t kRva_get_BusinessDay = 0x11018C30u;
    static constexpr ::std::uintptr_t kRva_set_BusinessDay = 0x11018C40u;
    static constexpr ::std::uintptr_t kRva_get_SettleDataCase = 0x11018C50u;
    static constexpr ::std::uintptr_t kRva_set_SettleDataCase = 0x11018C60u;
    static constexpr ::std::uintptr_t kRva_get_BusinessDayLevelData = 0x11018C70u;
    static constexpr ::std::uintptr_t kRva_set_BusinessDayLevelData = 0x11018C80u;
    static constexpr ::std::uintptr_t kRva_get_BusinessDayPhaseData = 0x11018C90u;
    static constexpr ::std::uintptr_t kRva_set_BusinessDayPhaseData = 0x11018CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJDNEHAIMCA_TypeDefinitionIndex = 64028u;
#pragma pack(push, 1)
class DJDNEHAIMCA : public ::Il2CppObject {
public:
    ::EBNEEFFBFPJ* m_BusinessDayLevelData_k_u_BackingField; // 0x10
    ::EBNEEFFBFPJ* m_LevelData_k_u_BackingField; // 0x18
    ::AAINKPKFDFF* m_BusinessDayPhaseData_k_u_BackingField; // 0x20
    ::RPG::Client::ChenLingFesStageData* m_StageDataRef_k_u_BackingField; // 0x28
    ::NHHKCCGMHEF__BINLFIMONGL m_SettleDataCase_k_u_BackingField; // 0x30
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x34
    ::System::Boolean m_IsNewHighest_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_BusinessDay_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11018A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPDCEGDNOON = ::DJDNEHAIMCA* (*)(::System::UInt32, ::DMHADFNOIGP*, ::RPG::Client::ChenLingFesStageData*, const ::MethodInfo*);
    struct Hook_FPDCEGDNOON { static constexpr ::std::uintptr_t rva = 0x110189B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPDCEGDNOON"; using Fn = Fn_FPDCEGDNOON; };
    static ::DJDNEHAIMCA* FPDCEGDNOON(::System::UInt32 a1, ::DMHADFNOIGP* a2, ::RPG::Client::ChenLingFesStageData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_FPDCEGDNOON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJDNEHAIMCA* (*)(::System::UInt32, ::DMHADFNOIGP*, ::RPG::Client::ChenLingFesStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_FPDCEGDNOON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NACHHHDFHIA = ::System::Void (*)(void*, ::NHHKCCGMHEF*, const ::MethodInfo*);
    struct Hook_NACHHHDFHIA { static constexpr ::std::uintptr_t rva = 0x11018A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NACHHHDFHIA"; using Fn = Fn_NACHHHDFHIA; };
    ::System::Void NACHHHDFHIA(::NHHKCCGMHEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_NACHHHDFHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHKCCGMHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_NACHHHDFHIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0x11018B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0x11018BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageDataRef = ::RPG::Client::ChenLingFesStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageDataRef { static constexpr ::std::uintptr_t rva = 0x11018BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageDataRef"; using Fn = Fn_get_StageDataRef; };
    ::RPG::Client::ChenLingFesStageData* get_StageDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_GET_STAGEDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFesStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_GET_STAGEDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageDataRef = ::System::Void (*)(void*, ::RPG::Client::ChenLingFesStageData*, const ::MethodInfo*);
    struct Hook_set_StageDataRef { static constexpr ::std::uintptr_t rva = 0x11018BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageDataRef"; using Fn = Fn_set_StageDataRef; };
    ::System::Void set_StageDataRef(::RPG::Client::ChenLingFesStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_SET_STAGEDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFesStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_SET_STAGEDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelData = ::EBNEEFFBFPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelData { static constexpr ::std::uintptr_t rva = 0x11018BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelData"; using Fn = Fn_get_LevelData; };
    ::EBNEEFFBFPJ* get_LevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_GET_LEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBNEEFFBFPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_GET_LEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelData = ::System::Void (*)(void*, ::EBNEEFFBFPJ*, const ::MethodInfo*);
    struct Hook_set_LevelData { static constexpr ::std::uintptr_t rva = 0x11018BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelData"; using Fn = Fn_set_LevelData; };
    ::System::Void set_LevelData(::EBNEEFFBFPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_SET_LEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBNEEFFBFPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_SET_LEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0x11018BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0x11018C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewHighest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewHighest { static constexpr ::std::uintptr_t rva = 0x11018C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewHighest"; using Fn = Fn_get_IsNewHighest; };
    ::System::Boolean get_IsNewHighest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_GET_ISNEWHIGHEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_GET_ISNEWHIGHEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewHighest = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewHighest { static constexpr ::std::uintptr_t rva = 0x11018C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewHighest"; using Fn = Fn_set_IsNewHighest; };
    ::System::Void set_IsNewHighest(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_SET_ISNEWHIGHEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_SET_ISNEWHIGHEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BusinessDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusinessDay { static constexpr ::std::uintptr_t rva = 0x11018C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusinessDay"; using Fn = Fn_get_BusinessDay; };
    ::System::UInt32 get_BusinessDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_GET_BUSINESSDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_GET_BUSINESSDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusinessDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BusinessDay { static constexpr ::std::uintptr_t rva = 0x11018C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusinessDay"; using Fn = Fn_set_BusinessDay; };
    ::System::Void set_BusinessDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_SET_BUSINESSDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_SET_BUSINESSDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleDataCase = ::NHHKCCGMHEF__BINLFIMONGL (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleDataCase { static constexpr ::std::uintptr_t rva = 0x11018C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleDataCase"; using Fn = Fn_get_SettleDataCase; };
    ::NHHKCCGMHEF__BINLFIMONGL get_SettleDataCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_GET_SETTLEDATACASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NHHKCCGMHEF__BINLFIMONGL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_GET_SETTLEDATACASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleDataCase = ::System::Void (*)(void*, ::NHHKCCGMHEF__BINLFIMONGL, const ::MethodInfo*);
    struct Hook_set_SettleDataCase { static constexpr ::std::uintptr_t rva = 0x11018C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleDataCase"; using Fn = Fn_set_SettleDataCase; };
    ::System::Void set_SettleDataCase(::NHHKCCGMHEF__BINLFIMONGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_SET_SETTLEDATACASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHKCCGMHEF__BINLFIMONGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_SET_SETTLEDATACASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BusinessDayLevelData = ::EBNEEFFBFPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusinessDayLevelData { static constexpr ::std::uintptr_t rva = 0x11018C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusinessDayLevelData"; using Fn = Fn_get_BusinessDayLevelData; };
    ::EBNEEFFBFPJ* get_BusinessDayLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_GET_BUSINESSDAYLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBNEEFFBFPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_GET_BUSINESSDAYLEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusinessDayLevelData = ::System::Void (*)(void*, ::EBNEEFFBFPJ*, const ::MethodInfo*);
    struct Hook_set_BusinessDayLevelData { static constexpr ::std::uintptr_t rva = 0x11018C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusinessDayLevelData"; using Fn = Fn_set_BusinessDayLevelData; };
    ::System::Void set_BusinessDayLevelData(::EBNEEFFBFPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_SET_BUSINESSDAYLEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBNEEFFBFPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_SET_BUSINESSDAYLEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BusinessDayPhaseData = ::AAINKPKFDFF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusinessDayPhaseData { static constexpr ::std::uintptr_t rva = 0x11018C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusinessDayPhaseData"; using Fn = Fn_get_BusinessDayPhaseData; };
    ::AAINKPKFDFF* get_BusinessDayPhaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_GET_BUSINESSDAYPHASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAINKPKFDFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_GET_BUSINESSDAYPHASEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusinessDayPhaseData = ::System::Void (*)(void*, ::AAINKPKFDFF*, const ::MethodInfo*);
    struct Hook_set_BusinessDayPhaseData { static constexpr ::std::uintptr_t rva = 0x11018CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusinessDayPhaseData"; using Fn = Fn_set_BusinessDayPhaseData; };
    ::System::Void set_BusinessDayPhaseData(::AAINKPKFDFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDNEHAIMCA_SET_BUSINESSDAYPHASEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAINKPKFDFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDNEHAIMCA_SET_BUSINESSDAYPHASEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJDNEHAIMCA) == 0x48, "DJDNEHAIMCA size mismatch");
static_assert(offsetof(DJDNEHAIMCA, m_BusinessDayLevelData_k_u_BackingField) == 0x10, "DJDNEHAIMCA.m_BusinessDayLevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(DJDNEHAIMCA, m_LevelData_k_u_BackingField) == 0x18, "DJDNEHAIMCA.m_LevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(DJDNEHAIMCA, m_BusinessDayPhaseData_k_u_BackingField) == 0x20, "DJDNEHAIMCA.m_BusinessDayPhaseData_k_u_BackingField offset mismatch");
static_assert(offsetof(DJDNEHAIMCA, m_StageDataRef_k_u_BackingField) == 0x28, "DJDNEHAIMCA.m_StageDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(DJDNEHAIMCA, m_SettleDataCase_k_u_BackingField) == 0x30, "DJDNEHAIMCA.m_SettleDataCase_k_u_BackingField offset mismatch");
static_assert(offsetof(DJDNEHAIMCA, m_TotalScore_k_u_BackingField) == 0x34, "DJDNEHAIMCA.m_TotalScore_k_u_BackingField offset mismatch");
static_assert(offsetof(DJDNEHAIMCA, m_IsNewHighest_k_u_BackingField) == 0x38, "DJDNEHAIMCA.m_IsNewHighest_k_u_BackingField offset mismatch");
static_assert(offsetof(DJDNEHAIMCA, m_LevelID_k_u_BackingField) == 0x3C, "DJDNEHAIMCA.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(DJDNEHAIMCA, m_BusinessDay_k_u_BackingField) == 0x40, "DJDNEHAIMCA.m_BusinessDay_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
