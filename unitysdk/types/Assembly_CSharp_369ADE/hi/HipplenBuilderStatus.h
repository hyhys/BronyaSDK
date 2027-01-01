#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HIPPLENBUILDERSTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0x178D8140)
#define HIPPLENBUILDERSTATUS_BUFFTIMEPASS_OFFSET UNITYSDK_OFFSET(0x178CDA40)
#define HIPPLENBUILDERSTATUS_ADDBUFF_OFFSET UNITYSDK_OFFSET(0x178D7210)
#define HIPPLENBUILDERSTATUS_GETBUFFS_OFFSET UNITYSDK_OFFSET(0x178D0880)
#define HIPPLENBUILDERSTATUS_GETBUFFEDSTATVALUE_OFFSET UNITYSDK_OFFSET(0x178D7460)
#define HIPPLENBUILDERSTATUS_GLGOGHAGBFB_OFFSET UNITYSDK_OFFSET(0x178D6FD0)
#define HIPPLENBUILDERSTATUS_INITSTATS_OFFSET UNITYSDK_OFFSET(0x178CA250)
#define HIPPLENBUILDERSTATUS_INCREASESTAT_OFFSET UNITYSDK_OFFSET(0x178D1870)
#define HIPPLENBUILDERSTATUS_GETCURRENTSTATS_OFFSET UNITYSDK_OFFSET(0x178CB1D0)
#define HIPPLENBUILDERSTATUS_RECORDSTATYESTERDAY_OFFSET UNITYSDK_OFFSET(0x178CC560)
#define HIPPLENBUILDERSTATUS_GETGROWTHTODAY_OFFSET UNITYSDK_OFFSET(0x178CE0D0)
#define HIPPLENBUILDERSTATUS_PCAMBLIOKFL_OFFSET UNITYSDK_OFFSET(0x178D7B00)
#define HIPPLENBUILDERSTATUS_GETCURRENTSTAT_OFFSET UNITYSDK_OFFSET(0x178D2FD0)
#define HIPPLENBUILDERSTATUS_GETCURRENTTESTSTATS3IN1_OFFSET UNITYSDK_OFFSET(0x178D7D70)
#define HIPPLENBUILDERSTATUS_GETGRADE_OFFSET UNITYSDK_OFFSET(0x178D7DF0)

