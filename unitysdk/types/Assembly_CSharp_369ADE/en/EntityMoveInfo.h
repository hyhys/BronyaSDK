#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_ENTITYMOVEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA6CB0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct EntityMoveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79853u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x10u;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA6CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityMoveInfo_TypeDefinitionIndex = 79853u;
#pragma pack(push, 1)
class EntityMoveInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::GridIndex* Source; // 0x10
    ::RPG::Client::ChenLingBattle::GridIndex* Target; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ENTITYMOVEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ENTITYMOVEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityMoveInfo) == 0x20, "EntityMoveInfo size mismatch");
static_assert(offsetof(EntityMoveInfo, Source) == 0x10, "EntityMoveInfo.Source offset mismatch");
static_assert(offsetof(EntityMoveInfo, Target) == 0x18, "EntityMoveInfo.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
