#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/ListView__BackendKind.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LISTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7DB460)
#define RPG_CLIENT_LISTVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7DB4A0)
#define RPG_CLIENT_LISTVIEW_GET_KIND_OFFSET UNITYSDK_OFFSET(0xE7D6610)
#define RPG_CLIENT_LISTVIEW_GET_STATICLISTVIEW_OFFSET UNITYSDK_OFFSET(0xE7D6650)
#define RPG_CLIENT_LISTVIEW_GET_LOOPLISTVIEW2_OFFSET UNITYSDK_OFFSET(0xE7D6690)
#define RPG_CLIENT_LISTVIEW_GET_LOOPGRIDVIEW_OFFSET UNITYSDK_OFFSET(0xE7D66E0)
#define RPG_CLIENT_LISTVIEW_GET_LOOPSTAGGEREDGRIDVIEW_OFFSET UNITYSDK_OFFSET(0xE7D6720)
#define RPG_CLIENT_LISTVIEW_GET_LOOPFLEXIBLEGRIDVIEW_OFFSET UNITYSDK_OFFSET(0xE7D6770)
#define RPG_CLIENT_LISTVIEW_GET_UNDERLYING_OFFSET UNITYSDK_OFFSET(0xE7D67C0)
#define RPG_CLIENT_LISTVIEW_GET_ITEMTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xE7D6860)
#define RPG_CLIENT_LISTVIEW_GET_ITEMSSOURCE_OFFSET UNITYSDK_OFFSET(0xE7D69B0)
#define RPG_CLIENT_LISTVIEW_GET_ITEMPREFABS_OFFSET UNITYSDK_OFFSET(0xE7D69F0)
#define RPG_CLIENT_LISTVIEW_GET_NORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0xE7D6A90)
#define RPG_CLIENT_LISTVIEW_SET_NORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0xE7D6D30)
#define RPG_CLIENT_LISTVIEW_ADD_ONSCROLL_OFFSET UNITYSDK_OFFSET(0xE7D6DA0)
#define RPG_CLIENT_LISTVIEW_REMOVE_ONSCROLL_OFFSET UNITYSDK_OFFSET(0xE7D6E00)
#define RPG_CLIENT_LISTVIEW_INIT_OFFSET UNITYSDK_OFFSET(0xE7D6E60)
#define RPG_CLIENT_LISTVIEW_NEWITEM_OFFSET UNITYSDK_OFFSET(0xE7D82A0)
#define RPG_CLIENT_LISTVIEW_GETCONTENTROOT_OFFSET UNITYSDK_OFFSET(0xE7D83F0)
#define RPG_CLIENT_LISTVIEW_LHPKOGOBKAF_OFFSET UNITYSDK_OFFSET(0xE7D8470)
#define RPG_CLIENT_LISTVIEW_ISBACKENDOWNEDCELL_OFFSET UNITYSDK_OFFSET(0xE7D8B90)
#define RPG_CLIENT_LISTVIEW_REFRESHITEMS_OFFSET UNITYSDK_OFFSET(0xE7D8D10)
#define RPG_CLIENT_LISTVIEW_CLEARITEMSSOURCE_OFFSET UNITYSDK_OFFSET(0xE7D9230)
#define RPG_CLIENT_LISTVIEW_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xE7D9280)
#define RPG_CLIENT_LISTVIEW_MOVETOITEM_OFFSET UNITYSDK_OFFSET(0xE7D9490)
#define RPG_CLIENT_LISTVIEW_SNAPTOITEM_OFFSET UNITYSDK_OFFSET(0xE7D9850)
#define RPG_CLIENT_LISTVIEW_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0xE7D9C20)
#define RPG_CLIENT_LISTVIEW_TRYGETSHOWNITEM_OFFSET UNITYSDK_OFFSET(0xE7D9F80)
#define RPG_CLIENT_LISTVIEW_INDEXOF_OFFSET UNITYSDK_OFFSET(0xE7DA160)
#define RPG_CLIENT_LISTVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xE7DA6D0)
#define RPG_CLIENT_LISTVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE7DA720)
#define RPG_CLIENT_LISTVIEW_MBHIIPNDKIE_OFFSET UNITYSDK_OFFSET(0xE7D6BF0)
#define RPG_CLIENT_LISTVIEW_EDIEDBKOMDE_OFFSET UNITYSDK_OFFSET(0xE7D74B0)
#define RPG_CLIENT_LISTVIEW_DJDEMOOOKJF_OFFSET UNITYSDK_OFFSET(0xE7D85E0)
#define RPG_CLIENT_LISTVIEW_DKPFABKAPJO_OFFSET UNITYSDK_OFFSET(0xE7D9740)
#define RPG_CLIENT_LISTVIEW_OOKKHACMJGJ_OFFSET UNITYSDK_OFFSET(0xE7D9E40)
#define RPG_CLIENT_LISTVIEW_DINDMADPLIH_OFFSET UNITYSDK_OFFSET(0xE7DA820)
#define RPG_CLIENT_LISTVIEW_PHELOCMGKFA_OFFSET UNITYSDK_OFFSET(0xE7DA8D0)
#define RPG_CLIENT_LISTVIEW_JEMCFEIACON_OFFSET UNITYSDK_OFFSET(0xE7D8080)
#define RPG_CLIENT_LISTVIEW_CIMFBCINEEN_OFFSET UNITYSDK_OFFSET(0xE7DA770)
#define RPG_CLIENT_LISTVIEW_LPEOEIHNCCG_OFFSET UNITYSDK_OFFSET(0xE7DA9A0)
#define RPG_CLIENT_LISTVIEW_IDEHKIDCJON_OFFSET UNITYSDK_OFFSET(0xE7D8EA0)
#define RPG_CLIENT_LISTVIEW_ICKMAHBJEHJ_OFFSET UNITYSDK_OFFSET(0xE7DAA10)
#define RPG_CLIENT_LISTVIEW_JMBGAJIAFKH_OFFSET UNITYSDK_OFFSET(0xE7DABC0)
#define RPG_CLIENT_LISTVIEW_BCFKKOHHPGC_OFFSET UNITYSDK_OFFSET(0xE7D81A0)
#define RPG_CLIENT_LISTVIEW_PMLMOIPEGND_OFFSET UNITYSDK_OFFSET(0xE7D7630)

