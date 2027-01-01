#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6337A0)
#define RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_U_DISPLAYCLASS53_0_UPDATEAFFIX_B_0_OFFSET UNITYSDK_OFFSET(0xE637A00)

namespace RPG::Client {
namespace offsets {
struct GridFightStage__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68188u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_affixInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6337A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAffix_b_u_0 = 0xE637A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStage__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 68188u;
#pragma pack(push, 1)
class GridFightStage__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::LAAMIAJFOMC* affixInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6337A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAffix_b_u_0 = ::System::Boolean (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*);
    struct Hook_m_UpdateAffix_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE637A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateAffix>b__0"; using Fn = Fn_m_UpdateAffix_b_u_0; };
    ::System::Boolean m_UpdateAffix_b_u_0(::LAAMIAJFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_U_DISPLAYCLASS53_0_UPDATEAFFIX_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGE_U_U_C_U_DISPLAYCLASS53_0_UPDATEAFFIX_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStage__u_u_c_u_DisplayClass53_0) == 0x18, "GridFightStage__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(GridFightStage__u_u_c_u_DisplayClass53_0, affixInfo) == 0x10, "GridFightStage__u_u_c_u_DisplayClass53_0.affixInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
