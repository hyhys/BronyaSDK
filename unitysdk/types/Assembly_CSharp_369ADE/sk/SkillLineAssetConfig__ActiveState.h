#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_SKILLLINEASSETCONFIG_ACTIVESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF964190)

namespace RPG::Editor {
namespace offsets {
struct SkillLineAssetConfig__ActiveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54256u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x10u;
    static constexpr ::std::size_t kField_Active = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF964190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillLineAssetConfig__ActiveState_TypeDefinitionIndex = 54256u;
#pragma pack(push, 1)
class SkillLineAssetConfig__ActiveState : public ::Il2CppObject {
public:
    ::System::String* Path; // 0x10
    ::System::Boolean Active; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF964190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLLINEASSETCONFIG_ACTIVESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLLINEASSETCONFIG_ACTIVESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillLineAssetConfig__ActiveState) == 0x20, "SkillLineAssetConfig__ActiveState size mismatch");
static_assert(offsetof(SkillLineAssetConfig__ActiveState, Path) == 0x10, "SkillLineAssetConfig__ActiveState.Path offset mismatch");
static_assert(offsetof(SkillLineAssetConfig__ActiveState, Active) == 0x18, "SkillLineAssetConfig__ActiveState.Active offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
