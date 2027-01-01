#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseItemState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HexPuzzleItemBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBCAOOBFHEA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF1161B0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1161D0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF115220)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF115620)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONHOVER_OFFSET UNITYSDK_OFFSET(0xF1157A0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONHOVEREXIT_OFFSET UNITYSDK_OFFSET(0xF1159B0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_TICK_OFFSET UNITYSDK_OFFSET(0xF115C40)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF116050)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETCOORDANDPOSITION_OFFSET UNITYSDK_OFFSET(0xF114590)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETNEXTCOORDANDPOSITION_OFFSET UNITYSDK_OFFSET(0xF112FB0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_RESETLASTCOORDANDPOSITION_OFFSET UNITYSDK_OFFSET(0xF1120E0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETCENTER_OFFSET UNITYSDK_OFFSET(0xF113020)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ISINANIMATION_OFFSET UNITYSDK_OFFSET(0xF10FF70)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ISMATCHITEM_OFFSET UNITYSDK_OFFSET(0xF113090)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ISMATCHITEMFAILD_OFFSET UNITYSDK_OFFSET(0xF113100)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETROTATECURVE_OFFSET UNITYSDK_OFFSET(0xF1160B0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_GETNEXTCOORD_OFFSET UNITYSDK_OFFSET(0xF112020)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETANIMATOR_OFFSET UNITYSDK_OFFSET(0xF116100)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_GETISHOVER_OFFSET UNITYSDK_OFFSET(0xF116150)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ROTATE_OFFSET UNITYSDK_OFFSET(0xF112140)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETINSERTIONHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xF111A20)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETINSERTIONSTATE_OFFSET UNITYSDK_OFFSET(0xF110630)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETBASEITEMHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xF115840)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETBASEITEMSTATE_OFFSET UNITYSDK_OFFSET(0xF115A20)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETREDHIT_OFFSET UNITYSDK_OFFSET(0xF112060)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETSCALEWITHANIMATION_OFFSET UNITYSDK_OFFSET(0xF114F10)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETTRANSFERSTATE_OFFSET UNITYSDK_OFFSET(0xF10FFF0)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETDITHERALPHAWITHANIMATION_OFFSET UNITYSDK_OFFSET(0xF114620)
#define RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_LMBBJGLAKIJ_OFFSET UNITYSDK_OFFSET(0xF115440)

