#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubeGroup.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_CTOR_OFFSET UNITYSDK_OFFSET(0xF1CC580)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_RESETCUBE_OFFSET UNITYSDK_OFFSET(0xF1C4B10)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_INITSECONDORDER_OFFSET UNITYSDK_OFFSET(0xF1C5360)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1C64C0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_INITCUBE_OFFSET UNITYSDK_OFFSET(0xF1B5E30)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERSWITCH_OFFSET UNITYSDK_OFFSET(0xF1C69D0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERFRAME_OFFSET UNITYSDK_OFFSET(0xF1C6AB0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERFRAME_OFFSET_2 UNITYSDK_OFFSET(0xF1BBC40)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_CONDITIONGROUPSETANIMATIONFINISH_OFFSET UNITYSDK_OFFSET(0xF1BBAE0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REFRESHALLFRAMESTATUS_OFFSET UNITYSDK_OFFSET(0xF1B67B0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ROTATEX_OFFSET UNITYSDK_OFFSET(0xF1C6B90)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ROTATEY_OFFSET UNITYSDK_OFFSET(0xF1C7990)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ROTATEZ_OFFSET UNITYSDK_OFFSET(0xF1C86C0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SELECTGROUP_OFFSET UNITYSDK_OFFSET(0xF1C9450)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_CANCELALLSELECT_OFFSET UNITYSDK_OFFSET(0xF1C9B10)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SELECTBRICK_OFFSET UNITYSDK_OFFSET(0xF1C38E0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SELECTGROUPTEST_OFFSET UNITYSDK_OFFSET(0xF1C9DE0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERROTATEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1B9100)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_UNREGISTERROTATEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1B9390)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GETGROUP_OFFSET UNITYSDK_OFFSET(0xF1C95E0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SETBLOCKSELECT_OFFSET UNITYSDK_OFFSET(0xF1C5260)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ONSTOPDRAG_OFFSET UNITYSDK_OFFSET(0xF1C9EB0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ANIMROTATEANYANGLE_OFFSET UNITYSDK_OFFSET(0xF1C9FF0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GETCENTEROID_OFFSET UNITYSDK_OFFSET(0xF1CAA00)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_PLAYROTATESOUND_OFFSET UNITYSDK_OFFSET(0xF1C4900)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ANIMROTATE_OFFSET UNITYSDK_OFFSET(0xF1CADC0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_JPKMGOJLCOD_OFFSET UNITYSDK_OFFSET(0xF1CAF60)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ONROTATESTART_OFFSET UNITYSDK_OFFSET(0xF1CB410)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ONROTATEFINISH_OFFSET UNITYSDK_OFFSET(0xF1CB7A0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_BEKGCBCIODA_OFFSET UNITYSDK_OFFSET(0xF1CC390)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GMJLECAFJOP_OFFSET UNITYSDK_OFFSET(0xF1CB600)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_HBLEJGLDKAF_OFFSET UNITYSDK_OFFSET(0xF1C68A0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GET_ISROTATE_OFFSET UNITYSDK_OFFSET(0xF1CC3F0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SET_ISROTATE_OFFSET UNITYSDK_OFFSET(0xF1CC400)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GET_ISDRAG_OFFSET UNITYSDK_OFFSET(0xF1CC410)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SET_ISDRAG_OFFSET UNITYSDK_OFFSET(0xF1CC420)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF1CC430)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SDKREPORTPLAYERACION_OFFSET UNITYSDK_OFFSET(0xF1CB000)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleCube_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83509u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsRotate_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsDrag_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_UniqueName = 0x20u;
    static constexpr ::std::size_t kField_Order = 0x28u;
    static constexpr ::std::size_t kField_Blocks = 0x30u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x38u;
    static constexpr ::std::size_t kField_CubeStatus = 0x40u;
    static constexpr ::std::size_t kField_StartRotateCustomString = 0x48u;
    static constexpr ::std::size_t kField_StopRotateCustomString = 0x50u;
    static constexpr ::std::size_t kField_SolidNormalMaterial = 0x58u;
    static constexpr ::std::size_t kField_SolidSelectMaterial = 0x60u;
    static constexpr ::std::size_t kField_ThirdStatusNormalMaterial = 0x68u;
    static constexpr ::std::size_t kField_ThirdStatusSelectMaterial = 0x70u;
    static constexpr ::std::size_t kField_EmptyNormalMaterial = 0x78u;
    static constexpr ::std::size_t kField_EmptySelectMaterial = 0x80u;
    static constexpr ::std::size_t kField_CompleteMaterial = 0x88u;
    static constexpr ::std::size_t kField_RotateCurve = 0x90u;
    static constexpr ::std::size_t kField_FOMMNNFHKNC = 0x98u;
    static constexpr ::std::size_t kField_KKMPKBAHADF = 0xA0u;
    static constexpr ::std::size_t kField_ICCOPPLDDKJ = 0xA8u;
    static constexpr ::std::size_t kField_HDOOOBONAPM = 0xB0u;
    static constexpr ::std::size_t kField_LGHKHDAOHLM = 0xB8u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0xC0u;
    static constexpr ::std::size_t kField_AGAHPOHHGMP = 0xC8u;
    static constexpr ::std::size_t kField_BJOEOGDJKFF = 0xD0u;
    static constexpr ::std::size_t kField_EDHKLKKFAOM = 0xD8u;
    static constexpr ::std::size_t kField_AEJHPPJIHEB = 0xE0u;
    static constexpr ::std::size_t kField_NJFNAAKDOPO = 0xE8u;
    static constexpr ::std::size_t kField_APHGPNEIDKI = 0xF0u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0xF8u;
    static constexpr ::std::size_t kField_JCGFOCCPHEH = 0x100u;
    static constexpr ::std::size_t kField_MIBBMAGFDPG = 0x108u;
    static constexpr ::std::size_t kField_MFMEMHINIPK = 0x10Cu;
    static constexpr ::std::size_t kField_GDEPAEEGPCA = 0x110u;
    static constexpr ::std::size_t kField_EFLOALLFICK = 0x114u;
    static constexpr ::std::size_t kField_CNCGANOKJPO = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1CC580u;
    static constexpr ::std::uintptr_t kRva_ResetCube = 0xF1C4B10u;
    static constexpr int kSlot_ResetCube = 5;
    static constexpr ::std::uintptr_t kRva_InitSecondOrder = 0xF1C5360u;
    static constexpr int kSlot_InitSecondOrder = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1C64C0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_InitCube = 0xF1B5E30u;
    static constexpr ::std::uintptr_t kRva_RegisterSwitch = 0xF1C69D0u;
    static constexpr ::std::uintptr_t kRva_RegisterFrame = 0xF1C6AB0u;
    static constexpr ::std::uintptr_t kRva_RegisterFrame_2 = 0xF1BBC40u;
    static constexpr ::std::uintptr_t kRva_ConditionGroupSetAnimationFinish = 0xF1BBAE0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllFrameStatus = 0xF1B67B0u;
    static constexpr ::std::uintptr_t kRva_RotateX = 0xF1C6B90u;
    static constexpr int kSlot_RotateX = 8;
    static constexpr ::std::uintptr_t kRva_RotateY = 0xF1C7990u;
    static constexpr int kSlot_RotateY = 9;
    static constexpr ::std::uintptr_t kRva_RotateZ = 0xF1C86C0u;
    static constexpr int kSlot_RotateZ = 10;
    static constexpr ::std::uintptr_t kRva_SelectGroup = 0xF1C9450u;
    static constexpr int kSlot_SelectGroup = 11;
    static constexpr ::std::uintptr_t kRva_CancelAllSelect = 0xF1C9B10u;
    static constexpr int kSlot_CancelAllSelect = 12;
    static constexpr ::std::uintptr_t kRva_SelectBrick = 0xF1C38E0u;
    static constexpr ::std::uintptr_t kRva_SelectGroupTest = 0xF1C9DE0u;
    static constexpr int kSlot_SelectGroupTest = 13;
    static constexpr ::std::uintptr_t kRva_RegisterRotateFinishCallback = 0xF1B9100u;
    static constexpr ::std::uintptr_t kRva_UnRegisterRotateFinishCallback = 0xF1B9390u;
    static constexpr ::std::uintptr_t kRva_GetGroup = 0xF1C95E0u;
    static constexpr ::std::uintptr_t kRva_SetBlockSelect = 0xF1C5260u;
    static constexpr ::std::uintptr_t kRva_OnStopDrag = 0xF1C9EB0u;
    static constexpr int kSlot_OnStopDrag = 14;
    static constexpr ::std::uintptr_t kRva_AnimRotateAnyAngle = 0xF1C9FF0u;
    static constexpr int kSlot_AnimRotateAnyAngle = 15;
    static constexpr ::std::uintptr_t kRva_GetCenteroid = 0xF1CAA00u;
    static constexpr int kSlot_GetCenteroid = 16;
    static constexpr ::std::uintptr_t kRva_PlayRotateSound = 0xF1C4900u;
    static constexpr ::std::uintptr_t kRva_AnimRotate = 0xF1CADC0u;
    static constexpr int kSlot_AnimRotate = 17;
    static constexpr ::std::uintptr_t kRva_JPKMGOJLCOD = 0xF1CAF60u;
    static constexpr ::std::uintptr_t kRva_OnRotateStart = 0xF1CB410u;
    static constexpr int kSlot_OnRotateStart = 18;
    static constexpr ::std::uintptr_t kRva_OnRotateFinish = 0xF1CB7A0u;
    static constexpr int kSlot_OnRotateFinish = 19;
    static constexpr ::std::uintptr_t kRva_BEKGCBCIODA = 0xF1CC390u;
    static constexpr ::std::uintptr_t kRva_GMJLECAFJOP = 0xF1CB600u;
    static constexpr ::std::uintptr_t kRva_HBLEJGLDKAF = 0xF1C68A0u;
    static constexpr ::std::uintptr_t kRva_get_IsRotate = 0xF1CC3F0u;
    static constexpr ::std::uintptr_t kRva_set_IsRotate = 0xF1CC400u;
    static constexpr ::std::uintptr_t kRva_get_IsDrag = 0xF1CC410u;
    static constexpr ::std::uintptr_t kRva_set_IsDrag = 0xF1CC420u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF1CC430u;
    static constexpr int kSlot_get_IsComplete = 20;
    static constexpr ::std::uintptr_t kRva_SDKReportPlayerAcion = 0xF1CB000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleCube_TypeDefinitionIndex = 83509u;
