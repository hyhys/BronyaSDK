#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIONSKILLNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xD55D970)

namespace RPG::Client {
namespace offsets {
struct ActionSkillNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75644u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x10u;
    static constexpr ::std::size_t kField_SkillIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55D970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionSkillNotify_TypeDefinitionIndex = 75644u;
#pragma pack(push, 1)
class ActionSkillNotify : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Entity; // 0x10
    ::System::Int32 SkillIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIONSKILLNOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIONSKILLNOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionSkillNotify) == 0x20, "ActionSkillNotify size mismatch");
static_assert(offsetof(ActionSkillNotify, Entity) == 0x10, "ActionSkillNotify.Entity offset mismatch");
static_assert(offsetof(ActionSkillNotify, SkillIndex) == 0x18, "ActionSkillNotify.SkillIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
