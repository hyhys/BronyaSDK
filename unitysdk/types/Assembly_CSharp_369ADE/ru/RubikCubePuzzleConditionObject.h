#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF1BCB10)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1BCAD0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_INITOBJECT_OFFSET UNITYSDK_OFFSET(0xF1BB8A0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_REFRESHSTATUS_OFFSET UNITYSDK_OFFSET(0xF1BB8F0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_SETFINISH_OFFSET UNITYSDK_OFFSET(0xF1BC1A0)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleConditionObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83498u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmptyObj = 0x18u;
    static constexpr ::std::size_t kField_NormalObj = 0x20u;
    static constexpr ::std::size_t kField_TatumObj = 0x28u;
    static constexpr ::std::size_t kField_Status = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1BCB10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1BCAD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitObject = 0xF1BB8A0u;
    static constexpr ::std::uintptr_t kRva_RefreshStatus = 0xF1BB8F0u;
    static constexpr ::std::uintptr_t kRva_SetFinish = 0xF1BC1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleConditionObject_TypeDefinitionIndex = 83498u;
#pragma pack(push, 1)
class RubikCubePuzzleConditionObject : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* EmptyObj; // 0x18
    ::UnityEngine::GameObject* NormalObj; // 0x20
    ::UnityEngine::GameObject* TatumObj; // 0x28
    ::System::Int32 Status; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1BCB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1BCAD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitObject = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_InitObject { static constexpr ::std::uintptr_t rva = 0xF1BB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitObject"; using Fn = Fn_InitObject; };
    ::System::Void InitObject(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_INITOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_INITOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStatus { static constexpr ::std::uintptr_t rva = 0xF1BB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStatus"; using Fn = Fn_RefreshStatus; };
    ::System::Void RefreshStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_REFRESHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_REFRESHSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFinish { static constexpr ::std::uintptr_t rva = 0xF1BC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinish"; using Fn = Fn_SetFinish; };
    ::System::Void SetFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_SETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONOBJECT_SETFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleConditionObject) == 0x38, "RubikCubePuzzleConditionObject size mismatch");
static_assert(offsetof(RubikCubePuzzleConditionObject, EmptyObj) == 0x18, "RubikCubePuzzleConditionObject.EmptyObj offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionObject, NormalObj) == 0x20, "RubikCubePuzzleConditionObject.NormalObj offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionObject, TatumObj) == 0x28, "RubikCubePuzzleConditionObject.TatumObj offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionObject, Status) == 0x30, "RubikCubePuzzleConditionObject.Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
