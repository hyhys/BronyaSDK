#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanCoord.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanItemType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScenePuzzleItemBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF086660)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0866F0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0xF0852D0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF085400)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF085950)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_MOVE_OFFSET UNITYSDK_OFFSET(0xF083F00)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_INTERACT_OFFSET UNITYSDK_OFFSET(0xF085D00)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_EBNOKKFPGMC_OFFSET UNITYSDK_OFFSET(0xF085DD0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_NPBLGGGDOLB_OFFSET UNITYSDK_OFFSET(0xF085E70)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_FFGLFENEBPF_OFFSET UNITYSDK_OFFSET(0xF085F40)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_FKDPAGBEHFD_OFFSET UNITYSDK_OFFSET(0xF085FE0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF086340)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_SETBOXSELECT_OFFSET UNITYSDK_OFFSET(0xF0842B0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_CANBOXSELECT_OFFSET UNITYSDK_OFFSET(0xF0829C0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_HLDMOMAHOIH_OFFSET UNITYSDK_OFFSET(0xF086400)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_AAJGDIPMKKG_OFFSET UNITYSDK_OFFSET(0xF085C70)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_AJGHKBPIEKC_OFFSET UNITYSDK_OFFSET(0xF086550)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_RESET_OFFSET UNITYSDK_OFFSET(0xF084CF0)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_LOADPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0xF080C50)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_DUMPPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0xF086620)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_REFERSHPOSITION_OFFSET UNITYSDK_OFFSET(0xF080400)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_SETFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xF084150)
#define RPG_CLIENT_PROP_BOXMANPUZZLEITEM_ISNORMALBOX_OFFSET UNITYSDK_OFFSET(0xF0803B0)

