#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/op/OpticalIllusionAxis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/op/OpticalIllusionDire.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/op/OpticalIllusionOp.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF161990)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1619E0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0xF160E90)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_RESETITEM_OFFSET UNITYSDK_OFFSET(0xF14F6A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SETBOARD_OFFSET UNITYSDK_OFFSET(0xF14F520)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYMIRRORFADEIN_OFFSET UNITYSDK_OFFSET(0xF153910)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYMIRRORFADEOUT_OFFSET UNITYSDK_OFFSET(0xF154240)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SETMIRRORBACKMATERIALPARAMS_OFFSET UNITYSDK_OFFSET(0xF1613B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_RECOVERMATERIALPARAMS_OFFSET UNITYSDK_OFFSET(0xF161590)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_OFFSET UNITYSDK_OFFSET(0xF153C00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTSTART_OFFSET UNITYSDK_OFFSET(0xF1524B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEOUT_OFFSET UNITYSDK_OFFSET(0xF154380)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_REMOVESELECTEFFECT_OFFSET UNITYSDK_OFFSET(0xF154600)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_REMOVEMATEFFECT_OFFSET UNITYSDK_OFFSET(0xF154750)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_ONITEMMOVE_OFFSET UNITYSDK_OFFSET(0xF156BC0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_MFFFBKCBIFA_OFFSET UNITYSDK_OFFSET(0xF161770)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_ONITEMROTATE_OFFSET UNITYSDK_OFFSET(0xF159D70)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYSHAKEANIM_OFFSET UNITYSDK_OFFSET(0xF156860)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYROTATESHAKEANIM_OFFSET UNITYSDK_OFFSET(0xF159C20)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SIMITEMMOVE_OFFSET UNITYSDK_OFFSET(0xF1618C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SIMITEMROTATE_OFFSET UNITYSDK_OFFSET(0xF161930)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYMIRRORFADEIN_B_3_0_OFFSET UNITYSDK_OFFSET(0xF161BB0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_1_OFFSET UNITYSDK_OFFSET(0xF161C50)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_2_OFFSET UNITYSDK_OFFSET(0xF161E80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_0_OFFSET UNITYSDK_OFFSET(0xF161F90)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_3_OFFSET UNITYSDK_OFFSET(0xF1620A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEOUT_B_9_0_OFFSET UNITYSDK_OFFSET(0xF162140)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEOUT_B_9_1_OFFSET UNITYSDK_OFFSET(0xF162210)

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionPuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83358u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsMirror = 0x18u;
    static constexpr ::std::size_t kField_MirrorObject = 0x20u;
    static constexpr ::std::size_t kField_Operation = 0x28u;
    static constexpr ::std::size_t kField_Axis = 0x2Cu;
    static constexpr ::std::size_t kField_PositiveMaxMoveDist = 0x30u;
    static constexpr ::std::size_t kField_NegativeMaxMoveDist = 0x34u;
    static constexpr ::std::size_t kField_RotateDire = 0x38u;
    static constexpr ::std::size_t kField_InitPosition = 0x3Cu;
    static constexpr ::std::size_t kField_InitRotation = 0x48u;
    static constexpr ::std::size_t kField_MirrorInitPosition = 0x58u;
    static constexpr ::std::size_t kField_MirrorInitRotation = 0x64u;
    static constexpr ::std::size_t kField_CurrentRotateDire = 0x74u;
    static constexpr ::std::size_t kField_Colliders = 0x78u;
    static constexpr ::std::size_t kField_Cubes = 0x80u;
    static constexpr ::std::size_t kField_MirrorObjectCubes = 0x88u;
    static constexpr ::std::size_t kField_OccupyCubes = 0x90u;
    static constexpr ::std::size_t kField_ScreenMoveDire = 0x98u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0xA8u;
    static constexpr ::std::size_t kField_FHACNGIOIOA = 0xB0u;
    static constexpr ::std::size_t kField_JJIEKEKGNGF = 0xB4u;
    static constexpr ::std::size_t kField_HEAOODEBHME = 0xB8u;
    static constexpr ::std::size_t kField_GKHBKCONDHL = 0xBCu;
    static constexpr ::std::size_t kField_HNCDBCCPBGO = 0xC0u;
    static constexpr ::std::size_t kField_CJJIFIGMHHB = 0xC4u;
    static constexpr ::std::size_t kField_EKBNENIIBAO = 0xC8u;
    static constexpr ::std::size_t kField_FJNDFMHHGML = 0xCCu;
    static constexpr ::std::size_t kField_PLEJLCBFGPK = 0xD0u;
    static constexpr ::std::size_t kField_ONOPBKJPPMA = 0xD8u;
    static constexpr ::std::size_t kField_FAFJLFIDFEF = 0xE0u;
    static constexpr ::std::size_t kField_OCNKDFLIBJA = 0xE8u;
    static constexpr ::std::size_t kField_JPKEIFONDCP = 0xF0u;
    static constexpr ::std::size_t kField_EOPPNDMPNEH = 0xF4u;
    static constexpr ::std::size_t kField_INIKDDNICAD = 0xF8u;
    static constexpr ::std::uint32_t kStatic_ANIM_ITEM_SHAKE = 0x55710u;
    static constexpr ::std::uint32_t kStatic_ANIM_ITEM_FADEOUT = 0x55718u;
    static constexpr ::std::uint32_t kStatic_ANIM_MIRROR_SHAKE = 0x55720u;
    static constexpr ::std::uint32_t kStatic_ANIM_ITEM_SHAKE_TAIL = 0x55728u;
    static constexpr ::std::uint32_t kStatic_ANIM_ITEM_ROTATE_SHAKE = 0x55730u;
    static constexpr ::std::uint32_t kStatic_SOUND_ITEM_MOVE = 0x55738u;
    static constexpr ::std::uint32_t kStatic_SOUND_ITEM_X_Z_ROTATE = 0x55740u;
    static constexpr ::std::uint32_t kStatic_ANIM_ITEM_START = 0x55748u;
    static constexpr ::std::uint32_t kStatic_ANIM_ITEM_HOLD = 0x55750u;
    static constexpr ::std::uint32_t kStatic_SOUND_Y_ROTATE = 0x55758u;
    static constexpr ::std::uint32_t kStatic_ANIM_ITEM_FADEIN = 0x55760u;
    static constexpr ::std::uint32_t kStatic_SOUND_ITEM_MOVE_PARAM = 0x55768u;
    static constexpr ::std::uint32_t kStatic_FloatEpsilon = 0x12890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF161990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1619E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF160E90u;
    static constexpr ::std::uintptr_t kRva_ResetItem = 0xF14F6A0u;
    static constexpr ::std::uintptr_t kRva_SetBoard = 0xF14F520u;
    static constexpr ::std::uintptr_t kRva_PlayMirrorFadeIn = 0xF153910u;
    static constexpr ::std::uintptr_t kRva_PlayMirrorFadeOut = 0xF154240u;
    static constexpr ::std::uintptr_t kRva_SetMirrorBackMaterialParams = 0xF1613B0u;
    static constexpr ::std::uintptr_t kRva_RecoverMaterialParams = 0xF161590u;
    static constexpr ::std::uintptr_t kRva_PlayItemSelectFadeIn = 0xF153C00u;
    static constexpr ::std::uintptr_t kRva_PlayItemSelectStart = 0xF1524B0u;
    static constexpr ::std::uintptr_t kRva_PlayItemSelectFadeOut = 0xF154380u;
    static constexpr ::std::uintptr_t kRva_RemoveSelectEffect = 0xF154600u;
    static constexpr ::std::uintptr_t kRva_RemoveMatEffect = 0xF154750u;
    static constexpr ::std::uintptr_t kRva_OnItemMove = 0xF156BC0u;
    static constexpr ::std::uintptr_t kRva_MFFFBKCBIFA = 0xF161770u;
    static constexpr ::std::uintptr_t kRva_OnItemRotate = 0xF159D70u;
    static constexpr ::std::uintptr_t kRva_PlayShakeAnim = 0xF156860u;
    static constexpr ::std::uintptr_t kRva_PlayRotateShakeAnim = 0xF159C20u;
    static constexpr ::std::uintptr_t kRva_SimItemMove = 0xF1618C0u;
    static constexpr ::std::uintptr_t kRva_SimItemRotate = 0xF161930u;
    static constexpr ::std::uintptr_t kRva_m_PlayMirrorFadeIn_b_u_3_0 = 0xF161BB0u;
    static constexpr ::std::uintptr_t kRva_m_PlayItemSelectFadeIn_b_u_7_1 = 0xF161C50u;
    static constexpr ::std::uintptr_t kRva_m_PlayItemSelectFadeIn_b_u_7_2 = 0xF161E80u;
    static constexpr ::std::uintptr_t kRva_m_PlayItemSelectFadeIn_b_u_7_0 = 0xF161F90u;
    static constexpr ::std::uintptr_t kRva_m_PlayItemSelectFadeIn_b_u_7_3 = 0xF1620A0u;
    static constexpr ::std::uintptr_t kRva_m_PlayItemSelectFadeOut_b_u_9_0 = 0xF162140u;
    static constexpr ::std::uintptr_t kRva_m_PlayItemSelectFadeOut_b_u_9_1 = 0xF162210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpticalIllusionPuzzleItem_TypeDefinitionIndex = 83358u;
