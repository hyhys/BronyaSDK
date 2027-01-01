#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HexPuzzleItemBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF095CA0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF095D60)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF08DBE0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_START_OFFSET UNITYSDK_OFFSET(0xF093E00)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_RESETDIR_OFFSET UNITYSDK_OFFSET(0xF0931E0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF08EF70)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_ONHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xF08CF20)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_CANCELHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xF08CE60)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_CANSELECT_OFFSET UNITYSDK_OFFSET(0xF090710)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF0907C0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_ANIMROTATEREFRESHDIRECTION_OFFSET UNITYSDK_OFFSET(0xF094C90)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETLOCKRELATION_OFFSET UNITYSDK_OFFSET(0xF090770)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_EPPJHPNCBBE_OFFSET UNITYSDK_OFFSET(0xF094DD0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_LAPJCIBMPIH_OFFSET UNITYSDK_OFFSET(0xF094D50)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_CDAJEHEFBNM_OFFSET UNITYSDK_OFFSET(0xF093E50)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETUPNEIGHOUR_OFFSET UNITYSDK_OFFSET(0xF08E940)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_REFRESHDIRECTION_OFFSET UNITYSDK_OFFSET(0xF08F140)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xF093D10)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETTRANSFORMUP_OFFSET UNITYSDK_OFFSET(0xF093B60)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETTARGETROTATION_OFFSET UNITYSDK_OFFSET(0xF094E80)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_ISCONNECTEDWITH_OFFSET UNITYSDK_OFFSET(0xF094F20)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_RESETPOWER_OFFSET UNITYSDK_OFFSET(0xF08FD00)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETPOWERCENTERLIGHT_OFFSET UNITYSDK_OFFSET(0xF091830)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_CONNECTNEIGHBOURWITHPOWER_OFFSET UNITYSDK_OFFSET(0xF0915F0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_LIGHTUPALLINTERFACE_OFFSET UNITYSDK_OFFSET(0xF091880)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_HASINTERFACE_OFFSET UNITYSDK_OFFSET(0xF094FB0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETALLCONNECTEDNEIGHBOURS_OFFSET UNITYSDK_OFFSET(0xF090F10)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETINTERFACECOUNT_OFFSET UNITYSDK_OFFSET(0xF0917B0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_RESETLIGHTINDIR_OFFSET UNITYSDK_OFFSET(0xF0954B0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_LIGHTDIR_OFFSET UNITYSDK_OFFSET(0xF092A90)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_LIGHTCENTER_OFFSET UNITYSDK_OFFSET(0xF0929B0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETALLOUTCONNECTEDNEIGHBOURS_OFFSET UNITYSDK_OFFSET(0xF092D30)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETLIGHTINDIR_OFFSET UNITYSDK_OFFSET(0xF092F30)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_ISDIRIN_OFFSET UNITYSDK_OFFSET(0xF095BA0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_ADDLIGHTINDIR_OFFSET UNITYSDK_OFFSET(0xF095AE0)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETNEIGHBOURDIR_OFFSET UNITYSDK_OFFSET(0xF095540)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETABSDIRBYLOCALDIR_OFFSET UNITYSDK_OFFSET(0xF095440)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETNEIGHBOURBYDIR_OFFSET UNITYSDK_OFFSET(0xF08E160)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_RECORDCURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0xF093A00)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_JIJNHDAEMAM_OFFSET UNITYSDK_OFFSET(0xF095350)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_LBAJCKGCAAK_OFFSET UNITYSDK_OFFSET(0xF095070)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_GET_RECORDEDCURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0xF095C60)
#define RPG_CLIENT_PROP_CABLEPUZZLEITEM_SET_RECORDEDCURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0xF095C80)

