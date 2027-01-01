#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKACTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE1A200)
#define RPG_CLIENT_CLOCKPARKACTIONINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDE194E0)
#define RPG_CLIENT_CLOCKPARKACTIONINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE19660)
#define RPG_CLIENT_CLOCKPARKACTIONINFO_SYNCACTION_OFFSET UNITYSDK_OFFSET(0xDE197B0)
#define RPG_CLIENT_CLOCKPARKACTIONINFO_REFRESHCARDEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE19AF0)
#define RPG_CLIENT_CLOCKPARKACTIONINFO_SYNCACTIONINTERNAL_OFFSET UNITYSDK_OFFSET(0xDE19820)
#define RPG_CLIENT_CLOCKPARKACTIONINFO_GET_ONCARDACTION_OFFSET UNITYSDK_OFFSET(0xDE1A110)
#define RPG_CLIENT_CLOCKPARKACTIONINFO_GET_ONCARDEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE1A160)
#define RPG_CLIENT_CLOCKPARKACTIONINFO_GET_ONCARDSUCCESSEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE1A1B0)

namespace RPG::Client {
namespace offsets {
struct ClockParkActionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64038u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnCardActionContainer = 0x10u;
    static constexpr ::std::size_t kField_m_GainBuffIDList = 0x18u;
    static constexpr ::std::size_t kField_m_EffectDataItemPool = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerInstance = 0x28u;
    static constexpr ::std::size_t kField_m_ActionDataItemPool = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE1A200u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE194E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE19660u;
    static constexpr ::std::uintptr_t kRva_SyncAction = 0xDE197B0u;
    static constexpr ::std::uintptr_t kRva_RefreshCardEffectResult = 0xDE19AF0u;
    static constexpr ::std::uintptr_t kRva_m_SyncActionInternal = 0xDE19820u;
    static constexpr ::std::uintptr_t kRva_get_OnCardAction = 0xDE1A110u;
    static constexpr ::std::uintptr_t kRva_get_OnCardEffectResult = 0xDE1A160u;
    static constexpr ::std::uintptr_t kRva_get_OnCardSuccessEffectResult = 0xDE1A1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkActionInfo_TypeDefinitionIndex = 64038u;
#pragma pack(push, 1)
class ClockParkActionInfo : public ::Il2CppObject {
public:
    ::PCIOPOENLKH* OnCardActionContainer; // 0x10
    ::Il2CppList<::System::UInt32>* m_GainBuffIDList; // 0x18
    ::Il2CppObject* m_EffectDataItemPool; // 0x20
    ::RPG::Client::ClockParkInstance* m_OwnerInstance; // 0x28
    ::Il2CppObject* m_ActionDataItemPool; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE1A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE194E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ClockParkInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE19660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncAction = ::System::Void (*)(void*, ::RPG::Client::ClockParkCardInfo*, const ::MethodInfo*);
    struct Hook_SyncAction { static constexpr ::std::uintptr_t rva = 0xDE197B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAction"; using Fn = Fn_SyncAction; };
    ::System::Void SyncAction(::RPG::Client::ClockParkCardInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONINFO_SYNCACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONINFO_SYNCACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCardEffectResult = ::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, ::RPG::Client::ClockParkEffectResult**, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*);
    struct Hook_RefreshCardEffectResult { static constexpr ::std::uintptr_t rva = 0xDE19AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCardEffectResult"; using Fn = Fn_RefreshCardEffectResult; };
    ::System::Void RefreshCardEffectResult(::RPG::Client::ClockParkCardItem* a1, ::RPG::Client::ClockParkEffectResult** a2, ::RPG::Client::ClockParkEffectResult** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONINFO_REFRESHCARDEFFECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, ::RPG::Client::ClockParkEffectResult**, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONINFO_REFRESHCARDEFFECTRESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SyncActionInternal = ::System::Void (*)(void*, ::PCIOPOENLKH*, ::RPG::Client::ClockParkCardInfo*, ::RPG::Client::ClockParkBuffInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncActionInternal { static constexpr ::std::uintptr_t rva = 0xDE19820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncActionInternal"; using Fn = Fn_m_SyncActionInternal; };
    ::System::Void m_SyncActionInternal(::PCIOPOENLKH* a1, ::RPG::Client::ClockParkCardInfo* a2, ::RPG::Client::ClockParkBuffInfo* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONINFO_SYNCACTIONINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCIOPOENLKH*, ::RPG::Client::ClockParkCardInfo*, ::RPG::Client::ClockParkBuffInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONINFO_SYNCACTIONINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_OnCardAction = ::Il2CppList<::RPG::Client::ClockParkActionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCardAction { static constexpr ::std::uintptr_t rva = 0xDE1A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCardAction"; using Fn = Fn_get_OnCardAction; };
    ::Il2CppList<::RPG::Client::ClockParkActionDataItem*>* get_OnCardAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONINFO_GET_ONCARDACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkActionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONINFO_GET_ONCARDACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnCardEffectResult = ::RPG::Client::ClockParkEffectResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCardEffectResult { static constexpr ::std::uintptr_t rva = 0xDE1A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCardEffectResult"; using Fn = Fn_get_OnCardEffectResult; };
    ::RPG::Client::ClockParkEffectResult* get_OnCardEffectResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONINFO_GET_ONCARDEFFECTRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkEffectResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONINFO_GET_ONCARDEFFECTRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnCardSuccessEffectResult = ::RPG::Client::ClockParkEffectResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCardSuccessEffectResult { static constexpr ::std::uintptr_t rva = 0xDE1A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCardSuccessEffectResult"; using Fn = Fn_get_OnCardSuccessEffectResult; };
    ::RPG::Client::ClockParkEffectResult* get_OnCardSuccessEffectResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONINFO_GET_ONCARDSUCCESSEFFECTRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkEffectResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONINFO_GET_ONCARDSUCCESSEFFECTRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkActionInfo) == 0x38, "ClockParkActionInfo size mismatch");
static_assert(offsetof(ClockParkActionInfo, OnCardActionContainer) == 0x10, "ClockParkActionInfo.OnCardActionContainer offset mismatch");
static_assert(offsetof(ClockParkActionInfo, m_GainBuffIDList) == 0x18, "ClockParkActionInfo.m_GainBuffIDList offset mismatch");
static_assert(offsetof(ClockParkActionInfo, m_EffectDataItemPool) == 0x20, "ClockParkActionInfo.m_EffectDataItemPool offset mismatch");
static_assert(offsetof(ClockParkActionInfo, m_OwnerInstance) == 0x28, "ClockParkActionInfo.m_OwnerInstance offset mismatch");
static_assert(offsetof(ClockParkActionInfo, m_ActionDataItemPool) == 0x30, "ClockParkActionInfo.m_ActionDataItemPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