#pragma pack(push, 1)
class OpticalIllusionPuzzleItem : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsMirror; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::GameObject* MirrorObject; // 0x20
    ::RPG::Client::Prop::OpticalIllusionOp Operation; // 0x28
    ::RPG::Client::Prop::OpticalIllusionAxis Axis; // 0x2C
    ::System::Single PositiveMaxMoveDist; // 0x30
    ::System::Single NegativeMaxMoveDist; // 0x34
    ::RPG::Client::Prop::OpticalIllusionDire RotateDire; // 0x38
    ::UnityEngine::Vector3 InitPosition; // 0x3C
    ::UnityEngine::Quaternion InitRotation; // 0x48
    ::UnityEngine::Vector3 MirrorInitPosition; // 0x58
    ::UnityEngine::Quaternion MirrorInitRotation; // 0x64
    ::RPG::Client::Prop::OpticalIllusionDire CurrentRotateDire; // 0x74
    ::Il2CppArray<::UnityEngine::Collider*>* Colliders; // 0x78
    ::Il2CppArray<::RPG::Client::Prop::OpticalIllusionPuzzleCube*>* Cubes; // 0x80
    ::Il2CppArray<::RPG::Client::Prop::OpticalIllusionPuzzleCube*>* MirrorObjectCubes; // 0x88
    ::Il2CppObject* OccupyCubes; // 0x90
    ::UnityEngine::Vector3 ScreenMoveDire; // 0x98
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::Client::Prop::OpticalIllusionPuzzleBoard* MIPPNCGOJNM; // 0xA8
    ::System::Boolean FHACNGIOIOA; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Int32 JJIEKEKGNGF; // 0xB4
    ::System::Int32 HEAOODEBHME; // 0xB8
    ::System::Int32 GKHBKCONDHL; // 0xBC
    ::System::Int32 HNCDBCCPBGO; // 0xC0
    ::System::Int32 CJJIFIGMHHB; // 0xC4
    ::System::Int32 EKBNENIIBAO; // 0xC8
    ::System::Int32 FJNDFMHHGML; // 0xCC
    ::RPG::Client::MonoEffect* PLEJLCBFGPK; // 0xD0
    ::RPG::Client::MonoEffect* ONOPBKJPPMA; // 0xD8
    ::UnityEngine::Coroutine* FAFJLFIDFEF; // 0xE0
    ::UnityEngine::Coroutine* OCNKDFLIBJA; // 0xE8
    ::System::Int32 JPKEIFONDCP; // 0xF0
    ::System::Boolean EOPPNDMPNEH; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::System::Single INIKDDNICAD; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_ANIM_ITEM_SHAKE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55710u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ANIM_ITEM_FADEOUT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55718u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ANIM_MIRROR_SHAKE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55720u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ANIM_ITEM_SHAKE_TAIL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55728u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ANIM_ITEM_ROTATE_SHAKE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55730u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SOUND_ITEM_MOVE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55738u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_SOUND_ITEM_X_Z_ROTATE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55740u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ANIM_ITEM_START() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55748u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ANIM_ITEM_HOLD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55750u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_SOUND_Y_ROTATE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55758u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ANIM_ITEM_FADEIN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55760u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SOUND_ITEM_MOVE_PARAM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x55768u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_FloatEpsilon() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OpticalIllusionPuzzleItem_TypeDefinitionIndex, 0x12890u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF161990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1619E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF160E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetItem { static constexpr ::std::uintptr_t rva = 0xF14F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetItem"; using Fn = Fn_ResetItem; };
    ::System::Void ResetItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_RESETITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_RESETITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBoard = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*);
    struct Hook_SetBoard { static constexpr ::std::uintptr_t rva = 0xF14F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoard"; using Fn = Fn_SetBoard; };
    ::System::Void SetBoard(::RPG::Client::Prop::OpticalIllusionPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SETBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SETBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayMirrorFadeIn = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PlayMirrorFadeIn { static constexpr ::std::uintptr_t rva = 0xF153910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMirrorFadeIn"; using Fn = Fn_PlayMirrorFadeIn; };
    ::System::Void PlayMirrorFadeIn(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYMIRRORFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYMIRRORFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayMirrorFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayMirrorFadeOut { static constexpr ::std::uintptr_t rva = 0xF154240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMirrorFadeOut"; using Fn = Fn_PlayMirrorFadeOut; };
    ::System::Void PlayMirrorFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYMIRRORFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYMIRRORFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMirrorBackMaterialParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMirrorBackMaterialParams { static constexpr ::std::uintptr_t rva = 0xF1613B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMirrorBackMaterialParams"; using Fn = Fn_SetMirrorBackMaterialParams; };
    ::System::Void SetMirrorBackMaterialParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SETMIRRORBACKMATERIALPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SETMIRRORBACKMATERIALPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverMaterialParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverMaterialParams { static constexpr ::std::uintptr_t rva = 0xF161590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverMaterialParams"; using Fn = Fn_RecoverMaterialParams; };
    ::System::Void RecoverMaterialParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_RECOVERMATERIALPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_RECOVERMATERIALPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayItemSelectFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayItemSelectFadeIn { static constexpr ::std::uintptr_t rva = 0xF153C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayItemSelectFadeIn"; using Fn = Fn_PlayItemSelectFadeIn; };
    ::System::Void PlayItemSelectFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayItemSelectStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayItemSelectStart { static constexpr ::std::uintptr_t rva = 0xF1524B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayItemSelectStart"; using Fn = Fn_PlayItemSelectStart; };
    ::System::Void PlayItemSelectStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayItemSelectFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayItemSelectFadeOut { static constexpr ::std::uintptr_t rva = 0xF154380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayItemSelectFadeOut"; using Fn = Fn_PlayItemSelectFadeOut; };
    ::System::Void PlayItemSelectFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveSelectEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveSelectEffect { static constexpr ::std::uintptr_t rva = 0xF154600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSelectEffect"; using Fn = Fn_RemoveSelectEffect; };
    ::System::Void RemoveSelectEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_REMOVESELECTEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_REMOVESELECTEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveMatEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveMatEffect { static constexpr ::std::uintptr_t rva = 0xF154750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMatEffect"; using Fn = Fn_RemoveMatEffect; };
    ::System::Void RemoveMatEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_REMOVEMATEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_REMOVEMATEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnItemMove = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OnItemMove { static constexpr ::std::uintptr_t rva = 0xF156BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemMove"; using Fn = Fn_OnItemMove; };
    ::System::Void OnItemMove(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_ONITEMMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_ONITEMMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFFFBKCBIFA = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MFFFBKCBIFA { static constexpr ::std::uintptr_t rva = 0xF161770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFFBKCBIFA"; using Fn = Fn_MFFFBKCBIFA; };
    ::System::Boolean MFFFBKCBIFA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_MFFFBKCBIFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_MFFFBKCBIFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemRotate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnItemRotate { static constexpr ::std::uintptr_t rva = 0xF159D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemRotate"; using Fn = Fn_OnItemRotate; };
    ::System::Void OnItemRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_ONITEMROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_ONITEMROTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayShakeAnim = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionDire, const ::MethodInfo*);
    struct Hook_PlayShakeAnim { static constexpr ::std::uintptr_t rva = 0xF156860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayShakeAnim"; using Fn = Fn_PlayShakeAnim; };
    ::System::Void PlayShakeAnim(::RPG::Client::Prop::OpticalIllusionDire a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYSHAKEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionDire, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYSHAKEANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayRotateShakeAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayRotateShakeAnim { static constexpr ::std::uintptr_t rva = 0xF159C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRotateShakeAnim"; using Fn = Fn_PlayRotateShakeAnim; };
    ::System::Void PlayRotateShakeAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYROTATESHAKEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYROTATESHAKEANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SimItemMove = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SimItemMove { static constexpr ::std::uintptr_t rva = 0xF1618C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimItemMove"; using Fn = Fn_SimItemMove; };
    ::System::Void SimItemMove(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SIMITEMMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SIMITEMMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SimItemRotate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SimItemRotate { static constexpr ::std::uintptr_t rva = 0xF161930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimItemRotate"; using Fn = Fn_SimItemRotate; };
    ::System::Void SimItemRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SIMITEMROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_SIMITEMROTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayMirrorFadeIn_b_u_3_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_PlayMirrorFadeIn_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xF161BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayMirrorFadeIn>b__3_0"; using Fn = Fn_m_PlayMirrorFadeIn_b_u_3_0; };
    ::System::Void m_PlayMirrorFadeIn_b_u_3_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYMIRRORFADEIN_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYMIRRORFADEIN_B_3_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayItemSelectFadeIn_b_u_7_1 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_PlayItemSelectFadeIn_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xF161C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayItemSelectFadeIn>b__7_1"; using Fn = Fn_m_PlayItemSelectFadeIn_b_u_7_1; };
    ::System::Void m_PlayItemSelectFadeIn_b_u_7_1(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayItemSelectFadeIn_b_u_7_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayItemSelectFadeIn_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0xF161E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayItemSelectFadeIn>b__7_2"; using Fn = Fn_m_PlayItemSelectFadeIn_b_u_7_2; };
    ::System::Void m_PlayItemSelectFadeIn_b_u_7_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayItemSelectFadeIn_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayItemSelectFadeIn_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF161F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayItemSelectFadeIn>b__7_0"; using Fn = Fn_m_PlayItemSelectFadeIn_b_u_7_0; };
    ::System::Void m_PlayItemSelectFadeIn_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayItemSelectFadeIn_b_u_7_3 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_PlayItemSelectFadeIn_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0xF1620A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayItemSelectFadeIn>b__7_3"; using Fn = Fn_m_PlayItemSelectFadeIn_b_u_7_3; };
    ::System::Void m_PlayItemSelectFadeIn_b_u_7_3(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEIN_B_7_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayItemSelectFadeOut_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayItemSelectFadeOut_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xF162140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayItemSelectFadeOut>b__9_0"; using Fn = Fn_m_PlayItemSelectFadeOut_b_u_9_0; };
    ::System::Void m_PlayItemSelectFadeOut_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEOUT_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEOUT_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayItemSelectFadeOut_b_u_9_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayItemSelectFadeOut_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xF162210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayItemSelectFadeOut>b__9_1"; using Fn = Fn_m_PlayItemSelectFadeOut_b_u_9_1; };
    ::System::Void m_PlayItemSelectFadeOut_b_u_9_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEOUT_B_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEITEM_PLAYITEMSELECTFADEOUT_B_9_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpticalIllusionPuzzleItem) == 0x100, "OpticalIllusionPuzzleItem size mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, IsMirror) == 0x18, "OpticalIllusionPuzzleItem.IsMirror offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, MirrorObject) == 0x20, "OpticalIllusionPuzzleItem.MirrorObject offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, Operation) == 0x28, "OpticalIllusionPuzzleItem.Operation offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, Axis) == 0x2C, "OpticalIllusionPuzzleItem.Axis offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, PositiveMaxMoveDist) == 0x30, "OpticalIllusionPuzzleItem.PositiveMaxMoveDist offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, NegativeMaxMoveDist) == 0x34, "OpticalIllusionPuzzleItem.NegativeMaxMoveDist offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, RotateDire) == 0x38, "OpticalIllusionPuzzleItem.RotateDire offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, InitPosition) == 0x3C, "OpticalIllusionPuzzleItem.InitPosition offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, InitRotation) == 0x48, "OpticalIllusionPuzzleItem.InitRotation offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, MirrorInitPosition) == 0x58, "OpticalIllusionPuzzleItem.MirrorInitPosition offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, MirrorInitRotation) == 0x64, "OpticalIllusionPuzzleItem.MirrorInitRotation offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, CurrentRotateDire) == 0x74, "OpticalIllusionPuzzleItem.CurrentRotateDire offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, Colliders) == 0x78, "OpticalIllusionPuzzleItem.Colliders offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, Cubes) == 0x80, "OpticalIllusionPuzzleItem.Cubes offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, MirrorObjectCubes) == 0x88, "OpticalIllusionPuzzleItem.MirrorObjectCubes offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, OccupyCubes) == 0x90, "OpticalIllusionPuzzleItem.OccupyCubes offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, ScreenMoveDire) == 0x98, "OpticalIllusionPuzzleItem.ScreenMoveDire offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, MIPPNCGOJNM) == 0xA8, "OpticalIllusionPuzzleItem.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, FHACNGIOIOA) == 0xB0, "OpticalIllusionPuzzleItem.FHACNGIOIOA offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, JJIEKEKGNGF) == 0xB4, "OpticalIllusionPuzzleItem.JJIEKEKGNGF offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, HEAOODEBHME) == 0xB8, "OpticalIllusionPuzzleItem.HEAOODEBHME offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, GKHBKCONDHL) == 0xBC, "OpticalIllusionPuzzleItem.GKHBKCONDHL offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, HNCDBCCPBGO) == 0xC0, "OpticalIllusionPuzzleItem.HNCDBCCPBGO offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, CJJIFIGMHHB) == 0xC4, "OpticalIllusionPuzzleItem.CJJIFIGMHHB offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, EKBNENIIBAO) == 0xC8, "OpticalIllusionPuzzleItem.EKBNENIIBAO offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, FJNDFMHHGML) == 0xCC, "OpticalIllusionPuzzleItem.FJNDFMHHGML offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, PLEJLCBFGPK) == 0xD0, "OpticalIllusionPuzzleItem.PLEJLCBFGPK offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, ONOPBKJPPMA) == 0xD8, "OpticalIllusionPuzzleItem.ONOPBKJPPMA offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, FAFJLFIDFEF) == 0xE0, "OpticalIllusionPuzzleItem.FAFJLFIDFEF offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, OCNKDFLIBJA) == 0xE8, "OpticalIllusionPuzzleItem.OCNKDFLIBJA offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, JPKEIFONDCP) == 0xF0, "OpticalIllusionPuzzleItem.JPKEIFONDCP offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, EOPPNDMPNEH) == 0xF4, "OpticalIllusionPuzzleItem.EOPPNDMPNEH offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleItem, INIKDDNICAD) == 0xF8, "OpticalIllusionPuzzleItem.INIKDDNICAD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
