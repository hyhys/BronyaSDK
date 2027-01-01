#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubeFrameFace.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF135D40)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF135280)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_INITCONDITIONGROUP_OFFSET UNITYSDK_OFFSET(0xF1337D0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_REFRESHSTATUS_OFFSET UNITYSDK_OFFSET(0xF135470)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_CHECKBLOCK_OFFSET UNITYSDK_OFFSET(0xF135810)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF135760)

namespace RPG::Client::Prop {
namespace offsets {
struct LightRubikCubePuzzleConditionGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83321u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubObj = 0x18u;
    static constexpr ::std::size_t kField_FaceGroup = 0x20u;
    static constexpr ::std::size_t kField_FNHJKBEIKOA = 0x28u;
    static constexpr ::std::size_t kField_LMNAODMFONI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF135D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF135280u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitConditionGroup = 0xF1337D0u;
    static constexpr ::std::uintptr_t kRva_RefreshStatus = 0xF135470u;
    static constexpr ::std::uintptr_t kRva_CheckBlock = 0xF135810u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF135760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightRubikCubePuzzleConditionGroup_TypeDefinitionIndex = 83321u;
#pragma pack(push, 1)
class LightRubikCubePuzzleConditionGroup : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* SubObj; // 0x18
    ::RPG::Client::Prop::RubikCubeFrameFace FaceGroup; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::Prop::LightRubikCubePuzzleCube* FNHJKBEIKOA; // 0x28
    ::Il2CppArray<::RPG::Client::Prop::LightRubikCubePuzzleConditionObj*>* LMNAODMFONI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF135D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF135280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitConditionGroup = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LightRubikCubePuzzleCube*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_InitConditionGroup { static constexpr ::std::uintptr_t rva = 0xF1337D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConditionGroup"; using Fn = Fn_InitConditionGroup; };
    ::System::Void InitConditionGroup(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::LightRubikCubePuzzleCube* a2, ::Il2CppList<::UnityEngine::GameObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_INITCONDITIONGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LightRubikCubePuzzleCube*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_INITCONDITIONGROUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStatus { static constexpr ::std::uintptr_t rva = 0xF135470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStatus"; using Fn = Fn_RefreshStatus; };
    ::System::Void RefreshStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_REFRESHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_REFRESHSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckBlock = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckBlock { static constexpr ::std::uintptr_t rva = 0xF135810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBlock"; using Fn = Fn_CheckBlock; };
    ::System::Boolean CheckBlock(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_CHECKBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_CHECKBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF135760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUP_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightRubikCubePuzzleConditionGroup) == 0x38, "LightRubikCubePuzzleConditionGroup size mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionGroup, SubObj) == 0x18, "LightRubikCubePuzzleConditionGroup.SubObj offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionGroup, FaceGroup) == 0x20, "LightRubikCubePuzzleConditionGroup.FaceGroup offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionGroup, FNHJKBEIKOA) == 0x28, "LightRubikCubePuzzleConditionGroup.FNHJKBEIKOA offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionGroup, LMNAODMFONI) == 0x30, "LightRubikCubePuzzleConditionGroup.LMNAODMFONI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
