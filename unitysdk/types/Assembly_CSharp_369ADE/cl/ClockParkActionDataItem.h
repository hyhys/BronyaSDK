#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE19470)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xDE18C20)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SETEFFECTDATAITEMPOOL_OFFSET UNITYSDK_OFFSET(0xDE18F00)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xDE18F50)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_ONNEW_OFFSET UNITYSDK_OFFSET(0xDE19230)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SYNCEFFECTS_OFFSET UNITYSDK_OFFSET(0xDE18CB0)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_CREATEEFFECTITEM_OFFSET UNITYSDK_OFFSET(0xDE19270)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_CLEAREFFECTS_OFFSET UNITYSDK_OFFSET(0xDE18FB0)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xDE193D0)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xDE193E0)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE193F0)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDE19400)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_OWNERCARDREF_OFFSET UNITYSDK_OFFSET(0xDE19410)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_OWNERCARDREF_OFFSET UNITYSDK_OFFSET(0xDE19420)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_EFFECTLIST_OFFSET UNITYSDK_OFFSET(0xDE19430)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_EFFECTLIST_OFFSET UNITYSDK_OFFSET(0xDE19440)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_SUCCESSEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xDE19450)
#define RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_SUCCESSEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xDE19460)

namespace RPG::Client {
namespace offsets {
struct ClockParkActionDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64037u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerCardRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SuccessEffectList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_EffectDataItemPoolRef = 0x1FFB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE19470u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE18C20u;
    static constexpr ::std::uintptr_t kRva_SetEffectDataItemPool = 0xDE18F00u;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xDE18F50u;
    static constexpr int kSlot_OnRecycle = 4;
    static constexpr ::std::uintptr_t kRva_OnNew = 0xDE19230u;
    static constexpr int kSlot_OnNew = 5;
    static constexpr ::std::uintptr_t kRva_m_SyncEffects = 0xDE18CB0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEffectItem = 0xDE19270u;
    static constexpr ::std::uintptr_t kRva_m_ClearEffects = 0xDE18FB0u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xDE193D0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xDE193E0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDE193F0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDE19400u;
    static constexpr ::std::uintptr_t kRva_get_OwnerCardRef = 0xDE19410u;
    static constexpr ::std::uintptr_t kRva_set_OwnerCardRef = 0xDE19420u;
    static constexpr ::std::uintptr_t kRva_get_EffectList = 0xDE19430u;
    static constexpr ::std::uintptr_t kRva_set_EffectList = 0xDE19440u;
    static constexpr ::std::uintptr_t kRva_get_SuccessEffectList = 0xDE19450u;
    static constexpr ::std::uintptr_t kRva_set_SuccessEffectList = 0xDE19460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkActionDataItem_TypeDefinitionIndex = 64037u;
#pragma pack(push, 1)
class ClockParkActionDataItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* m_EffectList_k_u_BackingField; // 0x10
    ::RPG::Client::ClockParkCardItem* m_OwnerCardRef_k_u_BackingField; // 0x18
    ::RPG::GameCore::ClockParkCardActionRow* m_Row_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* m_SuccessEffectList_k_u_BackingField; // 0x28
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_EffectDataItemPoolRef() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ClockParkActionDataItem_TypeDefinitionIndex, 0x1FFB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE19470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE18C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::ClockParkCardItem* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetEffectDataItemPool = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetEffectDataItemPool { static constexpr ::std::uintptr_t rva = 0xDE18F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectDataItemPool"; using Fn = Fn_SetEffectDataItemPool; };
    static ::System::Void SetEffectDataItemPool(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SETEFFECTDATAITEMPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SETEFFECTDATAITEMPOOL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnRecycle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xDE18F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Boolean OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_ONRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_ONRECYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNew { static constexpr ::std::uintptr_t rva = 0xDE19230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnNew"; using Fn = Fn_OnNew; };
    ::System::Void OnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_ONNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_ONNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_SyncEffects = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncEffects { static constexpr ::std::uintptr_t rva = 0xDE18CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncEffects"; using Fn = Fn_m_SyncEffects; };
    ::System::Void m_SyncEffects(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SYNCEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SYNCEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateEffectItem = ::RPG::Client::ClockParkEffectDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateEffectItem { static constexpr ::std::uintptr_t rva = 0xDE19270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEffectItem"; using Fn = Fn_m_CreateEffectItem; };
    ::RPG::Client::ClockParkEffectDataItem* m_CreateEffectItem(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_CREATEEFFECTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkEffectDataItem* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_CREATEEFFECTITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ClearEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearEffects { static constexpr ::std::uintptr_t rva = 0xDE18FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearEffects"; using Fn = Fn_m_ClearEffects; };
    ::System::Void m_ClearEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_CLEAREFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_CLEAREFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xDE193D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xDE193E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ClockParkCardActionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDE193F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ClockParkCardActionRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkCardActionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkCardActionRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDE19400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::ClockParkCardActionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkCardActionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerCardRef = ::RPG::Client::ClockParkCardItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerCardRef { static constexpr ::std::uintptr_t rva = 0xDE19410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerCardRef"; using Fn = Fn_get_OwnerCardRef; };
    ::RPG::Client::ClockParkCardItem* get_OwnerCardRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_OWNERCARDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkCardItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_OWNERCARDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerCardRef = ::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*);
    struct Hook_set_OwnerCardRef { static constexpr ::std::uintptr_t rva = 0xDE19420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerCardRef"; using Fn = Fn_set_OwnerCardRef; };
    ::System::Void set_OwnerCardRef(::RPG::Client::ClockParkCardItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_OWNERCARDREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_OWNERCARDREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectList = ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectList { static constexpr ::std::uintptr_t rva = 0xDE19430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectList"; using Fn = Fn_get_EffectList; };
    ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* get_EffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_EFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_EFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>*, const ::MethodInfo*);
    struct Hook_set_EffectList { static constexpr ::std::uintptr_t rva = 0xDE19440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectList"; using Fn = Fn_set_EffectList; };
    ::System::Void set_EffectList(::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_EFFECTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_EFFECTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuccessEffectList = ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuccessEffectList { static constexpr ::std::uintptr_t rva = 0xDE19450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuccessEffectList"; using Fn = Fn_get_SuccessEffectList; };
    ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* get_SuccessEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_SUCCESSEFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_GET_SUCCESSEFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SuccessEffectList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>*, const ::MethodInfo*);
    struct Hook_set_SuccessEffectList { static constexpr ::std::uintptr_t rva = 0xDE19460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuccessEffectList"; using Fn = Fn_set_SuccessEffectList; };
    ::System::Void set_SuccessEffectList(::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_SUCCESSEFFECTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKACTIONDATAITEM_SET_SUCCESSEFFECTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkActionDataItem) == 0x38, "ClockParkActionDataItem size mismatch");
static_assert(offsetof(ClockParkActionDataItem, m_EffectList_k_u_BackingField) == 0x10, "ClockParkActionDataItem.m_EffectList_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkActionDataItem, m_OwnerCardRef_k_u_BackingField) == 0x18, "ClockParkActionDataItem.m_OwnerCardRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkActionDataItem, m_Row_k_u_BackingField) == 0x20, "ClockParkActionDataItem.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkActionDataItem, m_SuccessEffectList_k_u_BackingField) == 0x28, "ClockParkActionDataItem.m_SuccessEffectList_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkActionDataItem, m_ActionID_k_u_BackingField) == 0x30, "ClockParkActionDataItem.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
