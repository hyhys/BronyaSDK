#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS189_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4BFCD0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS189_0_BUILDROLES_B_0_OFFSET UNITYSDK_OFFSET(0xE4C20D0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefData__u_u_c_u_DisplayClass189_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67470u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_res = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4BFCD0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildRoles_b_u_0 = 0xE4C20D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefData__u_u_c_u_DisplayClass189_0_TypeDefinitionIndex = 67470u;
#pragma pack(push, 1)
class GridFightGameRefData__u_u_c_u_DisplayClass189_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightRole*>* res; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4BFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS189_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS189_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildRoles_b_u_0 = ::System::Void (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_u_u_BuildRoles_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4C20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildRoles>b__0"; using Fn = Fn_u_u_BuildRoles_b_u_0; };
    ::System::Void u_u_BuildRoles_b_u_0(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS189_0_BUILDROLES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS189_0_BUILDROLES_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefData__u_u_c_u_DisplayClass189_0) == 0x18, "GridFightGameRefData__u_u_c_u_DisplayClass189_0 size mismatch");
static_assert(offsetof(GridFightGameRefData__u_u_c_u_DisplayClass189_0, res) == 0x10, "GridFightGameRefData__u_u_c_u_DisplayClass189_0.res offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
