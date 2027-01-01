#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAMEDCOLLIDEROFFSETFORUSESKILLPERFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xED38450)

namespace RPG::Client {
namespace offsets {
struct NamedColliderOffsetForUseSkillPerform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72751u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicOffsetName = 0x10u;
    static constexpr ::std::size_t kField_AnchorOffset = 0x18u;
    static constexpr ::std::size_t kField_AimOffset = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED38450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NamedColliderOffsetForUseSkillPerform_TypeDefinitionIndex = 72751u;
#pragma pack(push, 1)
class NamedColliderOffsetForUseSkillPerform : public ::Il2CppObject {
public:
    ::System::String* DynamicOffsetName; // 0x10
    ::UnityEngine::Vector3 AnchorOffset; // 0x18
    ::UnityEngine::Vector3 AimOffset; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED38450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAMEDCOLLIDEROFFSETFORUSESKILLPERFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAMEDCOLLIDEROFFSETFORUSESKILLPERFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NamedColliderOffsetForUseSkillPerform) == 0x30, "NamedColliderOffsetForUseSkillPerform size mismatch");
static_assert(offsetof(NamedColliderOffsetForUseSkillPerform, DynamicOffsetName) == 0x10, "NamedColliderOffsetForUseSkillPerform.DynamicOffsetName offset mismatch");
static_assert(offsetof(NamedColliderOffsetForUseSkillPerform, AnchorOffset) == 0x18, "NamedColliderOffsetForUseSkillPerform.AnchorOffset offset mismatch");
static_assert(offsetof(NamedColliderOffsetForUseSkillPerform, AimOffset) == 0x24, "NamedColliderOffsetForUseSkillPerform.AimOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
