#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE103E80)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS6_0_CHECKMENUCONFIGHINTS_B_0_OFFSET UNITYSDK_OFFSET(0xE104B50)

namespace RPG::Client {
namespace offsets {
struct ElfHintToastManager__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66329u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userPrefs = 0x10u;
    static constexpr ::std::size_t kField_currentProgressData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE103E80u;
    static constexpr ::std::uintptr_t kRva_m_CheckMenuConfigHints_b_u_0 = 0xE104B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfHintToastManager__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 66329u;
#pragma pack(push, 1)
class ElfHintToastManager__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UserPrefs* userPrefs; // 0x10
    ::RPG::Client::ElfRestaurantProgressData* currentProgressData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE103E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckMenuConfigHints_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckMenuConfigHints_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE104B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckMenuConfigHints>b__0"; using Fn = Fn_m_CheckMenuConfigHints_b_u_0; };
    ::System::Void m_CheckMenuConfigHints_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS6_0_CHECKMENUCONFIGHINTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS6_0_CHECKMENUCONFIGHINTS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfHintToastManager__u_u_c_u_DisplayClass6_0) == 0x20, "ElfHintToastManager__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass6_0, userPrefs) == 0x10, "ElfHintToastManager__u_u_c_u_DisplayClass6_0.userPrefs offset mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass6_0, currentProgressData) == 0x18, "ElfHintToastManager__u_u_c_u_DisplayClass6_0.currentProgressData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
