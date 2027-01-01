#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF209BA0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_GET_CURRENTBOARDOBJ_OFFSET UNITYSDK_OFFSET(0xF1FD030)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_GET_CURRROW_OFFSET UNITYSDK_OFFSET(0xF209660)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SET_CURRROW_OFFSET UNITYSDK_OFFSET(0xF209670)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_GET_CURRCOL_OFFSET UNITYSDK_OFFSET(0xF2096E0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SET_CURRCOL_OFFSET UNITYSDK_OFFSET(0xF2096F0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_INITITEM_OFFSET UNITYSDK_OFFSET(0xF1FE280)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_REFRESHOBJECTSTATUS_OFFSET UNITYSDK_OFFSET(0xF209760)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_HIDEBOARD_OFFSET UNITYSDK_OFFSET(0xF208D30)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SETROWCOL_OFFSET UNITYSDK_OFFSET(0xF2099C0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SETCURRROWCOL_OFFSET UNITYSDK_OFFSET(0xF209A40)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_DELAYSHOW_OFFSET UNITYSDK_OFFSET(0xF208510)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF209B40)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_DELAYSHOW_B_19_0_OFFSET UNITYSDK_OFFSET(0xF209BB0)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassPuzzleItemBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83612u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoardList = 0x18u;
    static constexpr ::std::size_t kField_Row = 0x20u;
    static constexpr ::std::size_t kField_Col = 0x24u;
    static constexpr ::std::size_t kField_COAMCKILKPH = 0x28u;
    static constexpr ::std::size_t kField_MLJDEBILGBO = 0x30u;
    static constexpr ::std::size_t kField_GOEFKNCNFOK = 0x34u;
    static constexpr ::std::size_t kField_INJOLCOINOA = 0x38u;
    static constexpr ::std::size_t kField_FIOONNCIFBA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF209BA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBoardObj = 0xF1FD030u;
    static constexpr ::std::uintptr_t kRva_get_CurrRow = 0xF209660u;
    static constexpr ::std::uintptr_t kRva_set_CurrRow = 0xF209670u;
    static constexpr ::std::uintptr_t kRva_get_CurrCol = 0xF2096E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrCol = 0xF2096F0u;
    static constexpr ::std::uintptr_t kRva_InitItem = 0xF1FE280u;
    static constexpr ::std::uintptr_t kRva_RefreshObjectStatus = 0xF209760u;
    static constexpr int kSlot_RefreshObjectStatus = 4;
    static constexpr ::std::uintptr_t kRva_HideBoard = 0xF208D30u;
    static constexpr int kSlot_HideBoard = 5;
    static constexpr ::std::uintptr_t kRva_SetRowCol = 0xF2099C0u;
    static constexpr ::std::uintptr_t kRva_SetCurrRowCol = 0xF209A40u;
    static constexpr ::std::uintptr_t kRva_DelayShow = 0xF208510u;
    static constexpr int kSlot_DelayShow = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF209B40u;
    static constexpr ::std::uintptr_t kRva_m_DelayShow_b_u_19_0 = 0xF209BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassPuzzleItemBase_TypeDefinitionIndex = 83612u;
