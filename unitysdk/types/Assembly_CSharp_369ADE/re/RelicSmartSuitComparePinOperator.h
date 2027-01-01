#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF2BBC10)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_PININFORECORDER_OFFSET UNITYSDK_OFFSET(0xF2BB9C0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_DATASOURCE_OFFSET UNITYSDK_OFFSET(0xF2BBAA0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_PLANRESULT_OFFSET UNITYSDK_OFFSET(0xF2BBAF0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_SELECTINFO_OFFSET UNITYSDK_OFFSET(0xF2BBB40)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_CREATE_OFFSET UNITYSDK_OFFSET(0xF2BBB90)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_INIT_OFFSET UNITYSDK_OFFSET(0xF2BBC20)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_INITPINCHECKER_OFFSET UNITYSDK_OFFSET(0xF2BBD00)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_ISPINNED_OFFSET UNITYSDK_OFFSET(0xF2BBDC0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GETPINNEDUID_OFFSET UNITYSDK_OFFSET(0xF2BBEE0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_PINORUNPINRELIC_OFFSET UNITYSDK_OFFSET(0xF2BBF70)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_PINRELIC_OFFSET UNITYSDK_OFFSET(0xF2BC490)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_UNPINRELIC_OFFSET UNITYSDK_OFFSET(0xF2BC030)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_REQUESTMODIFYPINRELIC_OFFSET UNITYSDK_OFFSET(0xF2BCD90)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GETCLONEPINDATA_OFFSET UNITYSDK_OFFSET(0xF2BCAC0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_NOTIFYMODIFYPIN_OFFSET UNITYSDK_OFFSET(0xF2BD230)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_PINRELIC_B_17_0_OFFSET UNITYSDK_OFFSET(0xF2BD2D0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_UNPINRELIC_B_18_0_OFFSET UNITYSDK_OFFSET(0xF2BD500)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitComparePinOperator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77792u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModel = 0x10u;
    static constexpr ::std::size_t kField_m_PinChecker = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2BBC10u;
    static constexpr ::std::uintptr_t kRva_get_PinInfoRecorder = 0xF2BB9C0u;
    static constexpr ::std::uintptr_t kRva_get_DataSource = 0xF2BBAA0u;
    static constexpr ::std::uintptr_t kRva_get_PlanResult = 0xF2BBAF0u;
    static constexpr ::std::uintptr_t kRva_get_SelectInfo = 0xF2BBB40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2BBB90u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF2BBC20u;
    static constexpr ::std::uintptr_t kRva_m_InitPinChecker = 0xF2BBD00u;
    static constexpr ::std::uintptr_t kRva_IsPinned = 0xF2BBDC0u;
    static constexpr ::std::uintptr_t kRva_GetPinnedUID = 0xF2BBEE0u;
    static constexpr ::std::uintptr_t kRva_PinOrUnPinRelic = 0xF2BBF70u;
    static constexpr ::std::uintptr_t kRva_PinRelic = 0xF2BC490u;
    static constexpr ::std::uintptr_t kRva_UnPinRelic = 0xF2BC030u;
    static constexpr ::std::uintptr_t kRva_m_RequestModifyPinRelic = 0xF2BCD90u;
    static constexpr ::std::uintptr_t kRva_m_GetClonePinData = 0xF2BCAC0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyModifyPin = 0xF2BD230u;
    static constexpr ::std::uintptr_t kRva_m_PinRelic_b_u_17_0 = 0xF2BD2D0u;
    static constexpr ::std::uintptr_t kRva_m_UnPinRelic_b_u_18_0 = 0xF2BD500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitComparePinOperator_TypeDefinitionIndex = 77792u;
