#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubePuzzleCube.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_CTOR_OFFSET UNITYSDK_OFFSET(0xF13A8C0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GETCOLORMATERIALS_OFFSET UNITYSDK_OFFSET(0xF135DA0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_INITSECONDORDER_OFFSET UNITYSDK_OFFSET(0xF135F70)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_OPCIKBLAHIG_OFFSET UNITYSDK_OFFSET(0xF136AB0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF136AF0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_INITCUBE_OFFSET UNITYSDK_OFFSET(0xF1336E0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_REGISTERFRAME_OFFSET UNITYSDK_OFFSET(0xF135390)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ROTATEX_OFFSET UNITYSDK_OFFSET(0xF136B30)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ROTATEY_OFFSET UNITYSDK_OFFSET(0xF137870)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ROTATEZ_OFFSET UNITYSDK_OFFSET(0xF1384C0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_SELECTGROUP_OFFSET UNITYSDK_OFFSET(0xF134A50)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_SELECTGROUPTEST_OFFSET UNITYSDK_OFFSET(0xF1396D0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_REGISTERROTATEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF134E10)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_UNREGISTERROTATEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF1350A0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GETGROUP_OFFSET UNITYSDK_OFFSET(0xF139180)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_SETBLOCKMATERIAL_OFFSET UNITYSDK_OFFSET(0xF139730)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ANIMROTATEANYANGLE_OFFSET UNITYSDK_OFFSET(0xF139780)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GETCENTEROID_OFFSET UNITYSDK_OFFSET(0xF13A0C0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ANIMROTATE_OFFSET UNITYSDK_OFFSET(0xF1345F0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ONROTATESTART_OFFSET UNITYSDK_OFFSET(0xF13A4B0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ONROTATEFINISH_OFFSET UNITYSDK_OFFSET(0xF13A530)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_BEKGCBCIODA_OFFSET UNITYSDK_OFFSET(0xF13A860)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF134140)