namespace RPG::Client::Prop {
namespace offsets {
struct BoxmanPuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83525u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Board = 0x20u;
    static constexpr ::std::size_t kField_AttachEntity = 0x28u;
    static constexpr ::std::size_t kField_Coord = 0x30u;
    static constexpr ::std::size_t kField_OptionTextmapID = 0x38u;
    static constexpr ::std::size_t kField_ItemType = 0x40u;
    static constexpr ::std::size_t kField_YOffset = 0x44u;
    static constexpr ::std::size_t kField_ResetCoord = 0x48u;
    static constexpr ::std::size_t kField_BoxIndex = 0x50u;
    static constexpr ::std::size_t kField_TargetItemFinish = 0x54u;
    static constexpr ::std::size_t kField_OODFLGPMAKO = 0x58u;
    static constexpr ::std::size_t kField_PDAAPKHANNJ = 0x64u;
    static constexpr ::std::size_t kField_Speed = 0x68u;
    static constexpr ::std::size_t kField_IdleMotionId = 0x6Cu;
    static constexpr ::std::size_t kField_InteractMotionId = 0x70u;
    static constexpr ::std::size_t kField_InteractMotionDuration = 0x74u;
    static constexpr ::std::size_t kField_BlackScreenFadeinDuration = 0x78u;
    static constexpr ::std::size_t kField_BlackScreenFadeoutDuration = 0x7Cu;
    static constexpr ::std::size_t kField_TargetStubPrefabPath = 0x80u;
    static constexpr ::std::size_t kField_TargetStubConfigEntityPath = 0x88u;
    static constexpr ::std::size_t kField_TargetStubJsonPath = 0x90u;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x98u;
    static constexpr ::std::size_t kField_InteractOnLeft = 0xA0u;
    static constexpr ::std::size_t kField_InteractOnRight = 0xA1u;
    static constexpr ::std::size_t kField_InteractOnUp = 0xA2u;
    static constexpr ::std::size_t kField_InteractOnBottom = 0xA3u;
    static constexpr ::std::size_t kField_BindProp = 0xA8u;
    static constexpr ::std::size_t kField_BoxStartMoveOverrideSound = 0xB0u;
    static constexpr ::std::size_t kField_BoxArriveTargetOverrideSound = 0xB8u;
    static constexpr ::std::uint32_t kStatic_EPLIAANMJLL = 0x10660u;
    static constexpr ::std::uint32_t kStatic_JLGAGGNJAHI = 0x10664u;
    static constexpr ::std::uint32_t kStatic_NMGIHKOHOAI = 0x10668u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF086660u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0866F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF0852D0u;
    static constexpr int kSlot_Awake = 5;
    static constexpr ::std::uintptr_t kRva_Init = 0xF085400u;
    static constexpr int kSlot_Init = 6;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF085950u;
    static constexpr ::std::uintptr_t kRva_Move = 0xF083F00u;
    static constexpr ::std::uintptr_t kRva_Interact = 0xF085D00u;
    static constexpr ::std::uintptr_t kRva_EBNOKKFPGMC = 0xF085DD0u;
    static constexpr ::std::uintptr_t kRva_NPBLGGGDOLB = 0xF085E70u;
    static constexpr int kSlot_NPBLGGGDOLB = 7;
    static constexpr ::std::uintptr_t kRva_FFGLFENEBPF = 0xF085F40u;
    static constexpr ::std::uintptr_t kRva_FKDPAGBEHFD = 0xF085FE0u;
    static constexpr int kSlot_FKDPAGBEHFD = 8;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF086340u;
    static constexpr int kSlot_OnSelect = 4;
    static constexpr ::std::uintptr_t kRva_SetBoxSelect = 0xF0842B0u;
    static constexpr ::std::uintptr_t kRva_CanBoxSelect = 0xF0829C0u;
    static constexpr ::std::uintptr_t kRva_HLDMOMAHOIH = 0xF086400u;
    static constexpr ::std::uintptr_t kRva_AAJGDIPMKKG = 0xF085C70u;
    static constexpr ::std::uintptr_t kRva_AJGHKBPIEKC = 0xF086550u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF084CF0u;
    static constexpr ::std::uintptr_t kRva_LoadPersistentData = 0xF080C50u;
    static constexpr ::std::uintptr_t kRva_DumpPersistentData = 0xF086620u;
    static constexpr ::std::uintptr_t kRva_RefershPosition = 0xF080400u;
    static constexpr ::std::uintptr_t kRva_SetFinishState = 0xF084150u;
    static constexpr ::std::uintptr_t kRva_IsNormalBox = 0xF0803B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxmanPuzzleItem_TypeDefinitionIndex = 83525u;
#pragma pack(push, 1)
class BoxmanPuzzleItem : public ::RPG::Client::Prop::ScenePuzzleItemBase {
public:
    using m_StartFadeIn_d_u_7 = ::RPG::Client::Prop::BoxmanPuzzleItem__m_StartFadeIn_d_u_7;
    using m_StartInteract_d_u_5 = ::RPG::Client::Prop::BoxmanPuzzleItem__m_StartInteract_d_u_5;
    using m_StartMoveAction_d_u_13 = ::RPG::Client::Prop::BoxmanPuzzleItem__m_StartMoveAction_d_u_13;
    ::RPG::Client::Prop::BoxmanPuzzleBoard* Board; // 0x20
    ::RPG::GameCore::GameEntity* AttachEntity; // 0x28
    ::RPG::Client::Prop::BoxmanCoord Coord; // 0x30
    ::System::String* OptionTextmapID; // 0x38
    ::RPG::Client::Prop::BoxmanItemType ItemType; // 0x40
    ::System::Single YOffset; // 0x44
    ::RPG::Client::Prop::BoxmanCoord ResetCoord; // 0x48
    ::System::Int32 BoxIndex; // 0x50
    ::System::Boolean TargetItemFinish; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Vector3 OODFLGPMAKO; // 0x58
    ::std::uint8_t PDAAPKHANNJ[0x2]; // 0x64 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x66[0x2];
    ::System::Single Speed; // 0x68
    ::System::UInt32 IdleMotionId; // 0x6C
    ::System::UInt32 InteractMotionId; // 0x70
    ::System::Single InteractMotionDuration; // 0x74
    ::System::Single BlackScreenFadeinDuration; // 0x78
    ::System::Single BlackScreenFadeoutDuration; // 0x7C
    ::System::String* TargetStubPrefabPath; // 0x80
    ::System::String* TargetStubConfigEntityPath; // 0x88
    ::System::String* TargetStubJsonPath; // 0x90
    ::System::String* FreeStyleCharacterID; // 0x98
    ::System::Boolean InteractOnLeft; // 0xA0
    ::System::Boolean InteractOnRight; // 0xA1
    ::System::Boolean InteractOnUp; // 0xA2
    ::System::Boolean InteractOnBottom; // 0xA3
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::Client::Prop::BoxmanPuzzleItemBindProp* BindProp; // 0xA8
    ::System::String* BoxStartMoveOverrideSound; // 0xB0
    ::System::String* BoxArriveTargetOverrideSound; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EPLIAANMJLL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BoxmanPuzzleItem_TypeDefinitionIndex, 0x10660u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JLGAGGNJAHI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BoxmanPuzzleItem_TypeDefinitionIndex, 0x10664u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NMGIHKOHOAI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BoxmanPuzzleItem_TypeDefinitionIndex, 0x10668u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF086660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0866F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF0852D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF085400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF085950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0xF083F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_MOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Interact = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Interact { static constexpr ::std::uintptr_t rva = 0xF085D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Interact"; using Fn = Fn_Interact; };
    ::System::Void Interact(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_INTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_INTERACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBNOKKFPGMC = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EBNOKKFPGMC { static constexpr ::std::uintptr_t rva = 0xF085DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBNOKKFPGMC"; using Fn = Fn_EBNOKKFPGMC; };
    ::System::Collections::IEnumerator* EBNOKKFPGMC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_EBNOKKFPGMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_EBNOKKFPGMC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPBLGGGDOLB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NPBLGGGDOLB { static constexpr ::std::uintptr_t rva = 0xF085E70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NPBLGGGDOLB"; using Fn = Fn_NPBLGGGDOLB; };
    ::System::Void NPBLGGGDOLB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_NPBLGGGDOLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_NPBLGGGDOLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPBLGGGDOLB(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_FFGLFENEBPF = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FFGLFENEBPF { static constexpr ::std::uintptr_t rva = 0xF085F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFGLFENEBPF"; using Fn = Fn_FFGLFENEBPF; };
    ::System::Collections::IEnumerator* FFGLFENEBPF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_FFGLFENEBPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_FFGLFENEBPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKDPAGBEHFD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKDPAGBEHFD { static constexpr ::std::uintptr_t rva = 0xF085FE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FKDPAGBEHFD"; using Fn = Fn_FKDPAGBEHFD; };
    ::System::Void FKDPAGBEHFD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_FKDPAGBEHFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_FKDPAGBEHFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FKDPAGBEHFD(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF086340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetBoxSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBoxSelect { static constexpr ::std::uintptr_t rva = 0xF0842B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoxSelect"; using Fn = Fn_SetBoxSelect; };
    ::System::Void SetBoxSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_SETBOXSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_SETBOXSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanBoxSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanBoxSelect { static constexpr ::std::uintptr_t rva = 0xF0829C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBoxSelect"; using Fn = Fn_CanBoxSelect; };
    ::System::Boolean CanBoxSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_CANBOXSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_CANBOXSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLDMOMAHOIH = ::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_HLDMOMAHOIH { static constexpr ::std::uintptr_t rva = 0xF086400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDMOMAHOIH"; using Fn = Fn_HLDMOMAHOIH; };
    ::System::Boolean HLDMOMAHOIH(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_HLDMOMAHOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_HLDMOMAHOIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAJGDIPMKKG = ::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_AAJGDIPMKKG { static constexpr ::std::uintptr_t rva = 0xF085C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJGDIPMKKG"; using Fn = Fn_AAJGDIPMKKG; };
    ::System::Collections::IEnumerator* AAJGDIPMKKG(::RPG::Client::Prop::BoxmanDir a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_AAJGDIPMKKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_AAJGDIPMKKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJGHKBPIEKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJGHKBPIEKC { static constexpr ::std::uintptr_t rva = 0xF086550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJGHKBPIEKC"; using Fn = Fn_AJGHKBPIEKC; };
    ::System::Void AJGHKBPIEKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_AJGHKBPIEKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_AJGHKBPIEKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF084CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadPersistentData = ::System::Void (*)(void*, ::EKOJBGEHGDL*, const ::MethodInfo*);
    struct Hook_LoadPersistentData { static constexpr ::std::uintptr_t rva = 0xF080C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPersistentData"; using Fn = Fn_LoadPersistentData; };
    ::System::Void LoadPersistentData(::EKOJBGEHGDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_LOADPERSISTENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKOJBGEHGDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_LOADPERSISTENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DumpPersistentData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DumpPersistentData { static constexpr ::std::uintptr_t rva = 0xF086620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpPersistentData"; using Fn = Fn_DumpPersistentData; };
    ::System::Void DumpPersistentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_DUMPPERSISTENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_DUMPPERSISTENTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefershPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefershPosition { static constexpr ::std::uintptr_t rva = 0xF080400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefershPosition"; using Fn = Fn_RefershPosition; };
    ::System::Void RefershPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_REFERSHPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_REFERSHPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinishState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFinishState { static constexpr ::std::uintptr_t rva = 0xF084150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishState"; using Fn = Fn_SetFinishState; };
    ::System::Void SetFinishState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_SETFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_SETFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNormalBox = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNormalBox { static constexpr ::std::uintptr_t rva = 0xF0803B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNormalBox"; using Fn = Fn_IsNormalBox; };
    ::System::Boolean IsNormalBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BOXMANPUZZLEITEM_ISNORMALBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BOXMANPUZZLEITEM_ISNORMALBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxmanPuzzleItem) == 0xC0, "BoxmanPuzzleItem size mismatch");
static_assert(offsetof(BoxmanPuzzleItem, Board) == 0x20, "BoxmanPuzzleItem.Board offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, AttachEntity) == 0x28, "BoxmanPuzzleItem.AttachEntity offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, Coord) == 0x30, "BoxmanPuzzleItem.Coord offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, OptionTextmapID) == 0x38, "BoxmanPuzzleItem.OptionTextmapID offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, ItemType) == 0x40, "BoxmanPuzzleItem.ItemType offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, YOffset) == 0x44, "BoxmanPuzzleItem.YOffset offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, ResetCoord) == 0x48, "BoxmanPuzzleItem.ResetCoord offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, BoxIndex) == 0x50, "BoxmanPuzzleItem.BoxIndex offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, TargetItemFinish) == 0x54, "BoxmanPuzzleItem.TargetItemFinish offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, OODFLGPMAKO) == 0x58, "BoxmanPuzzleItem.OODFLGPMAKO offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, PDAAPKHANNJ) == 0x64, "BoxmanPuzzleItem.PDAAPKHANNJ offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, Speed) == 0x68, "BoxmanPuzzleItem.Speed offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, IdleMotionId) == 0x6C, "BoxmanPuzzleItem.IdleMotionId offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, InteractMotionId) == 0x70, "BoxmanPuzzleItem.InteractMotionId offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, InteractMotionDuration) == 0x74, "BoxmanPuzzleItem.InteractMotionDuration offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, BlackScreenFadeinDuration) == 0x78, "BoxmanPuzzleItem.BlackScreenFadeinDuration offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, BlackScreenFadeoutDuration) == 0x7C, "BoxmanPuzzleItem.BlackScreenFadeoutDuration offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, TargetStubPrefabPath) == 0x80, "BoxmanPuzzleItem.TargetStubPrefabPath offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, TargetStubConfigEntityPath) == 0x88, "BoxmanPuzzleItem.TargetStubConfigEntityPath offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, TargetStubJsonPath) == 0x90, "BoxmanPuzzleItem.TargetStubJsonPath offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, FreeStyleCharacterID) == 0x98, "BoxmanPuzzleItem.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, InteractOnLeft) == 0xA0, "BoxmanPuzzleItem.InteractOnLeft offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, InteractOnRight) == 0xA1, "BoxmanPuzzleItem.InteractOnRight offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, InteractOnUp) == 0xA2, "BoxmanPuzzleItem.InteractOnUp offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, InteractOnBottom) == 0xA3, "BoxmanPuzzleItem.InteractOnBottom offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, BindProp) == 0xA8, "BoxmanPuzzleItem.BindProp offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, BoxStartMoveOverrideSound) == 0xB0, "BoxmanPuzzleItem.BoxStartMoveOverrideSound offset mismatch");
static_assert(offsetof(BoxmanPuzzleItem, BoxArriveTargetOverrideSound) == 0xB8, "BoxmanPuzzleItem.BoxArriveTargetOverrideSound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
