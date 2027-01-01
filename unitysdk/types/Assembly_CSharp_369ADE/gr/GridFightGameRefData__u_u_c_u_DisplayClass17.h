#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4BCDE0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_0_COLLECTEQUIPSANDTRAIT_B_0_OFFSET UNITYSDK_OFFSET(0xE4C1A60)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefData__u_u_c_u_DisplayClass171_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67460u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_appendingFinalRoles = 0x10u;
    static constexpr ::std::size_t kField_rules = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4BCDE0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectEquipsAndTrait_b_u_0 = 0xE4C1A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefData__u_u_c_u_DisplayClass171_0_TypeDefinitionIndex = 67460u;
#pragma pack(push, 1)
class GridFightGameRefData__u_u_c_u_DisplayClass171_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::KKJMAOMDCAE__AEBBHPJDHAJ*>* appendingFinalRoles; // 0x10
    ::Il2CppList<::OABDFLPEHDO*>* rules; // 0x18
    ::RPG::Client::GridFightGameRefData* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4BCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CollectEquipsAndTrait_b_u_0 = ::System::Void (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_u_u_CollectEquipsAndTrait_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4C1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectEquipsAndTrait>b__0"; using Fn = Fn_u_u_CollectEquipsAndTrait_b_u_0; };
    ::System::Void u_u_CollectEquipsAndTrait_b_u_0(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_0_COLLECTEQUIPSANDTRAIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_0_COLLECTEQUIPSANDTRAIT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefData__u_u_c_u_DisplayClass171_0) == 0x28, "GridFightGameRefData__u_u_c_u_DisplayClass171_0 size mismatch");
static_assert(offsetof(GridFightGameRefData__u_u_c_u_DisplayClass171_0, appendingFinalRoles) == 0x10, "GridFightGameRefData__u_u_c_u_DisplayClass171_0.appendingFinalRoles offset mismatch");
static_assert(offsetof(GridFightGameRefData__u_u_c_u_DisplayClass171_0, rules) == 0x18, "GridFightGameRefData__u_u_c_u_DisplayClass171_0.rules offset mismatch");
static_assert(offsetof(GridFightGameRefData__u_u_c_u_DisplayClass171_0, u_u_4_u_this) == 0x20, "GridFightGameRefData__u_u_c_u_DisplayClass171_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
