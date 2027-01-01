#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_U_U_C_U_DISPLAYCLASS171_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFC6F190)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_U_U_C_U_DISPLAYCLASS171_0_REARRANGEPUPPETCHARACTERS_B_0_OFFSET UNITYSDK_OFFSET(0xFC70830)

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationComponent__u_u_c_u_DisplayClass171_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60075u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rowDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC6F190u;
    static constexpr ::std::uintptr_t kRva_u_u_RearrangePuppetCharacters_b_u_0 = 0xFC70830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamFormationComponent__u_u_c_u_DisplayClass171_0_TypeDefinitionIndex = 60075u;
#pragma pack(push, 1)
class TeamFormationComponent__u_u_c_u_DisplayClass171_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::CJEEJFDPPNG*>* rowDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC6F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_U_U_C_U_DISPLAYCLASS171_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_U_U_C_U_DISPLAYCLASS171_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RearrangePuppetCharacters_b_u_0 = ::System::Int32 (*)(void*, ::CJEEJFDPPNG*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_u_u_RearrangePuppetCharacters_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFC70830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RearrangePuppetCharacters>b__0"; using Fn = Fn_u_u_RearrangePuppetCharacters_b_u_0; };
    ::System::Int32 u_u_RearrangePuppetCharacters_b_u_0(::CJEEJFDPPNG* a1, ::CJEEJFDPPNG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_U_U_C_U_DISPLAYCLASS171_0_REARRANGEPUPPETCHARACTERS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CJEEJFDPPNG*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_U_U_C_U_DISPLAYCLASS171_0_REARRANGEPUPPETCHARACTERS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamFormationComponent__u_u_c_u_DisplayClass171_0) == 0x18, "TeamFormationComponent__u_u_c_u_DisplayClass171_0 size mismatch");
static_assert(offsetof(TeamFormationComponent__u_u_c_u_DisplayClass171_0, rowDatas) == 0x10, "TeamFormationComponent__u_u_c_u_DisplayClass171_0.rowDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
