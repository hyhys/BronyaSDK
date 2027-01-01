#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASYNCCHECKITEMBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F3A20)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_GET_ISTICKABLE_OFFSET UNITYSDK_OFFSET(0xD8F3150)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_FILLNOTIFYTYPESTO_OFFSET UNITYSDK_OFFSET(0xD8F3160)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_FILLRSPCMDIDSTO_OFFSET UNITYSDK_OFFSET(0xD8F31B0)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_RPG_CLIENT_ICONDITIONCHECKITEM_SUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xD8F3200)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_SUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xD8F32C0)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_RPG_CLIENT_ICONDITIONCHECKITEM_UNSUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xD8F3310)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_UNSUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xD8F33D0)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0xD8F3420)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_ISDATAREADYIMPL_OFFSET UNITYSDK_OFFSET(0xD8F3460)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_PREPAREDATAIMPL_OFFSET UNITYSDK_OFFSET(0xD8F34A0)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_ONDISPOSEIMPL_OFFSET UNITYSDK_OFFSET(0xD8F3520)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_DOCHECK_OFFSET UNITYSDK_OFFSET(0xD8F3560)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_DOCHECKWITHPROMISE_OFFSET UNITYSDK_OFFSET(0xD8F3610)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xD8F3870)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xD8F37C0)
#define RPG_CLIENT_ASYNCCHECKITEMBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8F3970)

