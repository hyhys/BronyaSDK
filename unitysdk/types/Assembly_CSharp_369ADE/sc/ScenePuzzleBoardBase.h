#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF1CECC0)
#define RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_PNEAJECMAEL_OFFSET UNITYSDK_OFFSET(0xF1CE740)
#define RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF1CE880)
#define RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1CEC20)

namespace RPG::Client::Prop {
namespace offsets {
struct ScenePuzzleBoardBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83531u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNELBNCKKEE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1CECC0u;
    static constexpr ::std::uintptr_t kRva_PNEAJECMAEL = 0xF1CE740u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF1CE880u;
    static constexpr int kSlot_Update = 19;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1CEC20u;
    static constexpr int kSlot_Dispose = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScenePuzzleBoardBase_TypeDefinitionIndex = 83531u;
#pragma pack(push, 1)
class ScenePuzzleBoardBase : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::Il2CppDictionary<::RPG::Client::Prop::ScenePuzzleItemBase*, ::UnityEngine::Collider*>* DNELBNCKKEE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1CECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNEAJECMAEL = ::System::Void (*)(void*, ::RPG::Client::Prop::ScenePuzzleItemBase*, const ::MethodInfo*);
    struct Hook_PNEAJECMAEL { static constexpr ::std::uintptr_t rva = 0xF1CE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNEAJECMAEL"; using Fn = Fn_PNEAJECMAEL; };
    ::System::Void PNEAJECMAEL(::RPG::Client::Prop::ScenePuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_PNEAJECMAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ScenePuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_PNEAJECMAEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF1CE880u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1CEC20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SCENEPUZZLEBOARDBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScenePuzzleBoardBase) == 0x50, "ScenePuzzleBoardBase size mismatch");
static_assert(offsetof(ScenePuzzleBoardBase, DNELBNCKKEE) == 0x48, "ScenePuzzleBoardBase.DNELBNCKKEE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
