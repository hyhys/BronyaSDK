#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTCOPYROLEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE42AF50)

namespace RPG::Client {
namespace offsets {
struct GridFightCopyRoleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68070u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SrcRole = 0x10u;
    static constexpr ::std::size_t kField_CopiedRole = 0x18u;
    static constexpr ::std::size_t kField_IsHack = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42AF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCopyRoleEvent_TypeDefinitionIndex = 68070u;
#pragma pack(push, 1)
class GridFightCopyRoleEvent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* SrcRole; // 0x10
    ::RPG::Client::GridFightRole* CopiedRole; // 0x18
    ::System::Boolean IsHack; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOPYROLEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOPYROLEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCopyRoleEvent) == 0x28, "GridFightCopyRoleEvent size mismatch");
static_assert(offsetof(GridFightCopyRoleEvent, SrcRole) == 0x10, "GridFightCopyRoleEvent.SrcRole offset mismatch");
static_assert(offsetof(GridFightCopyRoleEvent, CopiedRole) == 0x18, "GridFightCopyRoleEvent.CopiedRole offset mismatch");
static_assert(offsetof(GridFightCopyRoleEvent, IsHack) == 0x20, "GridFightCopyRoleEvent.IsHack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
