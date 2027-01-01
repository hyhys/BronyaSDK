#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PILETOAST_CTOR_OFFSET UNITYSDK_OFFSET(0xEF34900)
#define RPG_CLIENT_PILETOAST_PILE_OFFSET UNITYSDK_OFFSET(0xEF30F80)
#define RPG_CLIENT_PILETOAST_START_OFFSET UNITYSDK_OFFSET(0xEF31300)
#define RPG_CLIENT_PILETOAST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEF31950)
#define RPG_CLIENT_PILETOAST_UPDATE_OFFSET UNITYSDK_OFFSET(0xEF31CA0)
#define RPG_CLIENT_PILETOAST_PILESTRUCT_OFFSET UNITYSDK_OFFSET(0xEF32B50)
#define RPG_CLIENT_PILETOAST_PILESTRING_OFFSET UNITYSDK_OFFSET(0xEF32C90)
#define RPG_CLIENT_PILETOAST_PILETEXTID_OFFSET UNITYSDK_OFFSET(0xEF32D80)
#define RPG_CLIENT_PILETOAST_CONTROLPERSISTENTPILETOAST_OFFSET UNITYSDK_OFFSET(0xEF32E50)
#define RPG_CLIENT_PILETOAST_IGNOREPILETOAST_OFFSET UNITYSDK_OFFSET(0xEF33270)
#define RPG_CLIENT_PILETOAST_TOASTCENTERSTRUCT_OFFSET UNITYSDK_OFFSET(0xEF33440)
#define RPG_CLIENT_PILETOAST_TOASTCENTERSTRING_OFFSET UNITYSDK_OFFSET(0xEF33660)
#define RPG_CLIENT_PILETOAST_TOASTCENTERTEXTID_OFFSET UNITYSDK_OFFSET(0xEF336D0)
#define RPG_CLIENT_PILETOAST_SHOWCENTERTOAST_OFFSET UNITYSDK_OFFSET(0xEF33580)
#define RPG_CLIENT_PILETOAST_ADDTOPILE_OFFSET UNITYSDK_OFFSET(0xEF31120)
#define RPG_CLIENT_PILETOAST_ONASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xEF33B00)
#define RPG_CLIENT_PILETOAST_ONPERSISTENTASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xEF34030)
#define RPG_CLIENT_PILETOAST_ONHINTITEMLOADFINISH_OFFSET UNITYSDK_OFFSET(0xEF33FC0)
#define RPG_CLIENT_PILETOAST_FADEIN_OFFSET UNITYSDK_OFFSET(0xEF32190)
#define RPG_CLIENT_PILETOAST_SHOWING_OFFSET UNITYSDK_OFFSET(0xEF322E0)
#define RPG_CLIENT_PILETOAST_FADEOUT_OFFSET UNITYSDK_OFFSET(0xEF32390)
#define RPG_CLIENT_PILETOAST_ENTERMOVING_OFFSET UNITYSDK_OFFSET(0xEF339E0)
#define RPG_CLIENT_PILETOAST_ENDMOVING_OFFSET UNITYSDK_OFFSET(0xEF326E0)
#define RPG_CLIENT_PILETOAST_GETTRANSIENTCAPACITY_OFFSET UNITYSDK_OFFSET(0xEF33910)
#define RPG_CLIENT_PILETOAST_GETACTIVETRANSIENTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xEF33880)
#define RPG_CLIENT_PILETOAST_NORMALIZETRANSIENTITEMPOSITIONS_OFFSET UNITYSDK_OFFSET(0xEF34440)
#define RPG_CLIENT_PILETOAST_EXPIREOLDESTTRANSIENTITEM_OFFSET UNITYSDK_OFFSET(0xEF33960)
#define RPG_CLIENT_PILETOAST_SHOWPERSISTENTPILETOAST_OFFSET UNITYSDK_OFFSET(0xEF32F00)
#define RPG_CLIENT_PILETOAST_CLOSEPERSISTENTPILETOAST_OFFSET UNITYSDK_OFFSET(0xEF33120)
#define RPG_CLIENT_PILETOAST_DISMISSPERSISTENTPILETOAST_OFFSET UNITYSDK_OFFSET(0xEF333B0)
#define RPG_CLIENT_PILETOAST_TRYSHOWPERSISTENTPILETOAST_OFFSET UNITYSDK_OFFSET(0xEF32960)
#define RPG_CLIENT_PILETOAST_UPDATEPERSISTENTITEM_OFFSET UNITYSDK_OFFSET(0xEF325B0)
#define RPG_CLIENT_PILETOAST_RELEASEPERSISTENTSLOT_OFFSET UNITYSDK_OFFSET(0xEF34870)
#define RPG_CLIENT_PILETOAST_GETNEXTINDEX_OFFSET UNITYSDK_OFFSET(0xEF34380)
#define RPG_CLIENT_PILETOAST_APPLYLATENCYLAG_OFFSET UNITYSDK_OFFSET(0xEF343E0)

