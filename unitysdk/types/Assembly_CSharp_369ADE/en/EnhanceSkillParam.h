#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"

#define RPG_CLIENT_ENHANCESKILLPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE14A550)
#define RPG_CLIENT_ENHANCESKILLPARAM_GETSHOWENHANCEEFFECT_OFFSET UNITYSDK_OFFSET(0xE14A440)

namespace RPG::Client {
namespace offsets {
struct EnhanceSkillParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75180u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x10u;
    static constexpr ::std::size_t kField_SkillIndex = 0x18u;
    static constexpr ::std::size_t kField_IsShow = 0x1Cu;
    static constexpr ::std::size_t kField_RefreshImmediate = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE14A550u;
    static constexpr ::std::uintptr_t kRva_GetShowEnhanceEffect = 0xE14A440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnhanceSkillParam_TypeDefinitionIndex = 75180u;
#pragma pack(push, 1)
class EnhanceSkillParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Entity; // 0x10
    ::RPG::Client::UISkillIndex SkillIndex; // 0x18
    ::System::Boolean IsShow; // 0x1C
    ::System::Boolean RefreshImmediate; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE14A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCESKILLPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCESKILLPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowEnhanceEffect = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::EANKAFJCEEH*, const ::MethodInfo*);
    struct Hook_GetShowEnhanceEffect { static constexpr ::std::uintptr_t rva = 0xE14A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowEnhanceEffect"; using Fn = Fn_GetShowEnhanceEffect; };
    ::System::Boolean GetShowEnhanceEffect(::RPG::GameCore::GameEntity* a1, ::EANKAFJCEEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENHANCESKILLPARAM_GETSHOWENHANCEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::EANKAFJCEEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENHANCESKILLPARAM_GETSHOWENHANCEEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnhanceSkillParam) == 0x20, "EnhanceSkillParam size mismatch");
static_assert(offsetof(EnhanceSkillParam, Entity) == 0x10, "EnhanceSkillParam.Entity offset mismatch");
static_assert(offsetof(EnhanceSkillParam, SkillIndex) == 0x18, "EnhanceSkillParam.SkillIndex offset mismatch");
static_assert(offsetof(EnhanceSkillParam, IsShow) == 0x1C, "EnhanceSkillParam.IsShow offset mismatch");
static_assert(offsetof(EnhanceSkillParam, RefreshImmediate) == 0x1D, "EnhanceSkillParam.RefreshImmediate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