namespace RPG::Client::Prop {
namespace offsets {
struct InsertionPuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83274u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRefreshPosition = 0x30u;
    static constexpr ::std::size_t kField_IsInteractable = 0x31u;
    static constexpr ::std::size_t kField_IsDisable = 0x32u;
    static constexpr ::std::size_t kField_IsRetreat = 0x33u;
    static constexpr ::std::size_t kField_IsExit = 0x34u;
    static constexpr ::std::size_t kField_IsTarget = 0x35u;
    static constexpr ::std::size_t kField_IsInsertion = 0x36u;
    static constexpr ::std::size_t kField_IsBlock = 0x37u;
    static constexpr ::std::size_t kField_IsTransfer = 0x38u;
    static constexpr ::std::size_t kField_IsBoard = 0x39u;
    static constexpr ::std::size_t kField_IsBoundary = 0x3Au;
    static constexpr ::std::size_t kField_InsertionMatchID = 0x3Cu;
    static constexpr ::std::size_t kField_TransferMatchID = 0x40u;
    static constexpr ::std::size_t kField_TargetAnimator = 0x48u;
    static constexpr ::std::size_t kField_TransferEffect = 0x50u;
    static constexpr ::std::size_t kField_ItemOriginScale = 0x58u;
    static constexpr ::std::size_t kField_LFBAOFKKENA = 0x5Cu;
    static constexpr ::std::size_t kField_MDHFHDHIBEE = 0x60u;
    static constexpr ::std::size_t kField_CPODFLIKCGO = 0x64u;
    static constexpr ::std::size_t kField_GIOMINGLNOF = 0x6Cu;
    static constexpr ::std::size_t kField_FOOKCGJIBMM = 0x74u;
    static constexpr ::std::size_t kField_CIMKFJBFEJO = 0x7Cu;
    static constexpr ::std::size_t kField_MLKKADCAMJH = 0x84u;
    static constexpr ::std::size_t kField_ELAPNHKMPPC = 0x8Cu;
    static constexpr ::std::size_t kField_MHLHNOLKFNE = 0x90u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x94u;
    static constexpr ::std::size_t kField_GPAPFJAKOHC = 0x98u;
    static constexpr ::std::size_t kField_GBILFGBIGCF = 0xA0u;
    static constexpr ::std::size_t kField_APPFIKHLIOD = 0xA8u;
    static constexpr ::std::size_t kField_PBKJKLAHGBP = 0xB0u;
    static constexpr ::std::size_t kField_DKGHCDHMKCP = 0xB8u;
    static constexpr ::std::size_t kField_CFIMJPFGBAL = 0xC0u;
    static constexpr ::std::size_t kField_IBGKOCINPOP = 0xC8u;
    static constexpr ::std::size_t kField_OIDAGBPPNBJ = 0xD0u;
    static constexpr ::std::uint32_t kStatic_OMBNKEFHNBH = 0x4F9D0u;
    static constexpr ::std::uint32_t kStatic_OAKPAGACBBO = 0x4F9D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1161B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1161D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF115220u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF115620u;
    static constexpr int kSlot_OnSelect = 6;
    static constexpr ::std::uintptr_t kRva_OnHover = 0xF1157A0u;
    static constexpr int kSlot_OnHover = 8;
    static constexpr ::std::uintptr_t kRva_OnHoverExit = 0xF1159B0u;
    static constexpr int kSlot_OnHoverExit = 12;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF115C40u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF116050u;
    static constexpr ::std::uintptr_t kRva_SetCoordAndPosition = 0xF114590u;
    static constexpr ::std::uintptr_t kRva_SetNextCoordAndPosition = 0xF112FB0u;
    static constexpr ::std::uintptr_t kRva_ResetLastCoordAndPosition = 0xF1120E0u;
    static constexpr ::std::uintptr_t kRva_SetCenter = 0xF113020u;
    static constexpr ::std::uintptr_t kRva_IsInAnimation = 0xF10FF70u;
    static constexpr ::std::uintptr_t kRva_IsMatchItem = 0xF113090u;
    static constexpr ::std::uintptr_t kRva_IsMatchItemFaild = 0xF113100u;
    static constexpr ::std::uintptr_t kRva_SetRotateCurve = 0xF1160B0u;
    static constexpr ::std::uintptr_t kRva_GetNextCoord = 0xF112020u;
    static constexpr ::std::uintptr_t kRva_SetAnimator = 0xF116100u;
    static constexpr ::std::uintptr_t kRva_GetIsHover = 0xF116150u;
    static constexpr ::std::uintptr_t kRva_Rotate = 0xF112140u;
    static constexpr ::std::uintptr_t kRva_SetInsertionHighlight = 0xF111A20u;
    static constexpr ::std::uintptr_t kRva_SetInsertionState = 0xF110630u;
    static constexpr ::std::uintptr_t kRva_SetBaseItemHighlight = 0xF115840u;
    static constexpr ::std::uintptr_t kRva_SetBaseItemState = 0xF115A20u;
    static constexpr ::std::uintptr_t kRva_SetRedHit = 0xF112060u;
    static constexpr ::std::uintptr_t kRva_SetScaleWithAnimation = 0xF114F10u;
    static constexpr ::std::uintptr_t kRva_SetTransferState = 0xF10FFF0u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlphaWithAnimation = 0xF114620u;
    static constexpr ::std::uintptr_t kRva_LMBBJGLAKIJ = 0xF115440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InsertionPuzzleItem_TypeDefinitionIndex = 83274u;
#pragma pack(push, 1)
class InsertionPuzzleItem : public ::RPG::Client::Prop::HexPuzzleItemBase {
public:
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::Prop::InsertionPuzzleItem__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::Prop::InsertionPuzzleItem__u_u_c_u_DisplayClass25_0;
    ::System::Boolean IsRefreshPosition; // 0x30
    ::System::Boolean IsInteractable; // 0x31
    ::System::Boolean IsDisable; // 0x32
    ::System::Boolean IsRetreat; // 0x33
    ::System::Boolean IsExit; // 0x34
    ::System::Boolean IsTarget; // 0x35
    ::System::Boolean IsInsertion; // 0x36
    ::System::Boolean IsBlock; // 0x37
    ::System::Boolean IsTransfer; // 0x38
    ::System::Boolean IsBoard; // 0x39
    ::System::Boolean IsBoundary; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::Int32 InsertionMatchID; // 0x3C
    ::System::Int32 TransferMatchID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Animator* TargetAnimator; // 0x48
    ::UnityEngine::GameObject* TransferEffect; // 0x50
    ::System::Single ItemOriginScale; // 0x58
    ::RPG::Client::Prop::BaseItemState LFBAOFKKENA; // 0x5C
    ::System::Boolean MDHFHDHIBEE; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::NBCAOOBFHEA CPODFLIKCGO; // 0x64
    ::NBCAOOBFHEA GIOMINGLNOF; // 0x6C
    ::UnityEngine::Vector2 FOOKCGJIBMM; // 0x74
    ::UnityEngine::Vector2 CIMKFJBFEJO; // 0x7C
    ::UnityEngine::Vector2 MLKKADCAMJH; // 0x84
    ::System::Single ELAPNHKMPPC; // 0x8C
    ::System::Boolean MHLHNOLKFNE; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single PGMIOKKLHIE; // 0x94
    ::UnityEngine::Vector2 GPAPFJAKOHC; // 0x98
    ::UnityEngine::Vector2 GBILFGBIGCF; // 0xA0
    ::UnityEngine::AnimationCurve* APPFIKHLIOD; // 0xA8
    ::System::Single PBKJKLAHGBP; // 0xB0
    ::std::uint8_t _pad_0xB4[0x4];
    ::DPLLFKALLIN* DKGHCDHMKCP; // 0xB8
    ::NEOCEOCDEAF* CFIMJPFGBAL; // 0xC0
    ::NEOCEOCDEAF* IBGKOCINPOP; // 0xC8
    ::DEBEAKKOHLN* OIDAGBPPNBJ; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_OMBNKEFHNBH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(InsertionPuzzleItem_TypeDefinitionIndex, 0x4F9D0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OAKPAGACBBO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(InsertionPuzzleItem_TypeDefinitionIndex, 0x4F9D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1161B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1161D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF115220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::Prop::PuzzleBoardBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF115620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnHover = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHover { static constexpr ::std::uintptr_t rva = 0xF1157A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnHover"; using Fn = Fn_OnHover; };
    ::System::Void OnHover(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONHOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHover(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnHoverExit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHoverExit { static constexpr ::std::uintptr_t rva = 0xF1159B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnHoverExit"; using Fn = Fn_OnHoverExit; };
    ::System::Void OnHoverExit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONHOVEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONHOVEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHoverExit(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF115C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF116050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCoordAndPosition = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetCoordAndPosition { static constexpr ::std::uintptr_t rva = 0xF114590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCoordAndPosition"; using Fn = Fn_SetCoordAndPosition; };
    ::System::Void SetCoordAndPosition(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETCOORDANDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETCOORDANDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetNextCoordAndPosition = ::System::Void (*)(void*, ::NBCAOOBFHEA, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetNextCoordAndPosition { static constexpr ::std::uintptr_t rva = 0xF112FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNextCoordAndPosition"; using Fn = Fn_SetNextCoordAndPosition; };
    ::System::Void SetNextCoordAndPosition(::NBCAOOBFHEA a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETNEXTCOORDANDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBCAOOBFHEA, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETNEXTCOORDANDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetLastCoordAndPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLastCoordAndPosition { static constexpr ::std::uintptr_t rva = 0xF1120E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLastCoordAndPosition"; using Fn = Fn_ResetLastCoordAndPosition; };
    ::System::Void ResetLastCoordAndPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_RESETLASTCOORDANDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_RESETLASTCOORDANDPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCenter = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCenter { static constexpr ::std::uintptr_t rva = 0xF113020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCenter"; using Fn = Fn_SetCenter; };
    ::System::Void SetCenter(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETCENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInAnimation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInAnimation { static constexpr ::std::uintptr_t rva = 0xF10FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInAnimation"; using Fn = Fn_IsInAnimation; };
    ::System::Boolean IsInAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ISINANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ISINANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMatchItem = ::System::Boolean (*)(void*, ::RPG::Client::Prop::InsertionPuzzleItem*, const ::MethodInfo*);
    struct Hook_IsMatchItem { static constexpr ::std::uintptr_t rva = 0xF113090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchItem"; using Fn = Fn_IsMatchItem; };
    ::System::Boolean IsMatchItem(::RPG::Client::Prop::InsertionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ISMATCHITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::InsertionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ISMATCHITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMatchItemFaild = ::System::Boolean (*)(void*, ::RPG::Client::Prop::InsertionPuzzleItem*, const ::MethodInfo*);
    struct Hook_IsMatchItemFaild { static constexpr ::std::uintptr_t rva = 0xF113100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchItemFaild"; using Fn = Fn_IsMatchItemFaild; };
    ::System::Boolean IsMatchItemFaild(::RPG::Client::Prop::InsertionPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ISMATCHITEMFAILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::InsertionPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ISMATCHITEMFAILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotateCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetRotateCurve { static constexpr ::std::uintptr_t rva = 0xF1160B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotateCurve"; using Fn = Fn_SetRotateCurve; };
    ::System::Void SetRotateCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETROTATECURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETROTATECURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextCoord = ::NBCAOOBFHEA (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextCoord { static constexpr ::std::uintptr_t rva = 0xF112020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextCoord"; using Fn = Fn_GetNextCoord; };
    ::NBCAOOBFHEA GetNextCoord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_GETNEXTCOORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBCAOOBFHEA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_GETNEXTCOORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAnimator = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_SetAnimator { static constexpr ::std::uintptr_t rva = 0xF116100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimator"; using Fn = Fn_SetAnimator; };
    ::System::Void SetAnimator(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETANIMATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsHover = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsHover { static constexpr ::std::uintptr_t rva = 0xF116150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsHover"; using Fn = Fn_GetIsHover; };
    ::System::Boolean GetIsHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_GETISHOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_GETISHOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Rotate = ::System::Void (*)(void*, ::DPLLFKALLIN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Rotate { static constexpr ::std::uintptr_t rva = 0xF112140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate; };
    ::System::Void Rotate(::DPLLFKALLIN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPLLFKALLIN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_ROTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInsertionHighlight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInsertionHighlight { static constexpr ::std::uintptr_t rva = 0xF111A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInsertionHighlight"; using Fn = Fn_SetInsertionHighlight; };
    ::System::Void SetInsertionHighlight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETINSERTIONHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETINSERTIONHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInsertionState = ::System::Void (*)(void*, ::RPG::Client::Prop::InsertionItemState, const ::MethodInfo*);
    struct Hook_SetInsertionState { static constexpr ::std::uintptr_t rva = 0xF110630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInsertionState"; using Fn = Fn_SetInsertionState; };
    ::System::Void SetInsertionState(::RPG::Client::Prop::InsertionItemState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETINSERTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InsertionItemState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETINSERTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBaseItemHighlight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBaseItemHighlight { static constexpr ::std::uintptr_t rva = 0xF115840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseItemHighlight"; using Fn = Fn_SetBaseItemHighlight; };
    ::System::Void SetBaseItemHighlight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETBASEITEMHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETBASEITEMHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBaseItemState = ::System::Void (*)(void*, ::RPG::Client::Prop::BaseItemState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBaseItemState { static constexpr ::std::uintptr_t rva = 0xF115A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseItemState"; using Fn = Fn_SetBaseItemState; };
    ::System::Void SetBaseItemState(::RPG::Client::Prop::BaseItemState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETBASEITEMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BaseItemState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETBASEITEMSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRedHit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRedHit { static constexpr ::std::uintptr_t rva = 0xF112060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRedHit"; using Fn = Fn_SetRedHit; };
    ::System::Void SetRedHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETREDHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETREDHIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetScaleWithAnimation = ::System::Void (*)(void*, ::System::Single, ::DPLLFKALLIN*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetScaleWithAnimation { static constexpr ::std::uintptr_t rva = 0xF114F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScaleWithAnimation"; using Fn = Fn_SetScaleWithAnimation; };
    ::System::Void SetScaleWithAnimation(::System::Single a1, ::DPLLFKALLIN* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETSCALEWITHANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::DPLLFKALLIN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETSCALEWITHANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTransferState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTransferState { static constexpr ::std::uintptr_t rva = 0xF10FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransferState"; using Fn = Fn_SetTransferState; };
    ::System::Void SetTransferState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETTRANSFERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETTRANSFERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDitherAlphaWithAnimation = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::DPLLFKALLIN*, const ::MethodInfo*);
    struct Hook_SetDitherAlphaWithAnimation { static constexpr ::std::uintptr_t rva = 0xF114620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlphaWithAnimation"; using Fn = Fn_SetDitherAlphaWithAnimation; };
    ::System::Void SetDitherAlphaWithAnimation(::System::Single a1, ::System::Single a2, ::System::Single a3, ::DPLLFKALLIN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETDITHERALPHAWITHANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::DPLLFKALLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_SETDITHERALPHAWITHANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LMBBJGLAKIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMBBJGLAKIJ { static constexpr ::std::uintptr_t rva = 0xF115440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBBJGLAKIJ"; using Fn = Fn_LMBBJGLAKIJ; };
    ::System::Void LMBBJGLAKIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_LMBBJGLAKIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INSERTIONPUZZLEITEM_LMBBJGLAKIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InsertionPuzzleItem) == 0xD8, "InsertionPuzzleItem size mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsRefreshPosition) == 0x30, "InsertionPuzzleItem.IsRefreshPosition offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsInteractable) == 0x31, "InsertionPuzzleItem.IsInteractable offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsDisable) == 0x32, "InsertionPuzzleItem.IsDisable offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsRetreat) == 0x33, "InsertionPuzzleItem.IsRetreat offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsExit) == 0x34, "InsertionPuzzleItem.IsExit offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsTarget) == 0x35, "InsertionPuzzleItem.IsTarget offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsInsertion) == 0x36, "InsertionPuzzleItem.IsInsertion offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsBlock) == 0x37, "InsertionPuzzleItem.IsBlock offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsTransfer) == 0x38, "InsertionPuzzleItem.IsTransfer offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsBoard) == 0x39, "InsertionPuzzleItem.IsBoard offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IsBoundary) == 0x3A, "InsertionPuzzleItem.IsBoundary offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, InsertionMatchID) == 0x3C, "InsertionPuzzleItem.InsertionMatchID offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, TransferMatchID) == 0x40, "InsertionPuzzleItem.TransferMatchID offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, TargetAnimator) == 0x48, "InsertionPuzzleItem.TargetAnimator offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, TransferEffect) == 0x50, "InsertionPuzzleItem.TransferEffect offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, ItemOriginScale) == 0x58, "InsertionPuzzleItem.ItemOriginScale offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, LFBAOFKKENA) == 0x5C, "InsertionPuzzleItem.LFBAOFKKENA offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, MDHFHDHIBEE) == 0x60, "InsertionPuzzleItem.MDHFHDHIBEE offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, CPODFLIKCGO) == 0x64, "InsertionPuzzleItem.CPODFLIKCGO offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, GIOMINGLNOF) == 0x6C, "InsertionPuzzleItem.GIOMINGLNOF offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, FOOKCGJIBMM) == 0x74, "InsertionPuzzleItem.FOOKCGJIBMM offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, CIMKFJBFEJO) == 0x7C, "InsertionPuzzleItem.CIMKFJBFEJO offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, MLKKADCAMJH) == 0x84, "InsertionPuzzleItem.MLKKADCAMJH offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, ELAPNHKMPPC) == 0x8C, "InsertionPuzzleItem.ELAPNHKMPPC offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, MHLHNOLKFNE) == 0x90, "InsertionPuzzleItem.MHLHNOLKFNE offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, PGMIOKKLHIE) == 0x94, "InsertionPuzzleItem.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, GPAPFJAKOHC) == 0x98, "InsertionPuzzleItem.GPAPFJAKOHC offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, GBILFGBIGCF) == 0xA0, "InsertionPuzzleItem.GBILFGBIGCF offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, APPFIKHLIOD) == 0xA8, "InsertionPuzzleItem.APPFIKHLIOD offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, PBKJKLAHGBP) == 0xB0, "InsertionPuzzleItem.PBKJKLAHGBP offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, DKGHCDHMKCP) == 0xB8, "InsertionPuzzleItem.DKGHCDHMKCP offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, CFIMJPFGBAL) == 0xC0, "InsertionPuzzleItem.CFIMJPFGBAL offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, IBGKOCINPOP) == 0xC8, "InsertionPuzzleItem.IBGKOCINPOP offset mismatch");
static_assert(offsetof(InsertionPuzzleItem, OIDAGBPPNBJ) == 0xD0, "InsertionPuzzleItem.OIDAGBPPNBJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
