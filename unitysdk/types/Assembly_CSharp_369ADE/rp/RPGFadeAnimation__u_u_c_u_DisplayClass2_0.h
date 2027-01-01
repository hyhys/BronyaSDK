#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RPGFADEANIMATION_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF238CC0)
#define RPG_CLIENT_RPGFADEANIMATION_U_U_C_U_DISPLAYCLASS2_0_GETFADEINANIM_B_0_OFFSET UNITYSDK_OFFSET(0xF238EF0)

namespace RPG::Client {
namespace offsets {
struct RPGFadeAnimation__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76132u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_srcControllerName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF238CC0u;
    static constexpr ::std::uintptr_t kRva_m_GetFadeInAnim_b_u_0 = 0xF238EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGFadeAnimation__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 76132u;
#pragma pack(push, 1)
class RPGFadeAnimation__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::String* srcControllerName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF238CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFadeInAnim_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::CustomTransitionFadeIn*, const ::MethodInfo*);
    struct Hook_m_GetFadeInAnim_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF238EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFadeInAnim>b__0"; using Fn = Fn_m_GetFadeInAnim_b_u_0; };
    ::System::Boolean m_GetFadeInAnim_b_u_0(::RPG::Client::CustomTransitionFadeIn* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_U_U_C_U_DISPLAYCLASS2_0_GETFADEINANIM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CustomTransitionFadeIn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_U_U_C_U_DISPLAYCLASS2_0_GETFADEINANIM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGFadeAnimation__u_u_c_u_DisplayClass2_0) == 0x18, "RPGFadeAnimation__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(RPGFadeAnimation__u_u_c_u_DisplayClass2_0, srcControllerName) == 0x10, "RPGFadeAnimation__u_u_c_u_DisplayClass2_0.srcControllerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
