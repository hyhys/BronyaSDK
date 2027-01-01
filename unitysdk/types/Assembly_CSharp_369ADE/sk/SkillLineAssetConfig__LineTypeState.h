#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkillPointSimConfig__PointType.h"

#define RPG_EDITOR_SKILLLINEASSETCONFIG_LINETYPESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF964180)

namespace RPG::Editor {
namespace offsets {
struct SkillLineAssetConfig__LineTypeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54255u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::size_t kField_ActiveStates = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF964180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillLineAssetConfig__LineTypeState_TypeDefinitionIndex = 54255u;
#pragma pack(push, 1)
class SkillLineAssetConfig__LineTypeState : public ::Il2CppObject {
public:
    ::RPG::Editor::SkillPointSimConfig__PointType Key; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::RPG::Editor::SkillLineAssetConfig__ActiveState*>* ActiveStates; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF964180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLLINEASSETCONFIG_LINETYPESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLLINEASSETCONFIG_LINETYPESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillLineAssetConfig__LineTypeState) == 0x20, "SkillLineAssetConfig__LineTypeState size mismatch");
static_assert(offsetof(SkillLineAssetConfig__LineTypeState, Key) == 0x10, "SkillLineAssetConfig__LineTypeState.Key offset mismatch");
static_assert(offsetof(SkillLineAssetConfig__LineTypeState, ActiveStates) == 0x18, "SkillLineAssetConfig__LineTypeState.ActiveStates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
