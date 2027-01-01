#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE4DDBC0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS13_1_ONMEMBERSCHANGEDEVENTHANDLER_B_1_OFFSET UNITYSDK_OFFSET(0xE4E3DB0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameTrait__u_u_c_u_DisplayClass13_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68493u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_npc = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4DDBC0u;
    static constexpr ::std::uintptr_t kRva_m_OnMembersChangedEventHandler_b_u_1 = 0xE4E3DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameTrait__u_u_c_u_DisplayClass13_1_TypeDefinitionIndex = 68493u;
#pragma pack(push, 1)
class GridFightGameTrait__u_u_c_u_DisplayClass13_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightNPC* npc; // 0x10
    ::RPG::Client::GridFightGameTrait* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4DDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMembersChangedEventHandler_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMembersChangedEventHandler_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4E3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnMembersChangedEventHandler>b__1"; using Fn = Fn_m_OnMembersChangedEventHandler_b_u_1; };
    ::System::Void m_OnMembersChangedEventHandler_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS13_1_ONMEMBERSCHANGEDEVENTHANDLER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS13_1_ONMEMBERSCHANGEDEVENTHANDLER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameTrait__u_u_c_u_DisplayClass13_1) == 0x20, "GridFightGameTrait__u_u_c_u_DisplayClass13_1 size mismatch");
static_assert(offsetof(GridFightGameTrait__u_u_c_u_DisplayClass13_1, npc) == 0x10, "GridFightGameTrait__u_u_c_u_DisplayClass13_1.npc offset mismatch");
static_assert(offsetof(GridFightGameTrait__u_u_c_u_DisplayClass13_1, u_u_4_u_this) == 0x18, "GridFightGameTrait__u_u_c_u_DisplayClass13_1.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