namespace RPG::Client::Prop {
namespace offsets {
struct LightRubikCubePuzzleCube_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83325u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CubeStatus = 0x120u;
    static constexpr ::std::size_t kField_SelectRotateCustomString = 0x128u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x130u;
    static constexpr ::std::size_t kField_BJOEOGDJKFF = 0x138u;
    static constexpr ::std::size_t kField_NNPKPPFJKDF = 0x140u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x148u;
    static constexpr ::std::size_t kField_JCGFOCCPHEH = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF13A8C0u;
    static constexpr ::std::uintptr_t kRva_GetColorMaterials = 0xF135DA0u;
    static constexpr ::std::uintptr_t kRva_InitSecondOrder = 0xF135F70u;
    static constexpr int kSlot_InitSecondOrder = 6;
    static constexpr ::std::uintptr_t kRva_OPCIKBLAHIG = 0xF136AB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF136AF0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_InitCube = 0xF1336E0u;
    static constexpr ::std::uintptr_t kRva_RegisterFrame = 0xF135390u;
    static constexpr ::std::uintptr_t kRva_RotateX = 0xF136B30u;
    static constexpr int kSlot_RotateX = 8;
    static constexpr ::std::uintptr_t kRva_RotateY = 0xF137870u;
    static constexpr int kSlot_RotateY = 9;
    static constexpr ::std::uintptr_t kRva_RotateZ = 0xF1384C0u;
    static constexpr int kSlot_RotateZ = 10;
    static constexpr ::std::uintptr_t kRva_SelectGroup = 0xF134A50u;
    static constexpr int kSlot_SelectGroup = 11;
    static constexpr ::std::uintptr_t kRva_SelectGroupTest = 0xF1396D0u;
    static constexpr int kSlot_SelectGroupTest = 13;
    static constexpr ::std::uintptr_t kRva_RegisterRotateFinishCallback = 0xF134E10u;
    static constexpr ::std::uintptr_t kRva_UnRegisterRotateFinishCallback = 0xF1350A0u;
    static constexpr ::std::uintptr_t kRva_GetGroup = 0xF139180u;
    static constexpr ::std::uintptr_t kRva_SetBlockMaterial = 0xF139730u;
    static constexpr ::std::uintptr_t kRva_AnimRotateAnyAngle = 0xF139780u;
    static constexpr int kSlot_AnimRotateAnyAngle = 15;
    static constexpr ::std::uintptr_t kRva_GetCenteroid = 0xF13A0C0u;
    static constexpr int kSlot_GetCenteroid = 16;
    static constexpr ::std::uintptr_t kRva_AnimRotate = 0xF1345F0u;
    static constexpr int kSlot_AnimRotate = 17;
    static constexpr ::std::uintptr_t kRva_OnRotateStart = 0xF13A4B0u;
    static constexpr int kSlot_OnRotateStart = 18;
    static constexpr ::std::uintptr_t kRva_OnRotateFinish = 0xF13A530u;
    static constexpr int kSlot_OnRotateFinish = 19;
    static constexpr ::std::uintptr_t kRva_BEKGCBCIODA = 0xF13A860u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF134140u;
    static constexpr int kSlot_get_IsComplete = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightRubikCubePuzzleCube_TypeDefinitionIndex = 83325u;
#pragma pack(push, 1)
class LightRubikCubePuzzleCube : public ::RPG::Client::Prop::RubikCubePuzzleCube {
public:
    ::Il2CppArray<::RPG::Client::Prop::LightRubikCubePuzzleBlock*>* CubeStatus; // 0x120
    ::System::String* SelectRotateCustomString; // 0x128
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x130
    ::System::Collections::IEnumerator* BJOEOGDJKFF; // 0x138
    ::Il2CppList<::RPG::Client::Prop::LightRubikCubePuzzleConditionGroup*>* NNPKPPFJKDF; // 0x140
    ::Il2CppObject* CIFOILLJFNF; // 0x148
    ::Il2CppObject* JCGFOCCPHEH; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF13A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetColorMaterials = ::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetColorMaterials { static constexpr ::std::uintptr_t rva = 0xF135DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorMaterials"; using Fn = Fn_GetColorMaterials; };
    ::Il2CppList<::UnityEngine::Material*>* GetColorMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GETCOLORMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GETCOLORMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSecondOrder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitSecondOrder { static constexpr ::std::uintptr_t rva = 0xF135F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "InitSecondOrder"; using Fn = Fn_InitSecondOrder; };
    ::System::Void InitSecondOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_INITSECONDORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_INITSECONDORDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitSecondOrder() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OPCIKBLAHIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCIKBLAHIG { static constexpr ::std::uintptr_t rva = 0xF136AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPCIKBLAHIG"; using Fn = Fn_OPCIKBLAHIG; };
    ::System::Void OPCIKBLAHIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_OPCIKBLAHIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_OPCIKBLAHIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF136AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_InitCube = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitCube { static constexpr ::std::uintptr_t rva = 0xF1336E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCube"; using Fn = Fn_InitCube; };
    ::System::Void InitCube(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_INITCUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_INITCUBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterFrame = ::System::Void (*)(void*, ::RPG::Client::Prop::LightRubikCubePuzzleConditionGroup*, const ::MethodInfo*);
    struct Hook_RegisterFrame { static constexpr ::std::uintptr_t rva = 0xF135390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFrame"; using Fn = Fn_RegisterFrame; };
    ::System::Void RegisterFrame(::RPG::Client::Prop::LightRubikCubePuzzleConditionGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_REGISTERFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::LightRubikCubePuzzleConditionGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_REGISTERFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateX = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RotateX { static constexpr ::std::uintptr_t rva = 0xF136B30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RotateX"; using Fn = Fn_RotateX; };
    ::System::Void RotateX(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ROTATEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ROTATEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RotateX(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_RotateY = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RotateY { static constexpr ::std::uintptr_t rva = 0xF137870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RotateY"; using Fn = Fn_RotateY; };
    ::System::Void RotateY(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ROTATEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ROTATEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RotateY(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_RotateZ = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RotateZ { static constexpr ::std::uintptr_t rva = 0xF1384C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RotateZ"; using Fn = Fn_RotateZ; };
    ::System::Void RotateZ(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ROTATEZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ROTATEZ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RotateZ(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_SelectGroup = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectGroup { static constexpr ::std::uintptr_t rva = 0xF134A50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SelectGroup"; using Fn = Fn_SelectGroup; };
    ::System::Void SelectGroup(::RPG::Client::Prop::RubikCubeGroup a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_SELECTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_SELECTGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectGroup(::RPG::Client::Prop::RubikCubeGroup a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_SelectGroupTest = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectGroupTest { static constexpr ::std::uintptr_t rva = 0xF1396D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SelectGroupTest"; using Fn = Fn_SelectGroupTest; };
    ::System::Void SelectGroupTest(::RPG::Client::Prop::RubikCubeGroup a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_SELECTGROUPTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_SELECTGROUPTEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectGroupTest(::RPG::Client::Prop::RubikCubeGroup a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_RegisterRotateFinishCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterRotateFinishCallback { static constexpr ::std::uintptr_t rva = 0xF134E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRotateFinishCallback"; using Fn = Fn_RegisterRotateFinishCallback; };
    ::System::Void RegisterRotateFinishCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_REGISTERROTATEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_REGISTERROTATEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterRotateFinishCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnRegisterRotateFinishCallback { static constexpr ::std::uintptr_t rva = 0xF1350A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterRotateFinishCallback"; using Fn = Fn_UnRegisterRotateFinishCallback; };
    ::System::Void UnRegisterRotateFinishCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_UNREGISTERROTATEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_UNREGISTERROTATEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroup = ::Il2CppList<::RPG::Client::Prop::LightRubikCubePuzzleBlock*>* (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, const ::MethodInfo*);
    struct Hook_GetGroup { static constexpr ::std::uintptr_t rva = 0xF139180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroup"; using Fn = Fn_GetGroup; };
    ::Il2CppList<::RPG::Client::Prop::LightRubikCubePuzzleBlock*>* GetGroup(::RPG::Client::Prop::RubikCubeGroup a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GETGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::LightRubikCubePuzzleBlock*>* (*)(void*, ::RPG::Client::Prop::RubikCubeGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GETGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlockMaterial = ::System::Void (*)(void*, ::RPG::Client::Prop::LightRubikCubePuzzleBlock*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlockMaterial { static constexpr ::std::uintptr_t rva = 0xF139730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockMaterial"; using Fn = Fn_SetBlockMaterial; };
    ::System::Void SetBlockMaterial(::RPG::Client::Prop::LightRubikCubePuzzleBlock* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_SETBLOCKMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::LightRubikCubePuzzleBlock*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_SETBLOCKMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AnimRotateAnyAngle = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AnimRotateAnyAngle { static constexpr ::std::uintptr_t rva = 0xF139780u; static constexpr int slot = 15; static constexpr ::std::string_view name = "AnimRotateAnyAngle"; using Fn = Fn_AnimRotateAnyAngle; };
    ::System::Void AnimRotateAnyAngle(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ANIMROTATEANYANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ANIMROTATEANYANGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_AnimRotateAnyAngle(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetCenteroid = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*);
    struct Hook_GetCenteroid { static constexpr ::std::uintptr_t rva = 0xF13A0C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetCenteroid"; using Fn = Fn_GetCenteroid; };
    ::UnityEngine::Vector3 GetCenteroid(::System::Int32 a1, ::RPG::Client::Prop::RubikCubePuzzleAxis a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GETCENTEROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GETCENTEROID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCenteroid(::System::Int32 a1, ::RPG::Client::Prop::RubikCubePuzzleAxis a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_AnimRotate = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*);
    struct Hook_AnimRotate { static constexpr ::std::uintptr_t rva = 0xF1345F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "AnimRotate"; using Fn = Fn_AnimRotate; };
    ::System::Void AnimRotate(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ANIMROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::RPG::Client::Prop::RubikCubePuzzleAxis, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ANIMROTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AnimRotate(::System::Int32 a1, ::System::Boolean a2, ::RPG::Client::Prop::RubikCubePuzzleAxis a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_OnRotateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRotateStart { static constexpr ::std::uintptr_t rva = 0xF13A4B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnRotateStart"; using Fn = Fn_OnRotateStart; };
    ::System::Void OnRotateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ONROTATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ONROTATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRotateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnRotateFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRotateFinish { static constexpr ::std::uintptr_t rva = 0xF13A530u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnRotateFinish"; using Fn = Fn_OnRotateFinish; };
    ::System::Void OnRotateFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ONROTATEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_ONROTATEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRotateFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_BEKGCBCIODA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEKGCBCIODA { static constexpr ::std::uintptr_t rva = 0xF13A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKGCBCIODA"; using Fn = Fn_BEKGCBCIODA; };
    ::System::Void BEKGCBCIODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_BEKGCBCIODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_BEKGCBCIODA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF134140u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBE_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsComplete() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightRubikCubePuzzleCube) == 0x158, "LightRubikCubePuzzleCube size mismatch");
static_assert(offsetof(LightRubikCubePuzzleCube, CubeStatus) == 0x120, "LightRubikCubePuzzleCube.CubeStatus offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleCube, SelectRotateCustomString) == 0x128, "LightRubikCubePuzzleCube.SelectRotateCustomString offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleCube, CFKHNPGEAJA) == 0x130, "LightRubikCubePuzzleCube.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleCube, BJOEOGDJKFF) == 0x138, "LightRubikCubePuzzleCube.BJOEOGDJKFF offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleCube, NNPKPPFJKDF) == 0x140, "LightRubikCubePuzzleCube.NNPKPPFJKDF offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleCube, CIFOILLJFNF) == 0x148, "LightRubikCubePuzzleCube.CIFOILLJFNF offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleCube, JCGFOCCPHEH) == 0x150, "LightRubikCubePuzzleCube.JCGFOCCPHEH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