namespace RPG::Client {
namespace offsets {
struct AsyncCheckItemBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F3A20u;
    static constexpr ::std::uintptr_t kRva_get_IsTickable = 0xD8F3150u;
    static constexpr int kSlot_get_IsTickable = 15;
    static constexpr ::std::uintptr_t kRva_FillNotifyTypesTo = 0xD8F3160u;
    static constexpr int kSlot_FillNotifyTypesTo = 16;
    static constexpr ::std::uintptr_t kRva_FillRspCmdIDsTo = 0xD8F31B0u;
    static constexpr int kSlot_FillRspCmdIDsTo = 17;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IConditionCheckItem_SubscribeCustomEvent = 0xD8F3200u;
    static constexpr int kSlot_RPG_Client_IConditionCheckItem_SubscribeCustomEvent = 12;
    static constexpr ::std::uintptr_t kRva_m_SubscribeCustomEvent = 0xD8F32C0u;
    static constexpr int kSlot_m_SubscribeCustomEvent = 18;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IConditionCheckItem_UnsubscribeCustomEvent = 0xD8F3310u;
    static constexpr int kSlot_RPG_Client_IConditionCheckItem_UnsubscribeCustomEvent = 13;
    static constexpr ::std::uintptr_t kRva_m_UnsubscribeCustomEvent = 0xD8F33D0u;
    static constexpr int kSlot_m_UnsubscribeCustomEvent = 19;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0xD8F3420u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
    static constexpr ::std::uintptr_t kRva_m_IsDataReadyImpl = 0xD8F3460u;
    static constexpr int kSlot_m_IsDataReadyImpl = 21;
    static constexpr ::std::uintptr_t kRva_m_PrepareDataImpl = 0xD8F34A0u;
    static constexpr int kSlot_m_PrepareDataImpl = 22;
    static constexpr ::std::uintptr_t kRva_m_OnDisposeImpl = 0xD8F3520u;
    static constexpr int kSlot_m_OnDisposeImpl = 23;
    static constexpr ::std::uintptr_t kRva_DoCheck = 0xD8F3560u;
    static constexpr int kSlot_DoCheck = 4;
    static constexpr ::std::uintptr_t kRva_DoCheckWithPromise = 0xD8F3610u;
    static constexpr int kSlot_DoCheckWithPromise = 5;
    static constexpr ::std::uintptr_t kRva_PrepareData = 0xD8F3870u;
    static constexpr int kSlot_PrepareData = 6;
    static constexpr ::std::uintptr_t kRva_IsDataReady = 0xD8F37C0u;
    static constexpr int kSlot_IsDataReady = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8F3970u;
    static constexpr int kSlot_Dispose = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncCheckItemBase_TypeDefinitionIndex = 62285u;
#pragma pack(push, 1)
class AsyncCheckItemBase : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::AsyncCheckItemBase__u_u_c_u_DisplayClass13_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTickable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTickable { static constexpr ::std::uintptr_t rva = 0xD8F3150u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsTickable"; using Fn = Fn_get_IsTickable; };
    ::System::Boolean get_IsTickable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_GET_ISTICKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_GET_ISTICKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTickable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FillNotifyTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNotifyTypesTo { static constexpr ::std::uintptr_t rva = 0xD8F3160u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FillNotifyTypesTo"; using Fn = Fn_FillNotifyTypesTo; };
    ::System::Void FillNotifyTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_FILLNOTIFYTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_FILLNOTIFYTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillNotifyTypesTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_FillRspCmdIDsTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillRspCmdIDsTo { static constexpr ::std::uintptr_t rva = 0xD8F31B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "FillRspCmdIDsTo"; using Fn = Fn_FillRspCmdIDsTo; };
    ::System::Void FillRspCmdIDsTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_FILLRSPCMDIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_FILLRSPCMDIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillRspCmdIDsTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_RPG_Client_IConditionCheckItem_SubscribeCustomEvent = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RPG_Client_IConditionCheckItem_SubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0xD8F3200u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.Client.IConditionCheckItem.SubscribeCustomEvent"; using Fn = Fn_RPG_Client_IConditionCheckItem_SubscribeCustomEvent; };
    ::System::Void RPG_Client_IConditionCheckItem_SubscribeCustomEvent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_RPG_CLIENT_ICONDITIONCHECKITEM_SUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_RPG_CLIENT_ICONDITIONCHECKITEM_SUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IConditionCheckItem_SubscribeCustomEvent(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_SubscribeCustomEvent = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_SubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0xD8F32C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_SubscribeCustomEvent"; using Fn = Fn_m_SubscribeCustomEvent; };
    ::System::Void m_SubscribeCustomEvent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_SUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_SUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SubscribeCustomEvent(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_RPG_Client_IConditionCheckItem_UnsubscribeCustomEvent = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RPG_Client_IConditionCheckItem_UnsubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0xD8F3310u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.IConditionCheckItem.UnsubscribeCustomEvent"; using Fn = Fn_RPG_Client_IConditionCheckItem_UnsubscribeCustomEvent; };
    ::System::Void RPG_Client_IConditionCheckItem_UnsubscribeCustomEvent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_RPG_CLIENT_ICONDITIONCHECKITEM_UNSUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_RPG_CLIENT_ICONDITIONCHECKITEM_UNSUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IConditionCheckItem_UnsubscribeCustomEvent(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_m_UnsubscribeCustomEvent = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_UnsubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0xD8F33D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_UnsubscribeCustomEvent"; using Fn = Fn_m_UnsubscribeCustomEvent; };
    ::System::Void m_UnsubscribeCustomEvent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_UNSUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_UNSUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnsubscribeCustomEvent(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0xD8F3420u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_IsDataReadyImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDataReadyImpl { static constexpr ::std::uintptr_t rva = 0xD8F3460u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_IsDataReadyImpl"; using Fn = Fn_m_IsDataReadyImpl; };
    ::System::Boolean m_IsDataReadyImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_ISDATAREADYIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_ISDATAREADYIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsDataReadyImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_PrepareDataImpl = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareDataImpl { static constexpr ::std::uintptr_t rva = 0xD8F34A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_PrepareDataImpl"; using Fn = Fn_m_PrepareDataImpl; };
    ::RPG::Client::Promises::IPromise* m_PrepareDataImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_PREPAREDATAIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_PREPAREDATAIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_m_PrepareDataImpl() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_m_OnDisposeImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDisposeImpl { static constexpr ::std::uintptr_t rva = 0xD8F3520u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnDisposeImpl"; using Fn = Fn_m_OnDisposeImpl; };
    ::System::Void m_OnDisposeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_ONDISPOSEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_ONDISPOSEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDisposeImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_DoCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DoCheck { static constexpr ::std::uintptr_t rva = 0xD8F3560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DoCheck"; using Fn = Fn_DoCheck; };
    ::System::Boolean DoCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_DOCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_DOCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DoCheck() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DoCheckWithPromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DoCheckWithPromise { static constexpr ::std::uintptr_t rva = 0xD8F3610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DoCheckWithPromise"; using Fn = Fn_DoCheckWithPromise; };
    ::Il2CppObject* DoCheckWithPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_DOCHECKWITHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_DOCHECKWITHPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DoCheckWithPromise() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PrepareData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareData { static constexpr ::std::uintptr_t rva = 0xD8F3870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PrepareData"; using Fn = Fn_PrepareData; };
    ::RPG::Client::Promises::IPromise* PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_PREPAREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_PrepareData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDataReady { static constexpr ::std::uintptr_t rva = 0xD8F37C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsDataReady"; using Fn = Fn_IsDataReady; };
    ::System::Boolean IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDataReady() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8F3970u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASYNCCHECKITEMBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASYNCCHECKITEMBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncCheckItemBase) == 0x10, "AsyncCheckItemBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