namespace RPG::Client {
namespace offsets {
struct ListView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75849u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmptyStateNode = 0x18u;
    static constexpr ::std::size_t kField_m_ItemPrefabs = 0x20u;
    static constexpr ::std::size_t kField_OnScroll = 0x28u;
    static constexpr ::std::size_t kField_CMAOAKMIMLA = 0x30u;
    static constexpr ::std::size_t kField_PJBPELODMJP = 0x38u;
    static constexpr ::std::size_t kField_LKEGHLOGHDI = 0x40u;
    static constexpr ::std::size_t kField_AMFAHMJGOEE = 0x48u;
    static constexpr ::std::size_t kField_LEOKJIBKIKH = 0x50u;
    static constexpr ::std::size_t kField_JKMMNGCNCCO = 0x58u;
    static constexpr ::std::size_t kField_LOFIPGNCENB = 0x60u;
    static constexpr ::std::size_t kField_HHBBCEOGOCN = 0x68u;
    static constexpr ::std::size_t kField_CCPEAAMPFCF = 0x70u;
    static constexpr ::std::size_t kField_JGHHJCMAOAA = 0x78u;
    static constexpr ::std::size_t kField_FHALOPMGLEM = 0x80u;
    static constexpr ::std::size_t kField_LHEEJACPHGF = 0x88u;
    static constexpr ::std::uint32_t kStatic_AENNMPNKCGJ = 0xD550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7DB460u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7DB4A0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xE7D6610u;
    static constexpr ::std::uintptr_t kRva_get_StaticListView = 0xE7D6650u;
    static constexpr ::std::uintptr_t kRva_get_LoopListView2 = 0xE7D6690u;
    static constexpr ::std::uintptr_t kRva_get_LoopGridView = 0xE7D66E0u;
    static constexpr ::std::uintptr_t kRva_get_LoopStaggeredGridView = 0xE7D6720u;
    static constexpr ::std::uintptr_t kRva_get_LoopFlexibleGridView = 0xE7D6770u;
    static constexpr ::std::uintptr_t kRva_get_Underlying = 0xE7D67C0u;
    static constexpr ::std::uintptr_t kRva_get_ItemTotalCount = 0xE7D6860u;
    static constexpr ::std::uintptr_t kRva_get_ItemsSource = 0xE7D69B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemPrefabs = 0xE7D69F0u;
    static constexpr ::std::uintptr_t kRva_get_NormalizedPosition = 0xE7D6A90u;
    static constexpr ::std::uintptr_t kRva_set_NormalizedPosition = 0xE7D6D30u;
    static constexpr ::std::uintptr_t kRva_add_OnScroll = 0xE7D6DA0u;
    static constexpr ::std::uintptr_t kRva_remove_OnScroll = 0xE7D6E00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE7D6E60u;
    static constexpr ::std::uintptr_t kRva_NewItem = 0xE7D82A0u;
    static constexpr ::std::uintptr_t kRva_GetContentRoot = 0xE7D83F0u;
    static constexpr ::std::uintptr_t kRva_LHPKOGOBKAF = 0xE7D8470u;
    static constexpr ::std::uintptr_t kRva_IsBackendOwnedCell = 0xE7D8B90u;
    static constexpr ::std::uintptr_t kRva_RefreshItems = 0xE7D8D10u;
    static constexpr ::std::uintptr_t kRva_ClearItemsSource = 0xE7D9230u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xE7D9280u;
    static constexpr ::std::uintptr_t kRva_MoveToItem = 0xE7D9490u;
    static constexpr ::std::uintptr_t kRva_SnapToItem = 0xE7D9850u;
    static constexpr ::std::uintptr_t kRva_ResetPosition = 0xE7D9C20u;
    static constexpr ::std::uintptr_t kRva_TryGetShownItem = 0xE7D9F80u;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0xE7DA160u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE7DA6D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE7DA720u;
    static constexpr ::std::uintptr_t kRva_MBHIIPNDKIE = 0xE7D6BF0u;
    static constexpr ::std::uintptr_t kRva_EDIEDBKOMDE = 0xE7D74B0u;
    static constexpr ::std::uintptr_t kRva_DJDEMOOOKJF = 0xE7D85E0u;
    static constexpr ::std::uintptr_t kRva_DKPFABKAPJO = 0xE7D9740u;
    static constexpr ::std::uintptr_t kRva_OOKKHACMJGJ = 0xE7D9E40u;
    static constexpr ::std::uintptr_t kRva_DINDMADPLIH = 0xE7DA820u;
    static constexpr ::std::uintptr_t kRva_PHELOCMGKFA = 0xE7DA8D0u;
    static constexpr ::std::uintptr_t kRva_JEMCFEIACON = 0xE7D8080u;
    static constexpr ::std::uintptr_t kRva_CIMFBCINEEN = 0xE7DA770u;
    static constexpr ::std::uintptr_t kRva_LPEOEIHNCCG = 0xE7DA9A0u;
    static constexpr ::std::uintptr_t kRva_IDEHKIDCJON = 0xE7D8EA0u;
    static constexpr ::std::uintptr_t kRva_ICKMAHBJEHJ = 0xE7DAA10u;
    static constexpr ::std::uintptr_t kRva_JMBGAJIAFKH = 0xE7DABC0u;
    static constexpr ::std::uintptr_t kRva_BCFKKOHHPGC = 0xE7D81A0u;
    static constexpr ::std::uintptr_t kRva_PMLMOIPEGND = 0xE7D7630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListView_TypeDefinitionIndex = 75849u;
#pragma pack(push, 1)
class ListView : public ::UnityEngine::MonoBehaviour {
public:
    using BackendKind = ::RPG::Client::ListView__BackendKind;
    using BBOGJDFEEHG = ::RPG::Client::ListView__BBOGJDFEEHG;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::ListView__u_u_c_u_DisplayClass29_0;
    ::UnityEngine::GameObject* m_EmptyStateNode; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* m_ItemPrefabs; // 0x20
    ::Il2CppObject* OnScroll; // 0x28
    ::RPG::Client::ListView__BackendKind CMAOAKMIMLA; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::StaticListView* PJBPELODMJP; // 0x38
    ::SuperScrollView::LoopListView2* LKEGHLOGHDI; // 0x40
    ::SuperScrollView::LoopGridView* AMFAHMJGOEE; // 0x48
    ::SuperScrollView::LoopStaggeredGridView* LEOKJIBKIKH; // 0x50
    ::SuperScrollView::LoopFlexibleGridView* JKMMNGCNCCO; // 0x58
    ::RPG::Client::ListView__BBOGJDFEEHG* LOFIPGNCENB; // 0x60
    ::Il2CppObject* HHBBCEOGOCN; // 0x68
    ::System::Int32 CCPEAAMPFCF; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::Il2CppObject* JGHHJCMAOAA; // 0x78
    ::UnityEngine::UI::ScrollRect* FHALOPMGLEM; // 0x80
    ::DOKFJHDHJJJ* LHEEJACPHGF; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_AENNMPNKCGJ() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(ListView_TypeDefinitionIndex, 0xD550u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7DB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7DB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::ListView__BackendKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xE7D6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::ListView__BackendKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ListView__BackendKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StaticListView = ::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticListView { static constexpr ::std::uintptr_t rva = 0xE7D6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticListView"; using Fn = Fn_get_StaticListView; };
    ::RPG::Client::StaticListView* get_StaticListView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_STATICLISTVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_STATICLISTVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopListView2 = ::SuperScrollView::LoopListView2* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopListView2 { static constexpr ::std::uintptr_t rva = 0xE7D6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopListView2"; using Fn = Fn_get_LoopListView2; };
    ::SuperScrollView::LoopListView2* get_LoopListView2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_LOOPLISTVIEW2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListView2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_LOOPLISTVIEW2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopGridView = ::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopGridView { static constexpr ::std::uintptr_t rva = 0xE7D66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopGridView"; using Fn = Fn_get_LoopGridView; };
    ::SuperScrollView::LoopGridView* get_LoopGridView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_LOOPGRIDVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_LOOPGRIDVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopStaggeredGridView = ::SuperScrollView::LoopStaggeredGridView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopStaggeredGridView { static constexpr ::std::uintptr_t rva = 0xE7D6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopStaggeredGridView"; using Fn = Fn_get_LoopStaggeredGridView; };
    ::SuperScrollView::LoopStaggeredGridView* get_LoopStaggeredGridView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_LOOPSTAGGEREDGRIDVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopStaggeredGridView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_LOOPSTAGGEREDGRIDVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopFlexibleGridView = ::SuperScrollView::LoopFlexibleGridView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopFlexibleGridView { static constexpr ::std::uintptr_t rva = 0xE7D6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopFlexibleGridView"; using Fn = Fn_get_LoopFlexibleGridView; };
    ::SuperScrollView::LoopFlexibleGridView* get_LoopFlexibleGridView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_LOOPFLEXIBLEGRIDVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_LOOPFLEXIBLEGRIDVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Underlying = ::UnityEngine::MonoBehaviour* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Underlying { static constexpr ::std::uintptr_t rva = 0xE7D67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Underlying"; using Fn = Fn_get_Underlying; };
    ::UnityEngine::MonoBehaviour* get_Underlying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_UNDERLYING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MonoBehaviour* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_UNDERLYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemTotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemTotalCount { static constexpr ::std::uintptr_t rva = 0xE7D6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemTotalCount"; using Fn = Fn_get_ItemTotalCount; };
    ::System::Int32 get_ItemTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_ITEMTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_ITEMTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemsSource = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemsSource { static constexpr ::std::uintptr_t rva = 0xE7D69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemsSource"; using Fn = Fn_get_ItemsSource; };
    ::Il2CppObject* get_ItemsSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_ITEMSSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_ITEMSSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemPrefabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPrefabs { static constexpr ::std::uintptr_t rva = 0xE7D69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPrefabs"; using Fn = Fn_get_ItemPrefabs; };
    ::Il2CppObject* get_ItemPrefabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_ITEMPREFABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_ITEMPREFABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalizedPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalizedPosition { static constexpr ::std::uintptr_t rva = 0xE7D6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalizedPosition"; using Fn = Fn_get_NormalizedPosition; };
    ::UnityEngine::Vector2 get_NormalizedPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GET_NORMALIZEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GET_NORMALIZEDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalizedPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_NormalizedPosition { static constexpr ::std::uintptr_t rva = 0xE7D6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalizedPosition"; using Fn = Fn_set_NormalizedPosition; };
    ::System::Void set_NormalizedPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_SET_NORMALIZEDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_SET_NORMALIZEDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnScroll = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnScroll { static constexpr ::std::uintptr_t rva = 0xE7D6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnScroll"; using Fn = Fn_add_OnScroll; };
    ::System::Void add_OnScroll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_ADD_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_ADD_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnScroll = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnScroll { static constexpr ::std::uintptr_t rva = 0xE7D6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnScroll"; using Fn = Fn_remove_OnScroll; };
    ::System::Void remove_OnScroll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_REMOVE_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_REMOVE_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE7D6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NewItem = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NewItem { static constexpr ::std::uintptr_t rva = 0xE7D82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewItem"; using Fn = Fn_NewItem; };
    ::UnityEngine::GameObject* NewItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_NEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_NEWITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContentRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentRoot { static constexpr ::std::uintptr_t rva = 0xE7D83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentRoot"; using Fn = Fn_GetContentRoot; };
    ::UnityEngine::Transform* GetContentRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_GETCONTENTROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_GETCONTENTROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHPKOGOBKAF = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::UI::ScrollRect**, ::UnityEngine::RectTransform**, const ::MethodInfo*);
    struct Hook_LHPKOGOBKAF { static constexpr ::std::uintptr_t rva = 0xE7D8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHPKOGOBKAF"; using Fn = Fn_LHPKOGOBKAF; };
    ::System::Boolean LHPKOGOBKAF(::UnityEngine::Transform* a1, ::UnityEngine::UI::ScrollRect** a2, ::UnityEngine::RectTransform** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_LHPKOGOBKAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::UI::ScrollRect**, ::UnityEngine::RectTransform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_LHPKOGOBKAF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsBackendOwnedCell = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IsBackendOwnedCell { static constexpr ::std::uintptr_t rva = 0xE7D8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBackendOwnedCell"; using Fn = Fn_IsBackendOwnedCell; };
    ::System::Boolean IsBackendOwnedCell(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_ISBACKENDOWNEDCELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_ISBACKENDOWNEDCELL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshItems { static constexpr ::std::uintptr_t rva = 0xE7D8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItems"; using Fn = Fn_RefreshItems; };
    ::System::Void RefreshItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_REFRESHITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_REFRESHITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearItemsSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearItemsSource { static constexpr ::std::uintptr_t rva = 0xE7D9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearItemsSource"; using Fn = Fn_ClearItemsSource; };
    ::System::Void ClearItemsSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_CLEARITEMSSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_CLEARITEMSSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xE7D9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_PLAYFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveToItem = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveToItem { static constexpr ::std::uintptr_t rva = 0xE7D9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToItem"; using Fn = Fn_MoveToItem; };
    ::System::Void MoveToItem(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_MOVETOITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_MOVETOITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SnapToItem = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SnapToItem { static constexpr ::std::uintptr_t rva = 0xE7D9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapToItem"; using Fn = Fn_SnapToItem; };
    ::System::Void SnapToItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_SNAPTOITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_SNAPTOITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPosition { static constexpr ::std::uintptr_t rva = 0xE7D9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPosition"; using Fn = Fn_ResetPosition; };
    ::System::Void ResetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_RESETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_RESETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetShownItem = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::GameObject**, const ::MethodInfo*);
    struct Hook_TryGetShownItem { static constexpr ::std::uintptr_t rva = 0xE7D9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetShownItem"; using Fn = Fn_TryGetShownItem; };
    ::System::Boolean TryGetShownItem(::System::Int32 a1, ::UnityEngine::GameObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_TRYGETSHOWNITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::GameObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_TRYGETSHOWNITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0xE7DA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE7DA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE7DA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBHIIPNDKIE = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_MBHIIPNDKIE { static constexpr ::std::uintptr_t rva = 0xE7D6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBHIIPNDKIE"; using Fn = Fn_MBHIIPNDKIE; };
    ::UnityEngine::UI::ScrollRect* MBHIIPNDKIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_MBHIIPNDKIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_MBHIIPNDKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDIEDBKOMDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDIEDBKOMDE { static constexpr ::std::uintptr_t rva = 0xE7D74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDIEDBKOMDE"; using Fn = Fn_EDIEDBKOMDE; };
    ::System::Void EDIEDBKOMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_EDIEDBKOMDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_EDIEDBKOMDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJDEMOOOKJF = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DJDEMOOOKJF { static constexpr ::std::uintptr_t rva = 0xE7D85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDEMOOOKJF"; using Fn = Fn_DJDEMOOOKJF; };
    ::System::Boolean DJDEMOOOKJF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_DJDEMOOOKJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_DJDEMOOOKJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKPFABKAPJO = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DKPFABKAPJO { static constexpr ::std::uintptr_t rva = 0xE7D9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKPFABKAPJO"; using Fn = Fn_DKPFABKAPJO; };
    ::System::Boolean DKPFABKAPJO(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_DKPFABKAPJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_DKPFABKAPJO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OOKKHACMJGJ = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_OOKKHACMJGJ { static constexpr ::std::uintptr_t rva = 0xE7D9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKKHACMJGJ"; using Fn = Fn_OOKKHACMJGJ; };
    ::UnityEngine::Vector2 OOKKHACMJGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_OOKKHACMJGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_OOKKHACMJGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DINDMADPLIH = ::UnityEngine::Vector2 (*)(::SuperScrollView::ListItemArrangeType, const ::MethodInfo*);
    struct Hook_DINDMADPLIH { static constexpr ::std::uintptr_t rva = 0xE7DA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DINDMADPLIH"; using Fn = Fn_DINDMADPLIH; };
    static ::UnityEngine::Vector2 DINDMADPLIH(::SuperScrollView::ListItemArrangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_DINDMADPLIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::SuperScrollView::ListItemArrangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_DINDMADPLIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PHELOCMGKFA = ::UnityEngine::Vector2 (*)(::SuperScrollView::GridItemArrangeType, const ::MethodInfo*);
    struct Hook_PHELOCMGKFA { static constexpr ::std::uintptr_t rva = 0xE7DA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHELOCMGKFA"; using Fn = Fn_PHELOCMGKFA; };
    static ::UnityEngine::Vector2 PHELOCMGKFA(::SuperScrollView::GridItemArrangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_PHELOCMGKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::SuperScrollView::GridItemArrangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_PHELOCMGKFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JEMCFEIACON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEMCFEIACON { static constexpr ::std::uintptr_t rva = 0xE7D8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEMCFEIACON"; using Fn = Fn_JEMCFEIACON; };
    ::System::Void JEMCFEIACON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_JEMCFEIACON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_JEMCFEIACON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIMFBCINEEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIMFBCINEEN { static constexpr ::std::uintptr_t rva = 0xE7DA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMFBCINEEN"; using Fn = Fn_CIMFBCINEEN; };
    ::System::Void CIMFBCINEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_CIMFBCINEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_CIMFBCINEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPEOEIHNCCG = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LPEOEIHNCCG { static constexpr ::std::uintptr_t rva = 0xE7DA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPEOEIHNCCG"; using Fn = Fn_LPEOEIHNCCG; };
    ::System::Void LPEOEIHNCCG(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_LPEOEIHNCCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_LPEOEIHNCCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDEHKIDCJON = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDEHKIDCJON { static constexpr ::std::uintptr_t rva = 0xE7D8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDEHKIDCJON"; using Fn = Fn_IDEHKIDCJON; };
    ::System::Void IDEHKIDCJON(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_IDEHKIDCJON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_IDEHKIDCJON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICKMAHBJEHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKMAHBJEHJ { static constexpr ::std::uintptr_t rva = 0xE7DAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKMAHBJEHJ"; using Fn = Fn_ICKMAHBJEHJ; };
    ::System::Void ICKMAHBJEHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_ICKMAHBJEHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_ICKMAHBJEHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMBGAJIAFKH = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_JMBGAJIAFKH { static constexpr ::std::uintptr_t rva = 0xE7DABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMBGAJIAFKH"; using Fn = Fn_JMBGAJIAFKH; };
    ::Il2CppList<::System::Int32>* JMBGAJIAFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_JMBGAJIAFKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_JMBGAJIAFKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCFKKOHHPGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCFKKOHHPGC { static constexpr ::std::uintptr_t rva = 0xE7D81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFKKOHHPGC"; using Fn = Fn_BCFKKOHHPGC; };
    ::System::Void BCFKKOHHPGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_BCFKKOHHPGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_BCFKKOHHPGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMLMOIPEGND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMLMOIPEGND { static constexpr ::std::uintptr_t rva = 0xE7D7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMLMOIPEGND"; using Fn = Fn_PMLMOIPEGND; };
    ::System::Void PMLMOIPEGND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LISTVIEW_PMLMOIPEGND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LISTVIEW_PMLMOIPEGND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListView) == 0x90, "ListView size mismatch");
static_assert(offsetof(ListView, m_EmptyStateNode) == 0x18, "ListView.m_EmptyStateNode offset mismatch");
static_assert(offsetof(ListView, m_ItemPrefabs) == 0x20, "ListView.m_ItemPrefabs offset mismatch");
static_assert(offsetof(ListView, OnScroll) == 0x28, "ListView.OnScroll offset mismatch");
static_assert(offsetof(ListView, CMAOAKMIMLA) == 0x30, "ListView.CMAOAKMIMLA offset mismatch");
static_assert(offsetof(ListView, PJBPELODMJP) == 0x38, "ListView.PJBPELODMJP offset mismatch");
static_assert(offsetof(ListView, LKEGHLOGHDI) == 0x40, "ListView.LKEGHLOGHDI offset mismatch");
static_assert(offsetof(ListView, AMFAHMJGOEE) == 0x48, "ListView.AMFAHMJGOEE offset mismatch");
static_assert(offsetof(ListView, LEOKJIBKIKH) == 0x50, "ListView.LEOKJIBKIKH offset mismatch");
static_assert(offsetof(ListView, JKMMNGCNCCO) == 0x58, "ListView.JKMMNGCNCCO offset mismatch");
static_assert(offsetof(ListView, LOFIPGNCENB) == 0x60, "ListView.LOFIPGNCENB offset mismatch");
static_assert(offsetof(ListView, HHBBCEOGOCN) == 0x68, "ListView.HHBBCEOGOCN offset mismatch");
static_assert(offsetof(ListView, CCPEAAMPFCF) == 0x70, "ListView.CCPEAAMPFCF offset mismatch");
static_assert(offsetof(ListView, JGHHJCMAOAA) == 0x78, "ListView.JGHHJCMAOAA offset mismatch");
static_assert(offsetof(ListView, FHALOPMGLEM) == 0x80, "ListView.FHALOPMGLEM offset mismatch");
static_assert(offsetof(ListView, LHEEJACPHGF) == 0x88, "ListView.LHEEJACPHGF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
