#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONDITIONCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE6F5D0)
#define RPG_CLIENT_CONDITIONCHECKER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE6FA50)
#define RPG_CLIENT_CONDITIONCHECKER_GET_ISTICKABLE_OFFSET UNITYSDK_OFFSET(0xDE6D730)
#define RPG_CLIENT_CONDITIONCHECKER_FILLNOTIFYTYPESTO_OFFSET UNITYSDK_OFFSET(0xDE6D900)
#define RPG_CLIENT_CONDITIONCHECKER_FILLRSPCMDIDSTO_OFFSET UNITYSDK_OFFSET(0xDE6DB00)
#define RPG_CLIENT_CONDITIONCHECKER_SUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xDE6DD00)
#define RPG_CLIENT_CONDITIONCHECKER_UNSUBSCRIBECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xDE6DF00)
#define RPG_CLIENT_CONDITIONCHECKER_DOSYNCCHECK_OFFSET UNITYSDK_OFFSET(0xDE6E100)
#define RPG_CLIENT_CONDITIONCHECKER_DOASYNCCHECK_OFFSET UNITYSDK_OFFSET(0xDE6E4F0)
#define RPG_CLIENT_CONDITIONCHECKER_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xDE6E770)
#define RPG_CLIENT_CONDITIONCHECKER_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xDE6E2D0)
#define RPG_CLIENT_CONDITIONCHECKER_COLLECTREQUIREDMISSION_OFFSET UNITYSDK_OFFSET(0xDE6EDC0)
#define RPG_CLIENT_CONDITIONCHECKER_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xDE6F360)
#define RPG_CLIENT_CONDITIONCHECKER_GETCHECKITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE6F3C0)
#define RPG_CLIENT_CONDITIONCHECKER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xDE6F400)
#define RPG_CLIENT_CONDITIONCHECKER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE6F610)
#define RPG_CLIENT_CONDITIONCHECKER_ADDCHECKITEM_OFFSET UNITYSDK_OFFSET(0xDE6F6B0)
#define RPG_CLIENT_CONDITIONCHECKER_ADDCHECKITEM_OFFSET_2 UNITYSDK_OFFSET(0xDE6F7C0)
#define RPG_CLIENT_CONDITIONCHECKER_DOCHECKIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xDE6F870)
#define RPG_CLIENT_CONDITIONCHECKER_DOCHECKWITHPROMISE_OFFSET UNITYSDK_OFFSET(0xDE6F920)
#define RPG_CLIENT_CONDITIONCHECKER_COLLECTITEMPREPAREPROMISE_OFFSET UNITYSDK_OFFSET(0xDE6E9F0)
#define RPG_CLIENT_CONDITIONCHECKER_CLEARITEMPREPAREPROMISE_OFFSET UNITYSDK_OFFSET(0xDE6ED20)

