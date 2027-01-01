#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEBATEMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9F6A0)
#define RPG_CLIENT_DEBATEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SETTESTIMONYGROUPS_B_0_OFFSET UNITYSDK_OFFSET(0xDE9F970)

namespace RPG::Client {
namespace offsets {
struct DebateManager__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63230u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE9F6A0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetTestimonyGroups_b_u_0 = 0xDE9F970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebateManager__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 63230u;
#pragma pack(push, 1)
class DebateManager__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::DebateTestimonySetting* config; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE9F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetTestimonyGroups_b_u_0 = ::System::Boolean (*)(void*, ::PIMIDMONKOA*, const ::MethodInfo*);
    struct Hook_u_u_SetTestimonyGroups_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE9F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetTestimonyGroups>b__0"; using Fn = Fn_u_u_SetTestimonyGroups_b_u_0; };
    ::System::Boolean u_u_SetTestimonyGroups_b_u_0(::PIMIDMONKOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBATEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SETTESTIMONYGROUPS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIMIDMONKOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBATEMANAGER_U_U_C_U_DISPLAYCLASS20_0_SETTESTIMONYGROUPS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebateManager__u_u_c_u_DisplayClass20_0) == 0x18, "DebateManager__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(DebateManager__u_u_c_u_DisplayClass20_0, config) == 0x10, "DebateManager__u_u_c_u_DisplayClass20_0.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
