#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_2_CTOR_OFFSET UNITYSDK_OFFSET(0xE4BD0C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_2_COLLECTEQUIPSANDTRAIT_B_2_OFFSET UNITYSDK_OFFSET(0xE4C1C10)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefData__u_u_c_u_DisplayClass171_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67462u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_finalRole = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4BD0C0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectEquipsAndTrait_b_u_2 = 0xE4C1C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefData__u_u_c_u_DisplayClass171_2_TypeDefinitionIndex = 67462u;
#pragma pack(push, 1)
class GridFightGameRefData__u_u_c_u_DisplayClass171_2 : public ::Il2CppObject {
public:
    ::KKJMAOMDCAE__AEBBHPJDHAJ* finalRole; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4BD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CollectEquipsAndTrait_b_u_2 = ::System::Boolean (*)(void*, ::OABDFLPEHDO*, const ::MethodInfo*);
    struct Hook_u_u_CollectEquipsAndTrait_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4C1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectEquipsAndTrait>b__2"; using Fn = Fn_u_u_CollectEquipsAndTrait_b_u_2; };
    ::System::Boolean u_u_CollectEquipsAndTrait_b_u_2(::OABDFLPEHDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_2_COLLECTEQUIPSANDTRAIT_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OABDFLPEHDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS171_2_COLLECTEQUIPSANDTRAIT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefData__u_u_c_u_DisplayClass171_2) == 0x18, "GridFightGameRefData__u_u_c_u_DisplayClass171_2 size mismatch");
static_assert(offsetof(GridFightGameRefData__u_u_c_u_DisplayClass171_2, finalRole) == 0x10, "GridFightGameRefData__u_u_c_u_DisplayClass171_2.finalRole offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