namespace offsets {
struct HipplenBuilderStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49081u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMAOAIEFGPJ = 0x18u;
    static constexpr ::std::size_t kField_KPJCNFMODGD = 0x20u;
    static constexpr ::std::size_t kField_DefaultColor = 0x28u;
    static constexpr ::std::size_t kField_WarningColor = 0x38u;
    static constexpr ::std::size_t kField_DDNNAOFGIML = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D8140u;
    static constexpr ::std::uintptr_t kRva_BuffTimePass = 0x178CDA40u;
    static constexpr ::std::uintptr_t kRva_AddBuff = 0x178D7210u;
    static constexpr ::std::uintptr_t kRva_GetBuffs = 0x178D0880u;
    static constexpr ::std::uintptr_t kRva_GetBuffedStatValue = 0x178D7460u;
    static constexpr ::std::uintptr_t kRva_GLGOGHAGBFB = 0x178D6FD0u;
    static constexpr ::std::uintptr_t kRva_InitStats = 0x178CA250u;
    static constexpr ::std::uintptr_t kRva_IncreaseStat = 0x178D1870u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStats = 0x178CB1D0u;
    static constexpr ::std::uintptr_t kRva_RecordStatYesterday = 0x178CC560u;
    static constexpr ::std::uintptr_t kRva_GetGrowthToday = 0x178CE0D0u;
    static constexpr ::std::uintptr_t kRva_PCAMBLIOKFL = 0x178D7B00u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStat = 0x178D2FD0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTestStats3in1 = 0x178D7D70u;
    static constexpr ::std::uintptr_t kRva_GetGrade = 0x178D7DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderStatus_TypeDefinitionIndex = 49081u;
#pragma pack(push, 1)
class HipplenBuilderStatus : public ::UnityEngine::MonoBehaviour {
public:
    using StatType = ::HipplenBuilderStatus__StatType;
    using Stat = ::HipplenBuilderStatus__Stat;
    using LHKGHMBBAMD = ::HipplenBuilderStatus__LHKGHMBBAMD;
    using u_u_c = ::HipplenBuilderStatus__u_u_c;
    ::Il2CppList<::HipplenBuilderStatus__Stat*>* IMAOAIEFGPJ; // 0x18
    ::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>* KPJCNFMODGD; // 0x20
    ::UnityEngine::Color DefaultColor; // 0x28
    ::UnityEngine::Color WarningColor; // 0x38
    ::Il2CppList<::HipplenBuilderStatus__LHKGHMBBAMD*>* DDNNAOFGIML; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuffTimePass = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuffTimePass { static constexpr ::std::uintptr_t rva = 0x178CDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuffTimePass"; using Fn = Fn_BuffTimePass; };
    ::System::Void BuffTimePass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_BUFFTIMEPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_BUFFTIMEPASS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddBuff = ::System::Void (*)(void*, ::HipplenBuilderBuffAsset__BuffConfig*, const ::MethodInfo*);
    struct Hook_AddBuff { static constexpr ::std::uintptr_t rva = 0x178D7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBuff"; using Fn = Fn_AddBuff; };
    ::System::Void AddBuff(::HipplenBuilderBuffAsset__BuffConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_ADDBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderBuffAsset__BuffConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_ADDBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBuffs = ::Il2CppList<::HipplenBuilderStatus__LHKGHMBBAMD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffs { static constexpr ::std::uintptr_t rva = 0x178D0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffs"; using Fn = Fn_GetBuffs; };
    ::Il2CppList<::HipplenBuilderStatus__LHKGHMBBAMD*>* GetBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_GETBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HipplenBuilderStatus__LHKGHMBBAMD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_GETBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuffedStatValue = ::System::Int32 (*)(void*, ::HipplenBuilderStatus__StatType, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBuffedStatValue { static constexpr ::std::uintptr_t rva = 0x178D7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffedStatValue"; using Fn = Fn_GetBuffedStatValue; };
    ::System::Int32 GetBuffedStatValue(::HipplenBuilderStatus__StatType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_GETBUFFEDSTATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HipplenBuilderStatus__StatType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_GETBUFFEDSTATVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLGOGHAGBFB = ::System::Void (*)(void*, ::HipplenBuilderStatus__LHKGHMBBAMD*, const ::MethodInfo*);
    struct Hook_GLGOGHAGBFB { static constexpr ::std::uintptr_t rva = 0x178D6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLGOGHAGBFB"; using Fn = Fn_GLGOGHAGBFB; };
    ::System::Void GLGOGHAGBFB(::HipplenBuilderStatus__LHKGHMBBAMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_GLGOGHAGBFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderStatus__LHKGHMBBAMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_GLGOGHAGBFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitStats = ::System::Void (*)(void*, ::HipplenBuilderStatusAsset*, const ::MethodInfo*);
    struct Hook_InitStats { static constexpr ::std::uintptr_t rva = 0x178CA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitStats"; using Fn = Fn_InitStats; };
    ::System::Void InitStats(::HipplenBuilderStatusAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_INITSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderStatusAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_INITSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IncreaseStat = ::System::Void (*)(void*, ::HipplenBuilderStatus__StatType, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IncreaseStat { static constexpr ::std::uintptr_t rva = 0x178D1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreaseStat"; using Fn = Fn_IncreaseStat; };
    ::System::Void IncreaseStat(::HipplenBuilderStatus__StatType a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_INCREASESTAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderStatus__StatType, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_INCREASESTAT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCurrentStats = ::Il2CppList<::HipplenBuilderStatus__Stat*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentStats { static constexpr ::std::uintptr_t rva = 0x178CB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStats"; using Fn = Fn_GetCurrentStats; };
    ::Il2CppList<::HipplenBuilderStatus__Stat*>* GetCurrentStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_GETCURRENTSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HipplenBuilderStatus__Stat*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_GETCURRENTSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordStatYesterday = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordStatYesterday { static constexpr ::std::uintptr_t rva = 0x178CC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordStatYesterday"; using Fn = Fn_RecordStatYesterday; };
    ::System::Void RecordStatYesterday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_RECORDSTATYESTERDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_RECORDSTATYESTERDAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGrowthToday = ::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGrowthToday { static constexpr ::std::uintptr_t rva = 0x178CE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthToday"; using Fn = Fn_GetGrowthToday; };
    ::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>* GetGrowthToday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_GETGROWTHTODAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_GETGROWTHTODAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCAMBLIOKFL = ::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_PCAMBLIOKFL { static constexpr ::std::uintptr_t rva = 0x178D7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAMBLIOKFL"; using Fn = Fn_PCAMBLIOKFL; };
    ::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>* PCAMBLIOKFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_PCAMBLIOKFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::HipplenBuilderStatus__StatType, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_PCAMBLIOKFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentStat = ::System::Int32 (*)(void*, ::HipplenBuilderStatus__StatType, const ::MethodInfo*);
    struct Hook_GetCurrentStat { static constexpr ::std::uintptr_t rva = 0x178D2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStat"; using Fn = Fn_GetCurrentStat; };
    ::System::Int32 GetCurrentStat(::HipplenBuilderStatus__StatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_GETCURRENTSTAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HipplenBuilderStatus__StatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_GETCURRENTSTAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentTestStats3in1 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentTestStats3in1 { static constexpr ::std::uintptr_t rva = 0x178D7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTestStats3in1"; using Fn = Fn_GetCurrentTestStats3in1; };
    ::System::Int32 GetCurrentTestStats3in1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_GETCURRENTTESTSTATS3IN1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_GETCURRENTTESTSTATS3IN1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGrade = ::System::String* (*)(void*, ::HipplenBuilderStatus__StatType, const ::MethodInfo*);
    struct Hook_GetGrade { static constexpr ::std::uintptr_t rva = 0x178D7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrade"; using Fn = Fn_GetGrade; };
    ::System::String* GetGrade(::HipplenBuilderStatus__StatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_GETGRADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HipplenBuilderStatus__StatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_GETGRADE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderStatus) == 0x50, "HipplenBuilderStatus size mismatch");
static_assert(offsetof(HipplenBuilderStatus, IMAOAIEFGPJ) == 0x18, "HipplenBuilderStatus.IMAOAIEFGPJ offset mismatch");
static_assert(offsetof(HipplenBuilderStatus, KPJCNFMODGD) == 0x20, "HipplenBuilderStatus.KPJCNFMODGD offset mismatch");
static_assert(offsetof(HipplenBuilderStatus, DefaultColor) == 0x28, "HipplenBuilderStatus.DefaultColor offset mismatch");
static_assert(offsetof(HipplenBuilderStatus, WarningColor) == 0x38, "HipplenBuilderStatus.WarningColor offset mismatch");
static_assert(offsetof(HipplenBuilderStatus, DDNNAOFGIML) == 0x48, "HipplenBuilderStatus.DDNNAOFGIML offset mismatch");
UNITYSDK_DIAG_POP