namespace RPG::Client {
namespace offsets {
struct PileToast_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76289u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Moving = 0x18u;
    static constexpr ::std::size_t kField_m_MovingPoint = 0x1Cu;
    static constexpr ::std::size_t kField_m_Header = 0x20u;
    static constexpr ::std::size_t kField_m_ReadyItemCount = 0x24u;
    static constexpr ::std::size_t kField_m_Items = 0x28u;
    static constexpr ::std::size_t kField_m_PersistentItem = 0x30u;
    static constexpr ::std::size_t kField_m_Msgs = 0x38u;
    static constexpr ::std::size_t kField_m_IsIgnore = 0x40u;
    static constexpr ::std::size_t kField_m_PersistentSlotReserved = 0x41u;
    static constexpr ::std::size_t kField_m_PersistentUniqueName = 0x48u;
    static constexpr ::std::size_t kField_m_PersistentOwnerToken = 0x50u;
    static constexpr ::std::size_t kField_m_PendingPersistentControl = 0x58u;
    static constexpr ::std::size_t kField_m_AssetOperations = 0x60u;
    static constexpr ::std::size_t kField_m_PersistentAssetOperation = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF34900u;
    static constexpr ::std::uintptr_t kRva_Pile = 0xEF30F80u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEF31300u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEF31950u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEF31CA0u;
    static constexpr ::std::uintptr_t kRva_m_PileStruct = 0xEF32B50u;
    static constexpr ::std::uintptr_t kRva_m_PileString = 0xEF32C90u;
    static constexpr ::std::uintptr_t kRva_m_PileTextID = 0xEF32D80u;
    static constexpr ::std::uintptr_t kRva_m_ControlPersistentPileToast = 0xEF32E50u;
    static constexpr ::std::uintptr_t kRva_m_IgnorePileToast = 0xEF33270u;
    static constexpr ::std::uintptr_t kRva_m_ToastCenterStruct = 0xEF33440u;
    static constexpr ::std::uintptr_t kRva_m_ToastCenterString = 0xEF33660u;
    static constexpr ::std::uintptr_t kRva_m_ToastCenterTextID = 0xEF336D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowCenterToast = 0xEF33580u;
    static constexpr ::std::uintptr_t kRva_m_AddToPile = 0xEF31120u;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoad = 0xEF33B00u;
    static constexpr ::std::uintptr_t kRva_m_OnPersistentAsyncLoad = 0xEF34030u;
    static constexpr ::std::uintptr_t kRva_m_OnHintItemLoadFinish = 0xEF33FC0u;
    static constexpr ::std::uintptr_t kRva_m_FadeIn = 0xEF32190u;
    static constexpr ::std::uintptr_t kRva_m_Showing = 0xEF322E0u;
    static constexpr ::std::uintptr_t kRva_m_FadeOut = 0xEF32390u;
    static constexpr ::std::uintptr_t kRva_m_EnterMoving = 0xEF339E0u;
    static constexpr ::std::uintptr_t kRva_m_EndMoving = 0xEF326E0u;
    static constexpr ::std::uintptr_t kRva_m_GetTransientCapacity = 0xEF33910u;
    static constexpr ::std::uintptr_t kRva_m_GetActiveTransientItemCount = 0xEF33880u;
    static constexpr ::std::uintptr_t kRva_m_NormalizeTransientItemPositions = 0xEF34440u;
    static constexpr ::std::uintptr_t kRva_m_ExpireOldestTransientItem = 0xEF33960u;
    static constexpr ::std::uintptr_t kRva_m_ShowPersistentPileToast = 0xEF32F00u;
    static constexpr ::std::uintptr_t kRva_m_ClosePersistentPileToast = 0xEF33120u;
    static constexpr ::std::uintptr_t kRva_m_DismissPersistentPileToast = 0xEF333B0u;
    static constexpr ::std::uintptr_t kRva_m_TryShowPersistentPileToast = 0xEF32960u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePersistentItem = 0xEF325B0u;
    static constexpr ::std::uintptr_t kRva_m_ReleasePersistentSlot = 0xEF34870u;
    static constexpr ::std::uintptr_t kRva_m_GetNextIndex = 0xEF34380u;
    static constexpr ::std::uintptr_t kRva_m_ApplyLatencyLag = 0xEF343E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PileToast_TypeDefinitionIndex = 76289u;
#pragma pack(push, 1)
class PileToast : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::PileToast__u_u_c;
    ::System::Boolean m_Moving; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_MovingPoint; // 0x1C
    ::System::UInt32 m_Header; // 0x20
    ::System::Int32 m_ReadyItemCount; // 0x24
    ::Il2CppArray<::RPG::Client::ToastHintItem*>* m_Items; // 0x28
    ::RPG::Client::ToastHintItem* m_PersistentItem; // 0x30
    ::Il2CppObject* m_Msgs; // 0x38
    ::System::Boolean m_IsIgnore; // 0x40
    ::System::Boolean m_PersistentSlotReserved; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::System::String* m_PersistentUniqueName; // 0x48
    ::System::String* m_PersistentOwnerToken; // 0x50
    ::MDJGHNGBMIC* m_PendingPersistentControl; // 0x58
    ::Il2CppArray<::RPG::Client::IAssetOperation*>* m_AssetOperations; // 0x60
    ::RPG::Client::IAssetOperation* m_PersistentAssetOperation; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF34900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pile = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Pile { static constexpr ::std::uintptr_t rva = 0xEF30F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pile"; using Fn = Fn_Pile; };
    ::System::Void Pile(::System::String* a1, ::System::String* a2, ::RPG::Client::TextID a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_PILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_PILE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEF31300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEF31950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEF31CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PileStruct = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PileStruct { static constexpr ::std::uintptr_t rva = 0xEF32B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PileStruct"; using Fn = Fn_m_PileStruct; };
    ::System::Void m_PileStruct(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_PILESTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_PILESTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PileString = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PileString { static constexpr ::std::uintptr_t rva = 0xEF32C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PileString"; using Fn = Fn_m_PileString; };
    ::System::Void m_PileString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_PILESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_PILESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PileTextID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PileTextID { static constexpr ::std::uintptr_t rva = 0xEF32D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PileTextID"; using Fn = Fn_m_PileTextID; };
    ::System::Void m_PileTextID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_PILETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_PILETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ControlPersistentPileToast = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ControlPersistentPileToast { static constexpr ::std::uintptr_t rva = 0xEF32E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ControlPersistentPileToast"; using Fn = Fn_m_ControlPersistentPileToast; };
    ::System::Void m_ControlPersistentPileToast(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_CONTROLPERSISTENTPILETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_CONTROLPERSISTENTPILETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IgnorePileToast = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IgnorePileToast { static constexpr ::std::uintptr_t rva = 0xEF33270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IgnorePileToast"; using Fn = Fn_m_IgnorePileToast; };
    ::System::Void m_IgnorePileToast(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_IGNOREPILETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_IGNOREPILETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToastCenterStruct = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ToastCenterStruct { static constexpr ::std::uintptr_t rva = 0xEF33440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToastCenterStruct"; using Fn = Fn_m_ToastCenterStruct; };
    ::System::Void m_ToastCenterStruct(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_TOASTCENTERSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_TOASTCENTERSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToastCenterString = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ToastCenterString { static constexpr ::std::uintptr_t rva = 0xEF33660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToastCenterString"; using Fn = Fn_m_ToastCenterString; };
    ::System::Void m_ToastCenterString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_TOASTCENTERSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_TOASTCENTERSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToastCenterTextID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ToastCenterTextID { static constexpr ::std::uintptr_t rva = 0xEF336D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToastCenterTextID"; using Fn = Fn_m_ToastCenterTextID; };
    ::System::Void m_ToastCenterTextID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_TOASTCENTERTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_TOASTCENTERTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowCenterToast = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowCenterToast { static constexpr ::std::uintptr_t rva = 0xEF33580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowCenterToast"; using Fn = Fn_m_ShowCenterToast; };
    ::System::Void m_ShowCenterToast(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_SHOWCENTERTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_SHOWCENTERTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddToPile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddToPile { static constexpr ::std::uintptr_t rva = 0xEF31120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToPile"; using Fn = Fn_m_AddToPile; };
    ::System::Void m_AddToPile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_ADDTOPILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_ADDTOPILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAsyncLoad = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoad { static constexpr ::std::uintptr_t rva = 0xEF33B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoad"; using Fn = Fn_m_OnAsyncLoad; };
    ::System::Boolean m_OnAsyncLoad(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_ONASYNCLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_ONASYNCLOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPersistentAsyncLoad = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_OnPersistentAsyncLoad { static constexpr ::std::uintptr_t rva = 0xEF34030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPersistentAsyncLoad"; using Fn = Fn_m_OnPersistentAsyncLoad; };
    ::System::Boolean m_OnPersistentAsyncLoad(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_ONPERSISTENTASYNCLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_ONPERSISTENTASYNCLOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHintItemLoadFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHintItemLoadFinish { static constexpr ::std::uintptr_t rva = 0xEF33FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHintItemLoadFinish"; using Fn = Fn_m_OnHintItemLoadFinish; };
    ::System::Void m_OnHintItemLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_ONHINTITEMLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_ONHINTITEMLOADFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FadeIn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FadeIn { static constexpr ::std::uintptr_t rva = 0xEF32190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FadeIn"; using Fn = Fn_m_FadeIn; };
    ::System::Void m_FadeIn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_FADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_FADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Showing = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_Showing { static constexpr ::std::uintptr_t rva = 0xEF322E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Showing"; using Fn = Fn_m_Showing; };
    ::System::Void m_Showing(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_SHOWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_SHOWING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FadeOut = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FadeOut { static constexpr ::std::uintptr_t rva = 0xEF32390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FadeOut"; using Fn = Fn_m_FadeOut; };
    ::System::Void m_FadeOut(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_FADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_FADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnterMoving = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterMoving { static constexpr ::std::uintptr_t rva = 0xEF339E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterMoving"; using Fn = Fn_m_EnterMoving; };
    ::System::Void m_EnterMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_ENTERMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_ENTERMOVING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EndMoving = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndMoving { static constexpr ::std::uintptr_t rva = 0xEF326E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndMoving"; using Fn = Fn_m_EndMoving; };
    ::System::Void m_EndMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_ENDMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_ENDMOVING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTransientCapacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTransientCapacity { static constexpr ::std::uintptr_t rva = 0xEF33910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTransientCapacity"; using Fn = Fn_m_GetTransientCapacity; };
    ::System::Int32 m_GetTransientCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_GETTRANSIENTCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_GETTRANSIENTCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActiveTransientItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetActiveTransientItemCount { static constexpr ::std::uintptr_t rva = 0xEF33880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActiveTransientItemCount"; using Fn = Fn_m_GetActiveTransientItemCount; };
    ::System::Int32 m_GetActiveTransientItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_GETACTIVETRANSIENTITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_GETACTIVETRANSIENTITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NormalizeTransientItemPositions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NormalizeTransientItemPositions { static constexpr ::std::uintptr_t rva = 0xEF34440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NormalizeTransientItemPositions"; using Fn = Fn_m_NormalizeTransientItemPositions; };
    ::System::Void m_NormalizeTransientItemPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_NORMALIZETRANSIENTITEMPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_NORMALIZETRANSIENTITEMPOSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExpireOldestTransientItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExpireOldestTransientItem { static constexpr ::std::uintptr_t rva = 0xEF33960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExpireOldestTransientItem"; using Fn = Fn_m_ExpireOldestTransientItem; };
    ::System::Void m_ExpireOldestTransientItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_EXPIREOLDESTTRANSIENTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_EXPIREOLDESTTRANSIENTITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPersistentPileToast = ::System::Void (*)(void*, ::MDJGHNGBMIC*, const ::MethodInfo*);
    struct Hook_m_ShowPersistentPileToast { static constexpr ::std::uintptr_t rva = 0xEF32F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowPersistentPileToast"; using Fn = Fn_m_ShowPersistentPileToast; };
    ::System::Void m_ShowPersistentPileToast(::MDJGHNGBMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_SHOWPERSISTENTPILETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDJGHNGBMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_SHOWPERSISTENTPILETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClosePersistentPileToast = ::System::Void (*)(void*, ::MDJGHNGBMIC*, const ::MethodInfo*);
    struct Hook_m_ClosePersistentPileToast { static constexpr ::std::uintptr_t rva = 0xEF33120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClosePersistentPileToast"; using Fn = Fn_m_ClosePersistentPileToast; };
    ::System::Void m_ClosePersistentPileToast(::MDJGHNGBMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_CLOSEPERSISTENTPILETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDJGHNGBMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_CLOSEPERSISTENTPILETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DismissPersistentPileToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DismissPersistentPileToast { static constexpr ::std::uintptr_t rva = 0xEF333B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DismissPersistentPileToast"; using Fn = Fn_m_DismissPersistentPileToast; };
    ::System::Void m_DismissPersistentPileToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_DISMISSPERSISTENTPILETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_DISMISSPERSISTENTPILETOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowPersistentPileToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowPersistentPileToast { static constexpr ::std::uintptr_t rva = 0xEF32960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowPersistentPileToast"; using Fn = Fn_m_TryShowPersistentPileToast; };
    ::System::Void m_TryShowPersistentPileToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_TRYSHOWPERSISTENTPILETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_TRYSHOWPERSISTENTPILETOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePersistentItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePersistentItem { static constexpr ::std::uintptr_t rva = 0xEF325B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePersistentItem"; using Fn = Fn_m_UpdatePersistentItem; };
    ::System::Void m_UpdatePersistentItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_UPDATEPERSISTENTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_UPDATEPERSISTENTITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleasePersistentSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleasePersistentSlot { static constexpr ::std::uintptr_t rva = 0xEF34870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleasePersistentSlot"; using Fn = Fn_m_ReleasePersistentSlot; };
    ::System::Void m_ReleasePersistentSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_RELEASEPERSISTENTSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_RELEASEPERSISTENTSLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNextIndex = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetNextIndex { static constexpr ::std::uintptr_t rva = 0xEF34380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextIndex"; using Fn = Fn_m_GetNextIndex; };
    ::System::UInt32 m_GetNextIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_GETNEXTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_GETNEXTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyLatencyLag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyLatencyLag { static constexpr ::std::uintptr_t rva = 0xEF343E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyLatencyLag"; using Fn = Fn_m_ApplyLatencyLag; };
    ::System::Void m_ApplyLatencyLag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PILETOAST_APPLYLATENCYLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PILETOAST_APPLYLATENCYLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PileToast) == 0x70, "PileToast size mismatch");
static_assert(offsetof(PileToast, m_Moving) == 0x18, "PileToast.m_Moving offset mismatch");
static_assert(offsetof(PileToast, m_MovingPoint) == 0x1C, "PileToast.m_MovingPoint offset mismatch");
static_assert(offsetof(PileToast, m_Header) == 0x20, "PileToast.m_Header offset mismatch");
static_assert(offsetof(PileToast, m_ReadyItemCount) == 0x24, "PileToast.m_ReadyItemCount offset mismatch");
static_assert(offsetof(PileToast, m_Items) == 0x28, "PileToast.m_Items offset mismatch");
static_assert(offsetof(PileToast, m_PersistentItem) == 0x30, "PileToast.m_PersistentItem offset mismatch");
static_assert(offsetof(PileToast, m_Msgs) == 0x38, "PileToast.m_Msgs offset mismatch");
static_assert(offsetof(PileToast, m_IsIgnore) == 0x40, "PileToast.m_IsIgnore offset mismatch");
static_assert(offsetof(PileToast, m_PersistentSlotReserved) == 0x41, "PileToast.m_PersistentSlotReserved offset mismatch");
static_assert(offsetof(PileToast, m_PersistentUniqueName) == 0x48, "PileToast.m_PersistentUniqueName offset mismatch");
static_assert(offsetof(PileToast, m_PersistentOwnerToken) == 0x50, "PileToast.m_PersistentOwnerToken offset mismatch");
static_assert(offsetof(PileToast, m_PendingPersistentControl) == 0x58, "PileToast.m_PendingPersistentControl offset mismatch");
static_assert(offsetof(PileToast, m_AssetOperations) == 0x60, "PileToast.m_AssetOperations offset mismatch");
static_assert(offsetof(PileToast, m_PersistentAssetOperation) == 0x68, "PileToast.m_PersistentAssetOperation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
