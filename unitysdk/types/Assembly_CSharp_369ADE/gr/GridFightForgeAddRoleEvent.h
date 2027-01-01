#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightForgeFuncType.h"

#define RPG_CLIENT_GRIDFIGHTFORGEADDROLEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE47F960)

namespace RPG::Client {
namespace offsets {
struct GridFightForgeAddRoleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67684u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddRole = 0x10u;
    static constexpr ::std::size_t kField_ForgeSelectIndex = 0x18u;
    static constexpr ::std::size_t kField_FuncType = 0x1Cu;
    static constexpr ::std::size_t kField_IsUnlockExpert = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47F960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightForgeAddRoleEvent_TypeDefinitionIndex = 67684u;
#pragma pack(push, 1)
class GridFightForgeAddRoleEvent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* AddRole; // 0x10
    ::System::UInt32 ForgeSelectIndex; // 0x18
    ::RPG::GameCore::GridFightForgeFuncType FuncType; // 0x1C
    ::System::Boolean IsUnlockExpert; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORGEADDROLEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORGEADDROLEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightForgeAddRoleEvent) == 0x28, "GridFightForgeAddRoleEvent size mismatch");
static_assert(offsetof(GridFightForgeAddRoleEvent, AddRole) == 0x10, "GridFightForgeAddRoleEvent.AddRole offset mismatch");
static_assert(offsetof(GridFightForgeAddRoleEvent, ForgeSelectIndex) == 0x18, "GridFightForgeAddRoleEvent.ForgeSelectIndex offset mismatch");
static_assert(offsetof(GridFightForgeAddRoleEvent, FuncType) == 0x1C, "GridFightForgeAddRoleEvent.FuncType offset mismatch");
static_assert(offsetof(GridFightForgeAddRoleEvent, IsUnlockExpert) == 0x20, "GridFightForgeAddRoleEvent.IsUnlockExpert offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
