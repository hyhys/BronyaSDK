#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTROLEFLYENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xE5F3260)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleFlyEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67071u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Role = 0x10u;
    static constexpr ::std::size_t kField_StartPos = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5F3260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleFlyEntry_TypeDefinitionIndex = 67071u;
#pragma pack(push, 1)
class GridFightRoleFlyEntry : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* Role; // 0x10
    ::UnityEngine::Vector3 StartPos; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5F3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEFLYENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEFLYENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleFlyEntry) == 0x28, "GridFightRoleFlyEntry size mismatch");
static_assert(offsetof(GridFightRoleFlyEntry, Role) == 0x10, "GridFightRoleFlyEntry.Role offset mismatch");
static_assert(offsetof(GridFightRoleFlyEntry, StartPos) == 0x18, "GridFightRoleFlyEntry.StartPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
