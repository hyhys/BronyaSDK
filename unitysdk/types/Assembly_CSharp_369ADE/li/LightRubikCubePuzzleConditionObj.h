#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF135F20)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF135D60)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_INITOBJECT_OFFSET UNITYSDK_OFFSET(0xF1352C0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0xF135E20)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_SETFINISH_OFFSET UNITYSDK_OFFSET(0xF135CA0)

namespace RPG::Client::Prop {
namespace offsets {
struct LightRubikCubePuzzleConditionObj_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83323u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x18u;
    static constexpr ::std::size_t kField_NormalMaterial = 0x20u;
    static constexpr ::std::size_t kField_FinishMaterial = 0x28u;
    static constexpr ::std::size_t kField_ConditionObjFinishCustomString = 0x30u;
    static constexpr ::std::size_t kField_ColorMaterial = 0x38u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x40u;
    static constexpr ::std::size_t kField_FNHJKBEIKOA = 0x48u;
    static constexpr ::std::size_t kField_GBFNIKFNGBH = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF135F20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF135D60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitObject = 0xF1352C0u;
    static constexpr ::std::uintptr_t kRva_SetMaterial = 0xF135E20u;
    static constexpr ::std::uintptr_t kRva_SetFinish = 0xF135CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightRubikCubePuzzleConditionObj_TypeDefinitionIndex = 83323u;
#pragma pack(push, 1)
class LightRubikCubePuzzleConditionObj : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 Color; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Material* NormalMaterial; // 0x20
    ::UnityEngine::Material* FinishMaterial; // 0x28
    ::System::String* ConditionObjFinishCustomString; // 0x30
    ::Il2CppList<::UnityEngine::Material*>* ColorMaterial; // 0x38
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x40
    ::RPG::Client::Prop::LightRubikCubePuzzleCube* FNHJKBEIKOA; // 0x48
    ::UnityEngine::Renderer* GBFNIKFNGBH; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF135F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF135D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitObject = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LightRubikCubePuzzleCube*, const ::MethodInfo*);
    struct Hook_InitObject { static constexpr ::std::uintptr_t rva = 0xF1352C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitObject"; using Fn = Fn_InitObject; };
    ::System::Void InitObject(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::LightRubikCubePuzzleCube* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_INITOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LightRubikCubePuzzleCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_INITOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterial { static constexpr ::std::uintptr_t rva = 0xF135E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial; };
    ::System::Void SetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_SETMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFinish { static constexpr ::std::uintptr_t rva = 0xF135CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinish"; using Fn = Fn_SetFinish; };
    ::System::Void SetFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_SETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONOBJ_SETFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightRubikCubePuzzleConditionObj) == 0x58, "LightRubikCubePuzzleConditionObj size mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionObj, Color) == 0x18, "LightRubikCubePuzzleConditionObj.Color offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionObj, NormalMaterial) == 0x20, "LightRubikCubePuzzleConditionObj.NormalMaterial offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionObj, FinishMaterial) == 0x28, "LightRubikCubePuzzleConditionObj.FinishMaterial offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionObj, ConditionObjFinishCustomString) == 0x30, "LightRubikCubePuzzleConditionObj.ConditionObjFinishCustomString offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionObj, ColorMaterial) == 0x38, "LightRubikCubePuzzleConditionObj.ColorMaterial offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionObj, CFKHNPGEAJA) == 0x40, "LightRubikCubePuzzleConditionObj.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionObj, FNHJKBEIKOA) == 0x48, "LightRubikCubePuzzleConditionObj.FNHJKBEIKOA offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionObj, GBFNIKFNGBH) == 0x50, "LightRubikCubePuzzleConditionObj.GBFNIKFNGBH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