#pragma pack(push, 1)
class WormCompassPuzzleItemBase : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* BoardList; // 0x18
    ::System::Int32 Row; // 0x20
    ::System::Int32 Col; // 0x24
    ::RPG::Client::Prop::WormCompassPuzzleBoard* COAMCKILKPH; // 0x28
    ::System::Int32 MLJDEBILGBO; // 0x30
    ::System::Int32 GOEFKNCNFOK; // 0x34
    ::System::Boolean INJOLCOINOA; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::Coroutine* FIOONNCIFBA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF209BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentBoardObj = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBoardObj { static constexpr ::std::uintptr_t rva = 0xF1FD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBoardObj"; using Fn = Fn_get_CurrentBoardObj; };
    ::UnityEngine::GameObject* get_CurrentBoardObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_GET_CURRENTBOARDOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_GET_CURRENTBOARDOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrRow = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrRow { static constexpr ::std::uintptr_t rva = 0xF209660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrRow"; using Fn = Fn_get_CurrRow; };
    ::System::Int32 get_CurrRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_GET_CURRROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_GET_CURRROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrRow = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrRow { static constexpr ::std::uintptr_t rva = 0xF209670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrRow"; using Fn = Fn_set_CurrRow; };
    ::System::Void set_CurrRow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SET_CURRROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SET_CURRROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrCol = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrCol { static constexpr ::std::uintptr_t rva = 0xF2096E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrCol"; using Fn = Fn_get_CurrCol; };
    ::System::Int32 get_CurrCol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_GET_CURRCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_GET_CURRCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrCol = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrCol { static constexpr ::std::uintptr_t rva = 0xF2096F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrCol"; using Fn = Fn_set_CurrCol; };
    ::System::Void set_CurrCol(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SET_CURRCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SET_CURRCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitItem = ::System::Void (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleBoard*, const ::MethodInfo*);
    struct Hook_InitItem { static constexpr ::std::uintptr_t rva = 0xF1FE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitItem"; using Fn = Fn_InitItem; };
    ::System::Void InitItem(::RPG::Client::Prop::WormCompassPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_INITITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_INITITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshObjectStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshObjectStatus { static constexpr ::std::uintptr_t rva = 0xF209760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshObjectStatus"; using Fn = Fn_RefreshObjectStatus; };
    ::System::Void RefreshObjectStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_REFRESHOBJECTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_REFRESHOBJECTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshObjectStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HideBoard = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HideBoard { static constexpr ::std::uintptr_t rva = 0xF208D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HideBoard"; using Fn = Fn_HideBoard; };
    ::System::Void HideBoard(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_HIDEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_HIDEBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HideBoard(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetRowCol = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRowCol { static constexpr ::std::uintptr_t rva = 0xF2099C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRowCol"; using Fn = Fn_SetRowCol; };
    ::System::Void SetRowCol(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SETROWCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SETROWCOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCurrRowCol = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurrRowCol { static constexpr ::std::uintptr_t rva = 0xF209A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrRowCol"; using Fn = Fn_SetCurrRowCol; };
    ::System::Void SetCurrRowCol(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SETCURRROWCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_SETCURRROWCOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DelayShow = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelayShow { static constexpr ::std::uintptr_t rva = 0xF208510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DelayShow"; using Fn = Fn_DelayShow; };
    ::System::Void DelayShow(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_DELAYSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_DELAYSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DelayShow(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF209B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DelayShow_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DelayShow_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xF209BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DelayShow>b__19_0"; using Fn = Fn_m_DelayShow_b_u_19_0; };
    ::System::Void m_DelayShow_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_DELAYSHOW_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEMBASE_DELAYSHOW_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassPuzzleItemBase) == 0x48, "WormCompassPuzzleItemBase size mismatch");
static_assert(offsetof(WormCompassPuzzleItemBase, BoardList) == 0x18, "WormCompassPuzzleItemBase.BoardList offset mismatch");
static_assert(offsetof(WormCompassPuzzleItemBase, Row) == 0x20, "WormCompassPuzzleItemBase.Row offset mismatch");
static_assert(offsetof(WormCompassPuzzleItemBase, Col) == 0x24, "WormCompassPuzzleItemBase.Col offset mismatch");
static_assert(offsetof(WormCompassPuzzleItemBase, COAMCKILKPH) == 0x28, "WormCompassPuzzleItemBase.COAMCKILKPH offset mismatch");
static_assert(offsetof(WormCompassPuzzleItemBase, MLJDEBILGBO) == 0x30, "WormCompassPuzzleItemBase.MLJDEBILGBO offset mismatch");
static_assert(offsetof(WormCompassPuzzleItemBase, GOEFKNCNFOK) == 0x34, "WormCompassPuzzleItemBase.GOEFKNCNFOK offset mismatch");
static_assert(offsetof(WormCompassPuzzleItemBase, INJOLCOINOA) == 0x38, "WormCompassPuzzleItemBase.INJOLCOINOA offset mismatch");
static_assert(offsetof(WormCompassPuzzleItemBase, FIOONNCIFBA) == 0x40, "WormCompassPuzzleItemBase.FIOONNCIFBA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
