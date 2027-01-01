#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E39C0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS39_0_TRYGETFRONTBACKSWITCHROLE_B_0_OFFSET UNITYSDK_OFFSET(0xE4E4050)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS39_0_TRYGETFRONTBACKSWITCHROLE_B_1_OFFSET UNITYSDK_OFFSET(0xE4E40C0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameTrait__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68501u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E39C0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetFrontBackSwitchRole_b_u_0 = 0xE4E4050u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetFrontBackSwitchRole_b_u_1 = 0xE4E40C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameTrait__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 68501u;
#pragma pack(push, 1)
class GridFightGameTrait__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightRoleSwitchConfigRow* row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryGetFrontBackSwitchRole_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_TryGetFrontBackSwitchRole_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4E4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetFrontBackSwitchRole>b__0"; using Fn = Fn_u_u_TryGetFrontBackSwitchRole_b_u_0; };
    ::System::Boolean u_u_TryGetFrontBackSwitchRole_b_u_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS39_0_TRYGETFRONTBACKSWITCHROLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS39_0_TRYGETFRONTBACKSWITCHROLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryGetFrontBackSwitchRole_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_TryGetFrontBackSwitchRole_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4E40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetFrontBackSwitchRole>b__1"; using Fn = Fn_u_u_TryGetFrontBackSwitchRole_b_u_1; };
    ::System::Boolean u_u_TryGetFrontBackSwitchRole_b_u_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS39_0_TRYGETFRONTBACKSWITCHROLE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETRAIT_U_U_C_U_DISPLAYCLASS39_0_TRYGETFRONTBACKSWITCHROLE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameTrait__u_u_c_u_DisplayClass39_0) == 0x18, "GridFightGameTrait__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(GridFightGameTrait__u_u_c_u_DisplayClass39_0, row) == 0x10, "GridFightGameTrait__u_u_c_u_DisplayClass39_0.row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
