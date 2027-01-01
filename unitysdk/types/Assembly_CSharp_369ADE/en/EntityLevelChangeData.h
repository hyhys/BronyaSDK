#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_ENTITYLEVELCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA6CA0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct EntityLevelChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79817u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x10u;
    static constexpr ::std::size_t kField_DeltaValue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA6CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityLevelChangeData_TypeDefinitionIndex = 79817u;
#pragma pack(push, 1)
class EntityLevelChangeData : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::IEntity* Entity; // 0x10
    ::System::Int32 DeltaValue; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ENTITYLEVELCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ENTITYLEVELCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityLevelChangeData) == 0x20, "EntityLevelChangeData size mismatch");
static_assert(offsetof(EntityLevelChangeData, Entity) == 0x10, "EntityLevelChangeData.Entity offset mismatch");
static_assert(offsetof(EntityLevelChangeData, DeltaValue) == 0x18, "EntityLevelChangeData.DeltaValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