#pragma pack(push, 1)
class RelicSmartSuitComparePinOperator : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator__u_u_c;
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* m_ViewModel; // 0x10
    ::CCPMFNFNMNK* m_PinChecker; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2BBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PinInfoRecorder = ::RPG::Client::RelicSmartSuit::PinInfoRecorder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PinInfoRecorder { static constexpr ::std::uintptr_t rva = 0xF2BB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PinInfoRecorder"; using Fn = Fn_get_PinInfoRecorder; };
    ::RPG::Client::RelicSmartSuit::PinInfoRecorder* get_PinInfoRecorder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_PININFORECORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinInfoRecorder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_PININFORECORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataSource = ::DHLPMJFEECF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataSource { static constexpr ::std::uintptr_t rva = 0xF2BBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataSource"; using Fn = Fn_get_DataSource; };
    ::DHLPMJFEECF* get_DataSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_DATASOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHLPMJFEECF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_DATASOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlanResult = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanResult { static constexpr ::std::uintptr_t rva = 0xF2BBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanResult"; using Fn = Fn_get_PlanResult; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* get_PlanResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_PLANRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_PLANRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectInfo = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectInfo { static constexpr ::std::uintptr_t rva = 0xF2BBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectInfo"; using Fn = Fn_get_SelectInfo; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* get_SelectInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_SELECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareSelectInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GET_SELECTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2BBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* Create(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF2BBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPinChecker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPinChecker { static constexpr ::std::uintptr_t rva = 0xF2BBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPinChecker"; using Fn = Fn_m_InitPinChecker; };
    ::System::Void m_InitPinChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_INITPINCHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_INITPINCHECKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPinned = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsPinned { static constexpr ::std::uintptr_t rva = 0xF2BBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPinned"; using Fn = Fn_IsPinned; };
    ::System::Boolean IsPinned(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_ISPINNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_ISPINNED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPinnedUID = ::System::UInt32 (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GetPinnedUID { static constexpr ::std::uintptr_t rva = 0xF2BBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPinnedUID"; using Fn = Fn_GetPinnedUID; };
    ::System::UInt32 GetPinnedUID(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GETPINNEDUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GETPINNEDUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PinOrUnPinRelic = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_PinOrUnPinRelic { static constexpr ::std::uintptr_t rva = 0xF2BBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinOrUnPinRelic"; using Fn = Fn_PinOrUnPinRelic; };
    ::System::Void PinOrUnPinRelic(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_PINORUNPINRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_PINORUNPINRELIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PinRelic = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicSmartSuit::PinOperationSourceType, const ::MethodInfo*);
    struct Hook_PinRelic { static constexpr ::std::uintptr_t rva = 0xF2BC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinRelic"; using Fn = Fn_PinRelic; };
    ::System::Void PinRelic(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicSmartSuit::PinOperationSourceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_PINRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicSmartSuit::PinOperationSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_PINRELIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnPinRelic = ::System::Void (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicSmartSuit::PinOperationSourceType, const ::MethodInfo*);
    struct Hook_UnPinRelic { static constexpr ::std::uintptr_t rva = 0xF2BC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnPinRelic"; using Fn = Fn_UnPinRelic; };
    ::System::Void UnPinRelic(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicSmartSuit::PinOperationSourceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_UNPINRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicSmartSuit::PinOperationSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_UNPINRELIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RequestModifyPinRelic = ::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::RelicSmartSuit::PinData*, const ::MethodInfo*);
    struct Hook_m_RequestModifyPinRelic { static constexpr ::std::uintptr_t rva = 0xF2BCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestModifyPinRelic"; using Fn = Fn_m_RequestModifyPinRelic; };
    ::RPG::Client::Promises::Promise* m_RequestModifyPinRelic(::RPG::Client::RelicSmartSuit::PinData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_REQUESTMODIFYPINRELIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::RelicSmartSuit::PinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_REQUESTMODIFYPINRELIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetClonePinData = ::RPG::Client::RelicSmartSuit::PinData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetClonePinData { static constexpr ::std::uintptr_t rva = 0xF2BCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetClonePinData"; using Fn = Fn_m_GetClonePinData; };
    ::RPG::Client::RelicSmartSuit::PinData* m_GetClonePinData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GETCLONEPINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_GETCLONEPINDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyModifyPin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_NotifyModifyPin { static constexpr ::std::uintptr_t rva = 0xF2BD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyModifyPin"; using Fn = Fn_m_NotifyModifyPin; };
    ::System::Void m_NotifyModifyPin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_NOTIFYMODIFYPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_NOTIFYMODIFYPIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PinRelic_b_u_17_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PinRelic_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xF2BD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PinRelic>b__17_0"; using Fn = Fn_m_PinRelic_b_u_17_0; };
    ::System::Void m_PinRelic_b_u_17_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_PINRELIC_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_PINRELIC_B_17_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnPinRelic_b_u_18_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnPinRelic_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xF2BD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnPinRelic>b__18_0"; using Fn = Fn_m_UnPinRelic_b_u_18_0; };
    ::System::Void m_UnPinRelic_b_u_18_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_UNPINRELIC_B_18_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREPINOPERATOR_UNPINRELIC_B_18_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitComparePinOperator) == 0x20, "RelicSmartSuitComparePinOperator size mismatch");
static_assert(offsetof(RelicSmartSuitComparePinOperator, m_ViewModel) == 0x10, "RelicSmartSuitComparePinOperator.m_ViewModel offset mismatch");
static_assert(offsetof(RelicSmartSuitComparePinOperator, m_PinChecker) == 0x18, "RelicSmartSuitComparePinOperator.m_PinChecker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