namespace RPG::Client::Prop {
namespace offsets {
struct CablePuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83248u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dir = 0x30u;
    static constexpr ::std::size_t kField_IsInteractable = 0x34u;
    static constexpr ::std::size_t kField_InterfaceConfigs = 0x38u;
    static constexpr ::std::size_t kField_IsPower = 0x40u;
    static constexpr ::std::size_t kField_IsTarget = 0x41u;
    static constexpr ::std::size_t kField_IsDisableNode = 0x42u;
    static constexpr ::std::size_t kField_RotateRoot = 0x48u;
    static constexpr ::std::size_t kField_Center = 0x50u;
    static constexpr ::std::size_t kField_CenterEndPoint = 0x58u;
    static constexpr ::std::size_t kField_CenterStartPoint = 0x60u;
    static constexpr ::std::size_t kField_Edge = 0x68u;
    static constexpr ::std::size_t kField_RotatableItem = 0x70u;
    static constexpr ::std::size_t kField_NonRotatableItem = 0x78u;
    static constexpr ::std::size_t kField_North = 0x80u;
    static constexpr ::std::size_t kField_South = 0x88u;
    static constexpr ::std::size_t kField_WestNorth = 0x90u;
    static constexpr ::std::size_t kField_WestSouth = 0x98u;
    static constexpr ::std::size_t kField_EastNorth = 0xA0u;
    static constexpr ::std::size_t kField_EastSouth = 0xA8u;
    static constexpr ::std::size_t kField_IsRotate = 0xB0u;
    static constexpr ::std::size_t kField_IsLockRelation = 0xB1u;
    static constexpr ::std::size_t kField_m_RecordedCurrentPosition_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_MHICNHKECAI = 0xC0u;
    static constexpr ::std::size_t kField_INPPEDDPPKH = 0xC8u;
    static constexpr ::std::size_t kField_FEAGCJINMPB = 0xD0u;
    static constexpr ::std::size_t kField_JOGLHFFLEJC = 0xD8u;
    static constexpr ::std::size_t kField_IBIKLGAGNHK = 0xE0u;
    static constexpr ::std::size_t kField_JCCMPKGCGKC = 0xE8u;
    static constexpr ::std::size_t kField_OKIGMOOKHDD = 0xF0u;
    static constexpr ::std::size_t kField_OMONLECFCID = 0xF4u;
    static constexpr ::std::size_t kField_JNPCBHMLLDE = 0xF5u;
    static constexpr ::std::size_t kField_GMIHCNJFHKC = 0xF8u;
    static constexpr ::std::size_t kField_JDLBEBBJIHF = 0x100u;
    static constexpr ::std::uint32_t kStatic_FPNBGKFCGMH = 0x107B0u;
    static constexpr ::std::uint32_t kStatic_GNNBFJCPIAI = 0x107B4u;
    static constexpr ::std::uint32_t kStatic_NBHJKDOPFNG = 0x107B8u;
    static constexpr ::std::uint32_t kStatic_KJEFHEDGDPJ = 0x107BCu;
    static constexpr ::std::uint32_t kStatic_CFFILJELCDI = 0x107C0u;
    static constexpr ::std::uint32_t kStatic_CKLFPDDDCEE = 0x107C4u;
    static constexpr ::std::uint32_t kStatic_DEOAKFBHPJG = 0x107C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF095CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF095D60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF08DBE0u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_Start = 0xF093E00u;
    static constexpr ::std::uintptr_t kRva_ResetDir = 0xF0931E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF08EF70u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_OnHighLight = 0xF08CF20u;
    static constexpr ::std::uintptr_t kRva_CancelHighLight = 0xF08CE60u;
    static constexpr ::std::uintptr_t kRva_CanSelect = 0xF090710u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF0907C0u;
    static constexpr int kSlot_OnSelect = 6;
    static constexpr ::std::uintptr_t kRva_AnimRotateRefreshDirection = 0xF094C90u;
    static constexpr ::std::uintptr_t kRva_SetLockRelation = 0xF090770u;
    static constexpr ::std::uintptr_t kRva_EPPJHPNCBBE = 0xF094DD0u;
    static constexpr ::std::uintptr_t kRva_LAPJCIBMPIH = 0xF094D50u;
    static constexpr ::std::uintptr_t kRva_CDAJEHEFBNM = 0xF093E50u;
    static constexpr ::std::uintptr_t kRva_SetupNeighour = 0xF08E940u;
    static constexpr ::std::uintptr_t kRva_RefreshDirection = 0xF08F140u;
    static constexpr ::std::uintptr_t kRva_SetLocalPosition = 0xF093D10u;
    static constexpr ::std::uintptr_t kRva_GetTransformUp = 0xF093B60u;
    static constexpr ::std::uintptr_t kRva_GetTargetRotation = 0xF094E80u;
    static constexpr ::std::uintptr_t kRva_IsConnectedWith = 0xF094F20u;
    static constexpr ::std::uintptr_t kRva_ResetPower = 0xF08FD00u;
    static constexpr ::std::uintptr_t kRva_SetPowerCenterLight = 0xF091830u;
    static constexpr ::std::uintptr_t kRva_ConnectNeighbourWithPower = 0xF0915F0u;
    static constexpr ::std::uintptr_t kRva_LightupAllInterface = 0xF091880u;
    static constexpr ::std::uintptr_t kRva_HasInterface = 0xF094FB0u;
    static constexpr ::std::uintptr_t kRva_GetAllConnectedNeighbours = 0xF090F10u;
    static constexpr ::std::uintptr_t kRva_GetInterfaceCount = 0xF0917B0u;
    static constexpr ::std::uintptr_t kRva_ResetLightInDir = 0xF0954B0u;
    static constexpr ::std::uintptr_t kRva_LightDir = 0xF092A90u;
    static constexpr ::std::uintptr_t kRva_LightCenter = 0xF0929B0u;
    static constexpr ::std::uintptr_t kRva_GetAllOutConnectedNeighbours = 0xF092D30u;
    static constexpr ::std::uintptr_t kRva_SetLightInDir = 0xF092F30u;
    static constexpr ::std::uintptr_t kRva_IsDirIn = 0xF095BA0u;
    static constexpr ::std::uintptr_t kRva_AddLightInDir = 0xF095AE0u;
    static constexpr ::std::uintptr_t kRva_GetNeighbourDir = 0xF095540u;
    static constexpr ::std::uintptr_t kRva_GetAbsDirByLocalDir = 0xF095440u;
    static constexpr ::std::uintptr_t kRva_GetNeighbourByDir = 0xF08E160u;
    static constexpr ::std::uintptr_t kRva_RecordCurrentPosition = 0xF093A00u;
    static constexpr ::std::uintptr_t kRva_JIJNHDAEMAM = 0xF095350u;
    static constexpr ::std::uintptr_t kRva_LBAJCKGCAAK = 0xF095070u;
    static constexpr ::std::uintptr_t kRva_get_RecordedCurrentPosition = 0xF095C60u;
    static constexpr ::std::uintptr_t kRva_set_RecordedCurrentPosition = 0xF095C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CablePuzzleItem_TypeDefinitionIndex = 83248u;
#pragma pack(push, 1)
class CablePuzzleItem : public ::RPG::Client::Prop::HexPuzzleItemBase {
public:
    using m_Rotate_d_u_11 = ::RPG::Client::Prop::CablePuzzleItem__m_Rotate_d_u_11;
    ::System::Int32 dir; // 0x30
    ::System::Boolean IsInteractable; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppArray<::System::Boolean>* InterfaceConfigs; // 0x38
    ::System::Boolean IsPower; // 0x40
    ::System::Boolean IsTarget; // 0x41
    ::System::Boolean IsDisableNode; // 0x42
    ::std::uint8_t _pad_0x43[0x5];
    ::UnityEngine::Transform* RotateRoot; // 0x48
    ::UnityEngine::GameObject* Center; // 0x50
    ::UnityEngine::GameObject* CenterEndPoint; // 0x58
    ::UnityEngine::GameObject* CenterStartPoint; // 0x60
    ::UnityEngine::GameObject* Edge; // 0x68
    ::UnityEngine::GameObject* RotatableItem; // 0x70
    ::UnityEngine::GameObject* NonRotatableItem; // 0x78
    ::RPG::Client::Prop::CablePuzzleItem* North; // 0x80
    ::RPG::Client::Prop::CablePuzzleItem* South; // 0x88
    ::RPG::Client::Prop::CablePuzzleItem* WestNorth; // 0x90
    ::RPG::Client::Prop::CablePuzzleItem* WestSouth; // 0x98
    ::RPG::Client::Prop::CablePuzzleItem* EastNorth; // 0xA0
    ::RPG::Client::Prop::CablePuzzleItem* EastSouth; // 0xA8
    ::System::Boolean IsRotate; // 0xB0
    ::System::Boolean IsLockRelation; // 0xB1
    ::std::uint8_t _pad_0xB2[0x2];
    ::UnityEngine::Vector3 m_RecordedCurrentPosition_k_u_BackingField; // 0xB4
    ::Il2CppObject* MHICNHKECAI; // 0xC0
    ::Il2CppList<::UnityEngine::Animator*>* INPPEDDPPKH; // 0xC8
    ::UnityEngine::Animator* FEAGCJINMPB; // 0xD0
    ::UnityEngine::Animator* JOGLHFFLEJC; // 0xD8
    ::UnityEngine::Animator* IBIKLGAGNHK; // 0xE0
    ::UnityEngine::Animator* JCCMPKGCGKC; // 0xE8
    ::System::Int32 OKIGMOOKHDD; // 0xF0
    ::System::Boolean OMONLECFCID; // 0xF4
    ::System::Boolean JNPCBHMLLDE; // 0xF5
    ::std::uint8_t _pad_0xF6[0x2];
    ::UnityEngine::Transform* GMIHCNJFHKC; // 0xF8
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* JDLBEBBJIHF; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FPNBGKFCGMH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CablePuzzleItem_TypeDefinitionIndex, 0x107B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GNNBFJCPIAI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CablePuzzleItem_TypeDefinitionIndex, 0x107B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NBHJKDOPFNG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CablePuzzleItem_TypeDefinitionIndex, 0x107B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KJEFHEDGDPJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CablePuzzleItem_TypeDefinitionIndex, 0x107BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CFFILJELCDI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CablePuzzleItem_TypeDefinitionIndex, 0x107C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CKLFPDDDCEE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CablePuzzleItem_TypeDefinitionIndex, 0x107C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DEOAKFBHPJG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CablePuzzleItem_TypeDefinitionIndex, 0x107C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF095CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF095D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF08DBE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF093E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDir { static constexpr ::std::uintptr_t rva = 0xF0931E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDir"; using Fn = Fn_ResetDir; };
    ::System::Void ResetDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_RESETDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_RESETDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF08EF70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::Prop::PuzzleBoardBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnHighLight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHighLight { static constexpr ::std::uintptr_t rva = 0xF08CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHighLight"; using Fn = Fn_OnHighLight; };
    ::System::Void OnHighLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_ONHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_ONHIGHLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelHighLight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelHighLight { static constexpr ::std::uintptr_t rva = 0xF08CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelHighLight"; using Fn = Fn_CancelHighLight; };
    ::System::Void CancelHighLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_CANCELHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_CANCELHIGHLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanSelect { static constexpr ::std::uintptr_t rva = 0xF090710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSelect"; using Fn = Fn_CanSelect; };
    ::System::Boolean CanSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_CANSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_CANSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF0907C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AnimRotateRefreshDirection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AnimRotateRefreshDirection { static constexpr ::std::uintptr_t rva = 0xF094C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimRotateRefreshDirection"; using Fn = Fn_AnimRotateRefreshDirection; };
    ::System::Void AnimRotateRefreshDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_ANIMROTATEREFRESHDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_ANIMROTATEREFRESHDIRECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLockRelation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLockRelation { static constexpr ::std::uintptr_t rva = 0xF090770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLockRelation"; using Fn = Fn_SetLockRelation; };
    ::System::Void SetLockRelation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETLOCKRELATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETLOCKRELATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPJHPNCBBE = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EPPJHPNCBBE { static constexpr ::std::uintptr_t rva = 0xF094DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPPJHPNCBBE"; using Fn = Fn_EPPJHPNCBBE; };
    ::System::Void EPPJHPNCBBE(::UnityEngine::Animator* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_EPPJHPNCBBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_EPPJHPNCBBE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LAPJCIBMPIH = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_LAPJCIBMPIH { static constexpr ::std::uintptr_t rva = 0xF094D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPJCIBMPIH"; using Fn = Fn_LAPJCIBMPIH; };
    ::System::Collections::IEnumerator* LAPJCIBMPIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_LAPJCIBMPIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_LAPJCIBMPIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDAJEHEFBNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDAJEHEFBNM { static constexpr ::std::uintptr_t rva = 0xF093E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDAJEHEFBNM"; using Fn = Fn_CDAJEHEFBNM; };
    ::System::Void CDAJEHEFBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_CDAJEHEFBNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_CDAJEHEFBNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupNeighour = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, const ::MethodInfo*);
    struct Hook_SetupNeighour { static constexpr ::std::uintptr_t rva = 0xF08E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupNeighour"; using Fn = Fn_SetupNeighour; };
    ::System::Void SetupNeighour(::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETUPNEIGHOUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETUPNEIGHOUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshDirection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDirection { static constexpr ::std::uintptr_t rva = 0xF08F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDirection"; using Fn = Fn_RefreshDirection; };
    ::System::Void RefreshDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_REFRESHDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_REFRESHDIRECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLocalPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLocalPosition { static constexpr ::std::uintptr_t rva = 0xF093D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalPosition"; using Fn = Fn_SetLocalPosition; };
    ::System::Void SetLocalPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETLOCALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETLOCALPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTransformUp = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransformUp { static constexpr ::std::uintptr_t rva = 0xF093B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformUp"; using Fn = Fn_GetTransformUp; };
    ::UnityEngine::Vector3 GetTransformUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETTRANSFORMUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETTRANSFORMUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTargetRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetRotation { static constexpr ::std::uintptr_t rva = 0xF094E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetRotation"; using Fn = Fn_GetTargetRotation; };
    ::UnityEngine::Quaternion GetTargetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETTARGETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETTARGETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConnectedWith = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsConnectedWith { static constexpr ::std::uintptr_t rva = 0xF094F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsConnectedWith"; using Fn = Fn_IsConnectedWith; };
    ::System::Boolean IsConnectedWith(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_ISCONNECTEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_ISCONNECTEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPower = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPower { static constexpr ::std::uintptr_t rva = 0xF08FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPower"; using Fn = Fn_ResetPower; };
    ::System::Void ResetPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_RESETPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_RESETPOWER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPowerCenterLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPowerCenterLight { static constexpr ::std::uintptr_t rva = 0xF091830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPowerCenterLight"; using Fn = Fn_SetPowerCenterLight; };
    ::System::Void SetPowerCenterLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETPOWERCENTERLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETPOWERCENTERLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConnectNeighbourWithPower = ::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*);
    struct Hook_ConnectNeighbourWithPower { static constexpr ::std::uintptr_t rva = 0xF0915F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectNeighbourWithPower"; using Fn = Fn_ConnectNeighbourWithPower; };
    ::System::Void ConnectNeighbourWithPower(::RPG::Client::Prop::CablePuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_CONNECTNEIGHBOURWITHPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_CONNECTNEIGHBOURWITHPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LightupAllInterface = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LightupAllInterface { static constexpr ::std::uintptr_t rva = 0xF091880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LightupAllInterface"; using Fn = Fn_LightupAllInterface; };
    ::System::Void LightupAllInterface(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_LIGHTUPALLINTERFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_LIGHTUPALLINTERFACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasInterface = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasInterface { static constexpr ::std::uintptr_t rva = 0xF094FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasInterface"; using Fn = Fn_HasInterface; };
    ::System::Boolean HasInterface(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_HASINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_HASINTERFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllConnectedNeighbours = ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllConnectedNeighbours { static constexpr ::std::uintptr_t rva = 0xF090F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllConnectedNeighbours"; using Fn = Fn_GetAllConnectedNeighbours; };
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* GetAllConnectedNeighbours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETALLCONNECTEDNEIGHBOURS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETALLCONNECTEDNEIGHBOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInterfaceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInterfaceCount { static constexpr ::std::uintptr_t rva = 0xF0917B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInterfaceCount"; using Fn = Fn_GetInterfaceCount; };
    ::System::Int32 GetInterfaceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETINTERFACECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETINTERFACECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetLightInDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLightInDir { static constexpr ::std::uintptr_t rva = 0xF0954B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLightInDir"; using Fn = Fn_ResetLightInDir; };
    ::System::Void ResetLightInDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_RESETLIGHTINDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_RESETLIGHTINDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LightDir = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LightDir { static constexpr ::std::uintptr_t rva = 0xF092A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LightDir"; using Fn = Fn_LightDir; };
    ::System::Void LightDir(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_LIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_LIGHTDIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LightCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LightCenter { static constexpr ::std::uintptr_t rva = 0xF0929B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LightCenter"; using Fn = Fn_LightCenter; };
    ::System::Void LightCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_LIGHTCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_LIGHTCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllOutConnectedNeighbours = ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllOutConnectedNeighbours { static constexpr ::std::uintptr_t rva = 0xF092D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllOutConnectedNeighbours"; using Fn = Fn_GetAllOutConnectedNeighbours; };
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* GetAllOutConnectedNeighbours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETALLOUTCONNECTEDNEIGHBOURS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETALLOUTCONNECTEDNEIGHBOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLightInDir = ::System::Boolean (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*);
    struct Hook_SetLightInDir { static constexpr ::std::uintptr_t rva = 0xF092F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightInDir"; using Fn = Fn_SetLightInDir; };
    ::System::Boolean SetLightInDir(::RPG::Client::Prop::CablePuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETLIGHTINDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_SETLIGHTINDIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDirIn = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsDirIn { static constexpr ::std::uintptr_t rva = 0xF095BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDirIn"; using Fn = Fn_IsDirIn; };
    ::System::Boolean IsDirIn(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_ISDIRIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_ISDIRIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLightInDir = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddLightInDir { static constexpr ::std::uintptr_t rva = 0xF095AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLightInDir"; using Fn = Fn_AddLightInDir; };
    ::System::Void AddLightInDir(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_ADDLIGHTINDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_ADDLIGHTINDIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNeighbourDir = ::System::Int32 (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*);
    struct Hook_GetNeighbourDir { static constexpr ::std::uintptr_t rva = 0xF095540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeighbourDir"; using Fn = Fn_GetNeighbourDir; };
    ::System::Int32 GetNeighbourDir(::RPG::Client::Prop::CablePuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETNEIGHBOURDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETNEIGHBOURDIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAbsDirByLocalDir = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAbsDirByLocalDir { static constexpr ::std::uintptr_t rva = 0xF095440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbsDirByLocalDir"; using Fn = Fn_GetAbsDirByLocalDir; };
    ::System::Int32 GetAbsDirByLocalDir(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETABSDIRBYLOCALDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETABSDIRBYLOCALDIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNeighbourByDir = ::RPG::Client::Prop::CablePuzzleItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNeighbourByDir { static constexpr ::std::uintptr_t rva = 0xF08E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeighbourByDir"; using Fn = Fn_GetNeighbourByDir; };
    ::RPG::Client::Prop::CablePuzzleItem* GetNeighbourByDir(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETNEIGHBOURBYDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::CablePuzzleItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_GETNEIGHBOURBYDIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordCurrentPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordCurrentPosition { static constexpr ::std::uintptr_t rva = 0xF093A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordCurrentPosition"; using Fn = Fn_RecordCurrentPosition; };
    ::System::Void RecordCurrentPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_RECORDCURRENTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_RECORDCURRENTPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIJNHDAEMAM = ::System::Int32 (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*);
    struct Hook_JIJNHDAEMAM { static constexpr ::std::uintptr_t rva = 0xF095350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIJNHDAEMAM"; using Fn = Fn_JIJNHDAEMAM; };
    ::System::Int32 JIJNHDAEMAM(::RPG::Client::Prop::CablePuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_JIJNHDAEMAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_JIJNHDAEMAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBAJCKGCAAK = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LBAJCKGCAAK { static constexpr ::std::uintptr_t rva = 0xF095070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBAJCKGCAAK"; using Fn = Fn_LBAJCKGCAAK; };
    ::System::Void LBAJCKGCAAK(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_LBAJCKGCAAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_LBAJCKGCAAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RecordedCurrentPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordedCurrentPosition { static constexpr ::std::uintptr_t rva = 0xF095C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordedCurrentPosition"; using Fn = Fn_get_RecordedCurrentPosition; };
    ::UnityEngine::Vector3 get_RecordedCurrentPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_GET_RECORDEDCURRENTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_GET_RECORDEDCURRENTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordedCurrentPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RecordedCurrentPosition { static constexpr ::std::uintptr_t rva = 0xF095C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordedCurrentPosition"; using Fn = Fn_set_RecordedCurrentPosition; };
    ::System::Void set_RecordedCurrentPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEITEM_SET_RECORDEDCURRENTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEITEM_SET_RECORDEDCURRENTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CablePuzzleItem) == 0x108, "CablePuzzleItem size mismatch");
static_assert(offsetof(CablePuzzleItem, dir) == 0x30, "CablePuzzleItem.dir offset mismatch");
static_assert(offsetof(CablePuzzleItem, IsInteractable) == 0x34, "CablePuzzleItem.IsInteractable offset mismatch");
static_assert(offsetof(CablePuzzleItem, InterfaceConfigs) == 0x38, "CablePuzzleItem.InterfaceConfigs offset mismatch");
static_assert(offsetof(CablePuzzleItem, IsPower) == 0x40, "CablePuzzleItem.IsPower offset mismatch");
static_assert(offsetof(CablePuzzleItem, IsTarget) == 0x41, "CablePuzzleItem.IsTarget offset mismatch");
static_assert(offsetof(CablePuzzleItem, IsDisableNode) == 0x42, "CablePuzzleItem.IsDisableNode offset mismatch");
static_assert(offsetof(CablePuzzleItem, RotateRoot) == 0x48, "CablePuzzleItem.RotateRoot offset mismatch");
static_assert(offsetof(CablePuzzleItem, Center) == 0x50, "CablePuzzleItem.Center offset mismatch");
static_assert(offsetof(CablePuzzleItem, CenterEndPoint) == 0x58, "CablePuzzleItem.CenterEndPoint offset mismatch");
static_assert(offsetof(CablePuzzleItem, CenterStartPoint) == 0x60, "CablePuzzleItem.CenterStartPoint offset mismatch");
static_assert(offsetof(CablePuzzleItem, Edge) == 0x68, "CablePuzzleItem.Edge offset mismatch");
static_assert(offsetof(CablePuzzleItem, RotatableItem) == 0x70, "CablePuzzleItem.RotatableItem offset mismatch");
static_assert(offsetof(CablePuzzleItem, NonRotatableItem) == 0x78, "CablePuzzleItem.NonRotatableItem offset mismatch");
static_assert(offsetof(CablePuzzleItem, North) == 0x80, "CablePuzzleItem.North offset mismatch");
static_assert(offsetof(CablePuzzleItem, South) == 0x88, "CablePuzzleItem.South offset mismatch");
static_assert(offsetof(CablePuzzleItem, WestNorth) == 0x90, "CablePuzzleItem.WestNorth offset mismatch");
static_assert(offsetof(CablePuzzleItem, WestSouth) == 0x98, "CablePuzzleItem.WestSouth offset mismatch");
static_assert(offsetof(CablePuzzleItem, EastNorth) == 0xA0, "CablePuzzleItem.EastNorth offset mismatch");
static_assert(offsetof(CablePuzzleItem, EastSouth) == 0xA8, "CablePuzzleItem.EastSouth offset mismatch");
static_assert(offsetof(CablePuzzleItem, IsRotate) == 0xB0, "CablePuzzleItem.IsRotate offset mismatch");
static_assert(offsetof(CablePuzzleItem, IsLockRelation) == 0xB1, "CablePuzzleItem.IsLockRelation offset mismatch");
static_assert(offsetof(CablePuzzleItem, m_RecordedCurrentPosition_k_u_BackingField) == 0xB4, "CablePuzzleItem.m_RecordedCurrentPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(CablePuzzleItem, MHICNHKECAI) == 0xC0, "CablePuzzleItem.MHICNHKECAI offset mismatch");
static_assert(offsetof(CablePuzzleItem, INPPEDDPPKH) == 0xC8, "CablePuzzleItem.INPPEDDPPKH offset mismatch");
static_assert(offsetof(CablePuzzleItem, FEAGCJINMPB) == 0xD0, "CablePuzzleItem.FEAGCJINMPB offset mismatch");
static_assert(offsetof(CablePuzzleItem, JOGLHFFLEJC) == 0xD8, "CablePuzzleItem.JOGLHFFLEJC offset mismatch");
static_assert(offsetof(CablePuzzleItem, IBIKLGAGNHK) == 0xE0, "CablePuzzleItem.IBIKLGAGNHK offset mismatch");
static_assert(offsetof(CablePuzzleItem, JCCMPKGCGKC) == 0xE8, "CablePuzzleItem.JCCMPKGCGKC offset mismatch");
static_assert(offsetof(CablePuzzleItem, OKIGMOOKHDD) == 0xF0, "CablePuzzleItem.OKIGMOOKHDD offset mismatch");
static_assert(offsetof(CablePuzzleItem, OMONLECFCID) == 0xF4, "CablePuzzleItem.OMONLECFCID offset mismatch");
static_assert(offsetof(CablePuzzleItem, JNPCBHMLLDE) == 0xF5, "CablePuzzleItem.JNPCBHMLLDE offset mismatch");
static_assert(offsetof(CablePuzzleItem, GMIHCNJFHKC) == 0xF8, "CablePuzzleItem.GMIHCNJFHKC offset mismatch");
static_assert(offsetof(CablePuzzleItem, JDLBEBBJIHF) == 0x100, "CablePuzzleItem.JDLBEBBJIHF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
