#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesBonusEventData.h"

#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA9050)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_SYNCDETAIL_OFFSET UNITYSDK_OFFSET(0xEFA90F0)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0xEFA91B0)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_READYHIT_OFFSET UNITYSDK_OFFSET(0xEFA9210)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_STARTHIT_OFFSET UNITYSDK_OFFSET(0xEFA9260)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_REPORTHITDATA_OFFSET UNITYSDK_OFFSET(0xEFA93A0)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_FINISHHIT_OFFSET UNITYSDK_OFFSET(0xEFA94F0)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xEFA9640)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xEFA9690)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_CLICKCOOLDOWNMS_OFFSET UNITYSDK_OFFSET(0xEFA96E0)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_LOWERINCOMEPERHIT_OFFSET UNITYSDK_OFFSET(0xEFA9740)
#define RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_UPPERINCOMEPERHIT_OFFSET UNITYSDK_OFFSET(0xEFA97A0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesLargeBonusEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69682u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x80u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA9050u;
    static constexpr ::std::uintptr_t kRva_m_SyncDetail = 0xEFA90F0u;
    static constexpr int kSlot_m_SyncDetail = 5;
    static constexpr ::std::uintptr_t kRva_m_ClearDetail = 0xEFA91B0u;
    static constexpr int kSlot_m_ClearDetail = 6;
    static constexpr ::std::uintptr_t kRva_ReadyHit = 0xEFA9210u;
    static constexpr ::std::uintptr_t kRva_StartHit = 0xEFA9260u;
    static constexpr ::std::uintptr_t kRva_ReportHitData = 0xEFA93A0u;
    static constexpr ::std::uintptr_t kRva_FinishHit = 0xEFA94F0u;
    static constexpr ::std::uintptr_t kRva_IsInProgress = 0xEFA9640u;
    static constexpr int kSlot_IsInProgress = 9;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xEFA9690u;
    static constexpr ::std::uintptr_t kRva_get_ClickCoolDownMS = 0xEFA96E0u;
    static constexpr ::std::uintptr_t kRva_get_LowerIncomePerHit = 0xEFA9740u;
    static constexpr ::std::uintptr_t kRva_get_UpperIncomePerHit = 0xEFA97A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLargeBonusEventData_TypeDefinitionIndex = 69682u;
#pragma pack(push, 1)
class PlanetFesLargeBonusEventData : public ::RPG::Client::PlanetFesBonusEventData {
public:
    ::RPG::GameCore::PlanetFesLargeBonusMascotRow* m_Row; // 0x80
    ::System::Boolean m_IsPlaying; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncDetail = ::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*);
    struct Hook_m_SyncDetail { static constexpr ::std::uintptr_t rva = 0xEFA90F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_SyncDetail"; using Fn = Fn_m_SyncDetail; };
    ::System::Void m_SyncDetail(::OJHHACMHFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_SYNCDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_SYNCDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SyncDetail(::OJHHACMHFKA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_ClearDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDetail { static constexpr ::std::uintptr_t rva = 0xEFA91B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_ClearDetail"; using Fn = Fn_m_ClearDetail; };
    ::System::Void m_ClearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_CLEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_CLEARDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ClearDetail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ReadyHit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadyHit { static constexpr ::std::uintptr_t rva = 0xEFA9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadyHit"; using Fn = Fn_ReadyHit; };
    ::System::Void ReadyHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_READYHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_READYHIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartHit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartHit { static constexpr ::std::uintptr_t rva = 0xEFA9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartHit"; using Fn = Fn_StartHit; };
    ::System::Void StartHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_STARTHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_STARTHIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportHitData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReportHitData { static constexpr ::std::uintptr_t rva = 0xEFA93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportHitData"; using Fn = Fn_ReportHitData; };
    ::System::Void ReportHitData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_REPORTHITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_REPORTHITDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FinishHit = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishHit { static constexpr ::std::uintptr_t rva = 0xEFA94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishHit"; using Fn = Fn_FinishHit; };
    ::System::Void FinishHit(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_FINISHHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_FINISHHIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInProgress { static constexpr ::std::uintptr_t rva = 0xEFA9640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsInProgress"; using Fn = Fn_IsInProgress; };
    ::System::Boolean IsInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_ISINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInProgress() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Duration = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xEFA9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::UInt32 get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClickCoolDownMS = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickCoolDownMS { static constexpr ::std::uintptr_t rva = 0xEFA96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickCoolDownMS"; using Fn = Fn_get_ClickCoolDownMS; };
    ::System::Single get_ClickCoolDownMS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_CLICKCOOLDOWNMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_CLICKCOOLDOWNMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LowerIncomePerHit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerIncomePerHit { static constexpr ::std::uintptr_t rva = 0xEFA9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerIncomePerHit"; using Fn = Fn_get_LowerIncomePerHit; };
    ::System::UInt32 get_LowerIncomePerHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_LOWERINCOMEPERHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_LOWERINCOMEPERHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpperIncomePerHit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpperIncomePerHit { static constexpr ::std::uintptr_t rva = 0xEFA97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpperIncomePerHit"; using Fn = Fn_get_UpperIncomePerHit; };
    ::System::UInt32 get_UpperIncomePerHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_UPPERINCOMEPERHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLARGEBONUSEVENTDATA_GET_UPPERINCOMEPERHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLargeBonusEventData) == 0x90, "PlanetFesLargeBonusEventData size mismatch");
static_assert(offsetof(PlanetFesLargeBonusEventData, m_Row) == 0x80, "PlanetFesLargeBonusEventData.m_Row offset mismatch");
static_assert(offsetof(PlanetFesLargeBonusEventData, m_IsPlaying) == 0x88, "PlanetFesLargeBonusEventData.m_IsPlaying offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
