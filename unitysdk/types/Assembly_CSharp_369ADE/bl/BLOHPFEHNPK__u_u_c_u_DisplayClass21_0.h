#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLOHPFEHNPK_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAEF200)
#define BLOHPFEHNPK_U_U_C_U_DISPLAYCLASS21_0_GETRECOMMENDEQUIPS_B_0_OFFSET UNITYSDK_OFFSET(0xCAF0610)

namespace offsets {
struct BLOHPFEHNPK__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67410u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAEF200u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendEquips_b_u_0 = 0xCAF0610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLOHPFEHNPK__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 67410u;
#pragma pack(push, 1)
class BLOHPFEHNPK__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::UInt32 roleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAEF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOHPFEHNPK_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOHPFEHNPK_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendEquips_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*);
    struct Hook_m_GetRecommendEquips_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCAF0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendEquips>b__0"; using Fn = Fn_m_GetRecommendEquips_b_u_0; };
    ::System::Boolean m_GetRecommendEquips_b_u_0(::RPG::Client::GridFightFormationRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOHPFEHNPK_U_U_C_U_DISPLAYCLASS21_0_GETRECOMMENDEQUIPS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightFormationRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOHPFEHNPK_U_U_C_U_DISPLAYCLASS21_0_GETRECOMMENDEQUIPS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLOHPFEHNPK__u_u_c_u_DisplayClass21_0) == 0x18, "BLOHPFEHNPK__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(BLOHPFEHNPK__u_u_c_u_DisplayClass21_0, roleID) == 0x10, "BLOHPFEHNPK__u_u_c_u_DisplayClass21_0.roleID offset mismatch");
UNITYSDK_DIAG_POP
