#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE48A890)
#define RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_1_SYNCTEAM_B_2_OFFSET UNITYSDK_OFFSET(0xE48A8A0)

namespace RPG::Client {
namespace offsets {
struct GridFightFormationTeam__u_u_c_u_DisplayClass70_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67398u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_role = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE48A890u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTeam_b_u_2 = 0xE48A8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFormationTeam__u_u_c_u_DisplayClass70_1_TypeDefinitionIndex = 67398u;
#pragma pack(push, 1)
class GridFightFormationTeam__u_u_c_u_DisplayClass70_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightFormationRole* role; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE48A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncTeam_b_u_2 = ::System::Boolean (*)(void*, ::HBEFMKBPJMB*, const ::MethodInfo*);
    struct Hook_u_u_SyncTeam_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE48A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTeam>b__2"; using Fn = Fn_u_u_SyncTeam_b_u_2; };
    ::System::Boolean u_u_SyncTeam_b_u_2(::HBEFMKBPJMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_1_SYNCTEAM_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBEFMKBPJMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFORMATIONTEAM_U_U_C_U_DISPLAYCLASS70_1_SYNCTEAM_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFormationTeam__u_u_c_u_DisplayClass70_1) == 0x18, "GridFightFormationTeam__u_u_c_u_DisplayClass70_1 size mismatch");
static_assert(offsetof(GridFightFormationTeam__u_u_c_u_DisplayClass70_1, role) == 0x10, "GridFightFormationTeam__u_u_c_u_DisplayClass70_1.role offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