#pragma pack(push, 1)
class RubikCubePuzzleCube : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_DoAnimRotate_d_u_25 = ::RPG::Client::Prop::RubikCubePuzzleCube__u_u_DoAnimRotate_d_u_25;
    ::System::Boolean m_IsRotate_k_u_BackingField; // 0x18
    ::System::Boolean m_IsDrag_k_u_BackingField; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::String* UniqueName; // 0x20
    ::System::Int32 Order; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::UnityEngine::GameObject*>* Blocks; // 0x30
    ::System::Single RotateSpeed; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::BDEIDAMFDBN*>* CubeStatus; // 0x40
    ::System::String* StartRotateCustomString; // 0x48
    ::System::String* StopRotateCustomString; // 0x50
    ::UnityEngine::Material* SolidNormalMaterial; // 0x58
    ::UnityEngine::Material* SolidSelectMaterial; // 0x60
    ::UnityEngine::Material* ThirdStatusNormalMaterial; // 0x68
    ::UnityEngine::Material* ThirdStatusSelectMaterial; // 0x70
    ::UnityEngine::Material* EmptyNormalMaterial; // 0x78
    ::UnityEngine::Material* EmptySelectMaterial; // 0x80
    ::UnityEngine::Material* CompleteMaterial; // 0x88
    ::UnityEngine::AnimationCurve* RotateCurve; // 0x90
    ::Il2CppArray<::UnityEngine::Vector3>* FOMMNNFHKNC; // 0x98
    ::Il2CppArray<::UnityEngine::Quaternion>* KKMPKBAHADF; // 0xA0
    ::Il2CppArray<::RPG::Client::Prop::RubikCubePuzzleBrickData*>* ICCOPPLDDKJ; // 0xA8
    ::Il2CppArray<::System::Int32>* HDOOOBONAPM; // 0xB0
    ::RPG::Client::Prop::RubikCubeGroup LGHKHDAOHLM; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0xC0
    ::RPG::Client::Prop::RubikCubePuzzleBoard* AGAHPOHHGMP; // 0xC8
    ::System::Collections::IEnumerator* BJOEOGDJKFF; // 0xD0
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleSwitch*>* EDHKLKKFAOM; // 0xD8
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleFrame*>* AEJHPPJIHEB; // 0xE0
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleConditionGroup*>* NJFNAAKDOPO; // 0xE8
    ::RPG::Client::Prop::RubikCubePuzzleCubeData* APHGPNEIDKI; // 0xF0
    ::Il2CppObject* CIFOILLJFNF; // 0xF8
    ::Il2CppObject* JCGFOCCPHEH; // 0x100
    ::System::Int32 MIBBMAGFDPG; // 0x108
    ::System::UInt32 MFMEMHINIPK; // 0x10C
    ::System::Int32 GDEPAEEGPCA; // 0x110
    ::System::Int32 EFLOALLFICK; // 0x114
    ::System::Int32 CNCGANOKJPO; // 0x118
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1CC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCube = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCube { static constexpr ::std::uintptr_t rva = 0xF1C4B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ResetCube"; using Fn = Fn_ResetCube; };
    ::System::Void ResetCube(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_RESETCUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_RESETCUBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetCube() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitSecondOrder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitSecondOrder { static constexpr ::std::uintptr_t rva = 0xF1C5360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "InitSecondOrder"; using Fn = Fn_InitSecondOrder; };
    ::System::Void InitSecondOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_INITSECONDORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_INITSECONDORDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitSecondOrder() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1C64C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_InitCube = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleCubeData*, ::Il2CppObject*, ::RPG::Client::Prop::RubikCubePuzzleBoard*, const ::MethodInfo*);
    struct Hook_InitCube { static constexpr ::std::uintptr_t rva = 0xF1B5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCube"; using Fn = Fn_InitCube; };
    ::System::Void InitCube(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::RubikCubePuzzleCubeData* a2, ::Il2CppObject* a3, ::RPG::Client::Prop::RubikCubePuzzleBoard* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_INITCUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleCubeData*, ::Il2CppObject*, ::RPG::Client::Prop::RubikCubePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_INITCUBE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterSwitch = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleSwitch*, const ::MethodInfo*);
    struct Hook_RegisterSwitch { static constexpr ::std::uintptr_t rva = 0xF1C69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSwitch"; using Fn = Fn_RegisterSwitch; };
    ::System::Void RegisterSwitch(::RPG::Client::Prop::RubikCubePuzzleSwitch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleSwitch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterFrame = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleFrame*, const ::MethodInfo*);
    struct Hook_RegisterFrame { static constexpr ::std::uintptr_t rva = 0xF1C6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFrame"; using Fn = Fn_RegisterFrame; };
    ::System::Void RegisterFrame(::RPG::Client::Prop::RubikCubePuzzleFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterFrame_2 = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleConditionGroup*, const ::MethodInfo*);
    struct Hook_RegisterFrame_2 { static constexpr ::std::uintptr_t rva = 0xF1BBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFrame"; using Fn = Fn_RegisterFrame_2; };
    ::System::Void RegisterFrame_2(::RPG::Client::Prop::RubikCubePuzzleConditionGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERFRAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleConditionGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERFRAME_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConditionGroupSetAnimationFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConditionGroupSetAnimationFinish { static constexpr ::std::uintptr_t rva = 0xF1BBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConditionGroupSetAnimationFinish"; using Fn = Fn_ConditionGroupSetAnimationFinish; };
    ::System::Void ConditionGroupSetAnimationFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_CONDITIONGROUPSETANIMATIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_CONDITIONGROUPSETANIMATIONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllFrameStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllFrameStatus { static constexpr ::std::uintptr_t rva = 0xF1B67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllFrameStatus"; using Fn = Fn_RefreshAllFrameStatus; };
    ::System::Void RefreshAllFrameStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REFRESHALLFRAMESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REFRESHALLFRAMESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RotateX = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RotateX { static constexpr ::std::uintptr_t rva = 0xF1C6B90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RotateX"; using Fn = Fn_RotateX; };
    ::System::Void RotateX(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ROTATEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ROTATEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RotateX(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_RotateY = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RotateY { static constexpr ::std::uintptr_t rva = 0xF1C7990u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RotateY"; using Fn = Fn_RotateY; };
    ::System::Void RotateY(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ROTATEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ROTATEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RotateY(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_RotateZ = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RotateZ { static constexpr ::std::uintptr_t rva = 0xF1C86C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RotateZ"; using Fn = Fn_RotateZ; };
    ::System::Void RotateZ(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ROTATEZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ROTATEZ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RotateZ(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_SelectGroup = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectGroup { static constexpr ::std::uintptr_t rva = 0xF1C9450u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SelectGroup"; using Fn = Fn_SelectGroup; };
    ::System::Void SelectGroup(::RPG::Client::Prop::RubikCubeGroup a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SELECTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SELECTGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectGroup(::RPG::Client::Prop::RubikCubeGroup a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_CancelAllSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAllSelect { static constexpr ::std::uintptr_t rva = 0xF1C9B10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CancelAllSelect"; using Fn = Fn_CancelAllSelect; };
    ::System::Void CancelAllSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_CANCELALLSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_CANCELALLSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CancelAllSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SelectBrick = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectBrick { static constexpr ::std::uintptr_t rva = 0xF1C38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectBrick"; using Fn = Fn_SelectBrick; };
    ::System::Void SelectBrick(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SELECTBRICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SELECTBRICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectGroupTest = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectGroupTest { static constexpr ::std::uintptr_t rva = 0xF1C9DE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SelectGroupTest"; using Fn = Fn_SelectGroupTest; };
    ::System::Void SelectGroupTest(::RPG::Client::Prop::RubikCubeGroup a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SELECTGROUPTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SELECTGROUPTEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectGroupTest(::RPG::Client::Prop::RubikCubeGroup a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_RegisterRotateFinishCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterRotateFinishCallback { static constexpr ::std::uintptr_t rva = 0xF1B9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRotateFinishCallback"; using Fn = Fn_RegisterRotateFinishCallback; };
    ::System::Void RegisterRotateFinishCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERROTATEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_REGISTERROTATEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterRotateFinishCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnRegisterRotateFinishCallback { static constexpr ::std::uintptr_t rva = 0xF1B9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterRotateFinishCallback"; using Fn = Fn_UnRegisterRotateFinishCallback; };
    ::System::Void UnRegisterRotateFinishCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_UNREGISTERROTATEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_UNREGISTERROTATEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroup = ::Il2CppList<::BDEIDAMFDBN*>* (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, const ::MethodInfo*);
    struct Hook_GetGroup { static constexpr ::std::uintptr_t rva = 0xF1C95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroup"; using Fn = Fn_GetGroup; };
    ::Il2CppList<::BDEIDAMFDBN*>* GetGroup(::RPG::Client::Prop::RubikCubeGroup a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GETGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BDEIDAMFDBN*>* (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GETGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlockSelect = ::System::Void (*)(void*, ::BDEIDAMFDBN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockSelect { static constexpr ::std::uintptr_t rva = 0xF1C5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockSelect"; using Fn = Fn_SetBlockSelect; };
    ::System::Void SetBlockSelect(::BDEIDAMFDBN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SETBLOCKSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDEIDAMFDBN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SETBLOCKSELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnStopDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStopDrag { static constexpr ::std::uintptr_t rva = 0xF1C9EB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnStopDrag"; using Fn = Fn_OnStopDrag; };
    ::System::Void OnStopDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ONSTOPDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ONSTOPDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStopDrag() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_AnimRotateAnyAngle = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AnimRotateAnyAngle { static constexpr ::std::uintptr_t rva = 0xF1C9FF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "AnimRotateAnyAngle"; using Fn = Fn_AnimRotateAnyAngle; };
    ::System::Void AnimRotateAnyAngle(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ANIMROTATEANYANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ANIMROTATEANYANGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_AnimRotateAnyAngle(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetCenteroid = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*);
    struct Hook_GetCenteroid { static constexpr ::std::uintptr_t rva = 0xF1CAA00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetCenteroid"; using Fn = Fn_GetCenteroid; };
    ::UnityEngine::Vector3 GetCenteroid(::System::Int32 a1, ::RPG::Client::Prop::RubikCubePuzzleAxis a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GETCENTEROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GETCENTEROID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCenteroid(::System::Int32 a1, ::RPG::Client::Prop::RubikCubePuzzleAxis a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_PlayRotateSound = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*);
    struct Hook_PlayRotateSound { static constexpr ::std::uintptr_t rva = 0xF1C4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRotateSound"; using Fn = Fn_PlayRotateSound; };
    ::System::Void PlayRotateSound(::RPG::Client::Prop::RubikCubePuzzleAxis a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_PLAYROTATESOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_PLAYROTATESOUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AnimRotate = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*);
    struct Hook_AnimRotate { static constexpr ::std::uintptr_t rva = 0xF1CADC0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "AnimRotate"; using Fn = Fn_AnimRotate; };
    ::System::Void AnimRotate(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ANIMROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ANIMROTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AnimRotate(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_JPKMGOJLCOD = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*);
    struct Hook_JPKMGOJLCOD { static constexpr ::std::uintptr_t rva = 0xF1CAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKMGOJLCOD"; using Fn = Fn_JPKMGOJLCOD; };
    ::System::Collections::IEnumerator* JPKMGOJLCOD(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_JPKMGOJLCOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_JPKMGOJLCOD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnRotateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRotateStart { static constexpr ::std::uintptr_t rva = 0xF1CB410u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnRotateStart"; using Fn = Fn_OnRotateStart; };
    ::System::Void OnRotateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ONROTATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ONROTATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRotateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnRotateFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRotateFinish { static constexpr ::std::uintptr_t rva = 0xF1CB7A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnRotateFinish"; using Fn = Fn_OnRotateFinish; };
    ::System::Void OnRotateFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ONROTATEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_ONROTATEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRotateFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_BEKGCBCIODA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEKGCBCIODA { static constexpr ::std::uintptr_t rva = 0xF1CC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKGCBCIODA"; using Fn = Fn_BEKGCBCIODA; };
    ::System::Void BEKGCBCIODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_BEKGCBCIODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_BEKGCBCIODA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMJLECAFJOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMJLECAFJOP { static constexpr ::std::uintptr_t rva = 0xF1CB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMJLECAFJOP"; using Fn = Fn_GMJLECAFJOP; };
    ::System::Void GMJLECAFJOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GMJLECAFJOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GMJLECAFJOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBLEJGLDKAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBLEJGLDKAF { static constexpr ::std::uintptr_t rva = 0xF1C68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLEJGLDKAF"; using Fn = Fn_HBLEJGLDKAF; };
    ::System::Void HBLEJGLDKAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_HBLEJGLDKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_HBLEJGLDKAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRotate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRotate { static constexpr ::std::uintptr_t rva = 0xF1CC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRotate"; using Fn = Fn_get_IsRotate; };
    ::System::Boolean get_IsRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GET_ISROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GET_ISROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRotate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRotate { static constexpr ::std::uintptr_t rva = 0xF1CC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRotate"; using Fn = Fn_set_IsRotate; };
    ::System::Void set_IsRotate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SET_ISROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SET_ISROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDrag { static constexpr ::std::uintptr_t rva = 0xF1CC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDrag"; using Fn = Fn_get_IsDrag; };
    ::System::Boolean get_IsDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GET_ISDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GET_ISDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDrag { static constexpr ::std::uintptr_t rva = 0xF1CC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDrag"; using Fn = Fn_set_IsDrag; };
    ::System::Void set_IsDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SET_ISDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SET_ISDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF1CC430u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsComplete() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_SDKReportPlayerAcion = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*);
    struct Hook_SDKReportPlayerAcion { static constexpr ::std::uintptr_t rva = 0xF1CB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKReportPlayerAcion"; using Fn = Fn_SDKReportPlayerAcion; };
    ::System::Void SDKReportPlayerAcion(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SDKREPORTPLAYERACION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBE_SDKREPORTPLAYERACION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleCube) == 0x120, "RubikCubePuzzleCube size mismatch");
static_assert(offsetof(RubikCubePuzzleCube, m_IsRotate_k_u_BackingField) == 0x18, "RubikCubePuzzleCube.m_IsRotate_k_u_BackingField offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, m_IsDrag_k_u_BackingField) == 0x19, "RubikCubePuzzleCube.m_IsDrag_k_u_BackingField offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, UniqueName) == 0x20, "RubikCubePuzzleCube.UniqueName offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, Order) == 0x28, "RubikCubePuzzleCube.Order offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, Blocks) == 0x30, "RubikCubePuzzleCube.Blocks offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, RotateSpeed) == 0x38, "RubikCubePuzzleCube.RotateSpeed offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, CubeStatus) == 0x40, "RubikCubePuzzleCube.CubeStatus offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, StartRotateCustomString) == 0x48, "RubikCubePuzzleCube.StartRotateCustomString offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, StopRotateCustomString) == 0x50, "RubikCubePuzzleCube.StopRotateCustomString offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, SolidNormalMaterial) == 0x58, "RubikCubePuzzleCube.SolidNormalMaterial offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, SolidSelectMaterial) == 0x60, "RubikCubePuzzleCube.SolidSelectMaterial offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, ThirdStatusNormalMaterial) == 0x68, "RubikCubePuzzleCube.ThirdStatusNormalMaterial offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, ThirdStatusSelectMaterial) == 0x70, "RubikCubePuzzleCube.ThirdStatusSelectMaterial offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, EmptyNormalMaterial) == 0x78, "RubikCubePuzzleCube.EmptyNormalMaterial offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, EmptySelectMaterial) == 0x80, "RubikCubePuzzleCube.EmptySelectMaterial offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, CompleteMaterial) == 0x88, "RubikCubePuzzleCube.CompleteMaterial offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, RotateCurve) == 0x90, "RubikCubePuzzleCube.RotateCurve offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, FOMMNNFHKNC) == 0x98, "RubikCubePuzzleCube.FOMMNNFHKNC offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, KKMPKBAHADF) == 0xA0, "RubikCubePuzzleCube.KKMPKBAHADF offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, ICCOPPLDDKJ) == 0xA8, "RubikCubePuzzleCube.ICCOPPLDDKJ offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, HDOOOBONAPM) == 0xB0, "RubikCubePuzzleCube.HDOOOBONAPM offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, LGHKHDAOHLM) == 0xB8, "RubikCubePuzzleCube.LGHKHDAOHLM offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, CFKHNPGEAJA) == 0xC0, "RubikCubePuzzleCube.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, AGAHPOHHGMP) == 0xC8, "RubikCubePuzzleCube.AGAHPOHHGMP offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, BJOEOGDJKFF) == 0xD0, "RubikCubePuzzleCube.BJOEOGDJKFF offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, EDHKLKKFAOM) == 0xD8, "RubikCubePuzzleCube.EDHKLKKFAOM offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, AEJHPPJIHEB) == 0xE0, "RubikCubePuzzleCube.AEJHPPJIHEB offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, NJFNAAKDOPO) == 0xE8, "RubikCubePuzzleCube.NJFNAAKDOPO offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, APHGPNEIDKI) == 0xF0, "RubikCubePuzzleCube.APHGPNEIDKI offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, CIFOILLJFNF) == 0xF8, "RubikCubePuzzleCube.CIFOILLJFNF offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, JCGFOCCPHEH) == 0x100, "RubikCubePuzzleCube.JCGFOCCPHEH offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, MIBBMAGFDPG) == 0x108, "RubikCubePuzzleCube.MIBBMAGFDPG offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, MFMEMHINIPK) == 0x10C, "RubikCubePuzzleCube.MFMEMHINIPK offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, GDEPAEEGPCA) == 0x110, "RubikCubePuzzleCube.GDEPAEEGPCA offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, EFLOALLFICK) == 0x114, "RubikCubePuzzleCube.EFLOALLFICK offset mismatch");
static_assert(offsetof(RubikCubePuzzleCube, CNCGANOKJPO) == 0x118, "RubikCubePuzzleCube.CNCGANOKJPO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