namespace RPG::Client {
namespace offsets {
struct ConditionChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62319u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CheckItemList = 0x10u;
    static constexpr ::std::uint32_t kStatic__s_ItemPreparePromises = 0x26C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE6F5D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE6FA50u;
    static constexpr ::std::uintptr_t kRva_get_IsTickable = 0xDE6D730u;
    static constexpr int kSlot_get_IsTickable = 8;
    static constexpr ::std::uintptr_t kRva_FillNotifyTypesTo = 0xDE6D900u;
    static constexpr int kSlot_FillNotifyTypesTo = 9;
    static constexpr ::std::uintptr_t kRva_FillRspCmdIDsTo = 0xDE6DB00u;
    static constexpr int kSlot_FillRspCmdIDsTo = 10;
    static constexpr ::std::uintptr_t kRva_SubscribeCustomEvent = 0xDE6DD00u;
    static constexpr int kSlot_SubscribeCustomEvent = 11;
    static constexpr ::std::uintptr_t kRva_UnsubscribeCustomEvent = 0xDE6DF00u;
    static constexpr int kSlot_UnsubscribeCustomEvent = 12;
    static constexpr ::std::uintptr_t kRva_DoSyncCheck = 0xDE6E100u;
    static constexpr int kSlot_DoSyncCheck = 14;
    static constexpr ::std::uintptr_t kRva_DoAsyncCheck = 0xDE6E4F0u;
    static constexpr int kSlot_DoAsyncCheck = 5;
    static constexpr ::std::uintptr_t kRva_PrepareData = 0xDE6E770u;
    static constexpr int kSlot_PrepareData = 6;
    static constexpr ::std::uintptr_t kRva_IsDataReady = 0xDE6E2D0u;
    static constexpr int kSlot_IsDataReady = 7;
    static constexpr ::std::uintptr_t kRva_CollectRequiredMission = 0xDE6EDC0u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0xDE6F360u;
    static constexpr ::std::uintptr_t kRva_GetCheckItemList = 0xDE6F3C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xDE6F400u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE6F610u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_AddCheckItem = 0xDE6F6B0u;
    static constexpr ::std::uintptr_t kRva_AddCheckItem_2 = 0xDE6F7C0u;
    static constexpr ::std::uintptr_t kRva_DoCheckImmediate = 0xDE6F870u;
    static constexpr ::std::uintptr_t kRva_DoCheckWithPromise = 0xDE6F920u;
    static constexpr ::std::uintptr_t kRva_m_CollectItemPreparePromise = 0xDE6E9F0u;
    static constexpr ::std::uintptr_t kRva_m_ClearItemPreparePromise = 0xDE6ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionChecker_TypeDefinitionIndex = 62319u;
#pragma pack(push, 1)
class ConditionChecker : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::ConditionChecker__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::ConditionChecker__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::DJBLFPJDAHG*>* m_CheckItemList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::Promises::IPromise*>** StaticGet__s_ItemPreparePromises() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::Promises::IPromise*>**>(::Il2CppClass::GetStaticFieldFromIndex(ConditionChecker_TypeDefinitionIndex, 0x26C00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE6F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE6FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsTickable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTickable { static constexpr ::std::uintptr_t rva = 0xDE6D730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsTickable"; using Fn = Fn_get_IsTickable; };
    ::System::Boolean get_IsTickable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_GET_ISTICKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_GET_ISTICKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTickable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FillNotifyTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNotifyTypesTo { static constexpr ::std::uintptr_t rva = 0xDE6D900u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FillNotifyTypesTo"; using Fn = Fn_FillNotifyTypesTo; };
    ::System::Void FillNotifyTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_FILLNOTIFYTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_FILLNOTIFYTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillNotifyTypesTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FillRspCmdIDsTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillRspCmdIDsTo { static constexpr ::std::uintptr_t rva = 0xDE6DB00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FillRspCmdIDsTo"; using Fn = Fn_FillRspCmdIDsTo; };
    ::System::Void FillRspCmdIDsTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_FILLRSPCMDIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_FILLRSPCMDIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillRspCmdIDsTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SubscribeCustomEvent = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0xDE6DD00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SubscribeCustomEvent"; using Fn = Fn_SubscribeCustomEvent; };
    ::System::Void SubscribeCustomEvent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_SUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_SUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SubscribeCustomEvent(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_UnsubscribeCustomEvent = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnsubscribeCustomEvent { static constexpr ::std::uintptr_t rva = 0xDE6DF00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "UnsubscribeCustomEvent"; using Fn = Fn_UnsubscribeCustomEvent; };
    ::System::Void UnsubscribeCustomEvent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_UNSUBSCRIBECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_UNSUBSCRIBECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnsubscribeCustomEvent(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_DoSyncCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DoSyncCheck { static constexpr ::std::uintptr_t rva = 0xDE6E100u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DoSyncCheck"; using Fn = Fn_DoSyncCheck; };
    ::System::Boolean DoSyncCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_DOSYNCCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_DOSYNCCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DoSyncCheck() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_DoAsyncCheck = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DoAsyncCheck { static constexpr ::std::uintptr_t rva = 0xDE6E4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DoAsyncCheck"; using Fn = Fn_DoAsyncCheck; };
    ::Il2CppObject* DoAsyncCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_DOASYNCCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_DOASYNCCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DoAsyncCheck() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PrepareData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareData { static constexpr ::std::uintptr_t rva = 0xDE6E770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PrepareData"; using Fn = Fn_PrepareData; };
    ::RPG::Client::Promises::IPromise* PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_PREPAREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_PrepareData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDataReady { static constexpr ::std::uintptr_t rva = 0xDE6E2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsDataReady"; using Fn = Fn_IsDataReady; };
    ::System::Boolean IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDataReady() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CollectRequiredMission = ::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_CollectRequiredMission { static constexpr ::std::uintptr_t rva = 0xDE6EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectRequiredMission"; using Fn = Fn_CollectRequiredMission; };
    ::System::Void CollectRequiredMission(::Il2CppObject** a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_COLLECTREQUIREDMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_COLLECTREQUIREDMISSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0xDE6F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCheckItemList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCheckItemList { static constexpr ::std::uintptr_t rva = 0xDE6F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCheckItemList"; using Fn = Fn_GetCheckItemList; };
    ::Il2CppObject* GetCheckItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_GETCHECKITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_GETCHECKITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xDE6F400u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE6F610u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_AddCheckItem = ::System::Void (*)(void*, ::RPG::GameCore::ConditionType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddCheckItem { static constexpr ::std::uintptr_t rva = 0xDE6F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCheckItem"; using Fn = Fn_AddCheckItem; };
    ::System::Void AddCheckItem(::RPG::GameCore::ConditionType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_ADDCHECKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConditionType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_ADDCHECKITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCheckItem_2 = ::System::Void (*)(void*, ::DJBLFPJDAHG*, const ::MethodInfo*);
    struct Hook_AddCheckItem_2 { static constexpr ::std::uintptr_t rva = 0xDE6F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCheckItem"; using Fn = Fn_AddCheckItem_2; };
    ::System::Void AddCheckItem_2(::DJBLFPJDAHG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_ADDCHECKITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJBLFPJDAHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_ADDCHECKITEM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoCheckImmediate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DoCheckImmediate { static constexpr ::std::uintptr_t rva = 0xDE6F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCheckImmediate"; using Fn = Fn_DoCheckImmediate; };
    ::System::Boolean DoCheckImmediate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_DOCHECKIMMEDIATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_DOCHECKIMMEDIATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoCheckWithPromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DoCheckWithPromise { static constexpr ::std::uintptr_t rva = 0xDE6F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCheckWithPromise"; using Fn = Fn_DoCheckWithPromise; };
    ::Il2CppObject* DoCheckWithPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_DOCHECKWITHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_DOCHECKWITHPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectItemPreparePromise = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectItemPreparePromise { static constexpr ::std::uintptr_t rva = 0xDE6E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectItemPreparePromise"; using Fn = Fn_m_CollectItemPreparePromise; };
    ::System::Void m_CollectItemPreparePromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_COLLECTITEMPREPAREPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_COLLECTITEMPREPAREPROMISE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearItemPreparePromise = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearItemPreparePromise { static constexpr ::std::uintptr_t rva = 0xDE6ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearItemPreparePromise"; using Fn = Fn_m_ClearItemPreparePromise; };
    ::System::Void m_ClearItemPreparePromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONDITIONCHECKER_CLEARITEMPREPAREPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONDITIONCHECKER_CLEARITEMPREPAREPROMISE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionChecker) == 0x18, "ConditionChecker size mismatch");
static_assert(offsetof(ConditionChecker, m_CheckItemList) == 0x10, "ConditionChecker.m_CheckItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
