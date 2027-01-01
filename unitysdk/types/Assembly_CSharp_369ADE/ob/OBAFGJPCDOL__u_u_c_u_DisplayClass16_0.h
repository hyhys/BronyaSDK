#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBAFGJPCDOL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDFA540)
#define OBAFGJPCDOL_U_U_C_U_DISPLAYCLASS16_0_SETUPBOSSENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xCDFB9B0)

namespace offsets {
struct OBAFGJPCDOL__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74940u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDFA540u;
    static constexpr ::std::uintptr_t kRva_m_SetupBossEntity_b_u_0 = 0xCDFB9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBAFGJPCDOL__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 74940u;
#pragma pack(push, 1)
class OBAFGJPCDOL__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::OBAFGJPCDOL* u_u_4_u_this; // 0x10
    ::RPG::GameCore::GameEntity* entity; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDFA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAFGJPCDOL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAFGJPCDOL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupBossEntity_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupBossEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDFB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupBossEntity>b__0"; using Fn = Fn_m_SetupBossEntity_b_u_0; };
    ::System::Void m_SetupBossEntity_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAFGJPCDOL_U_U_C_U_DISPLAYCLASS16_0_SETUPBOSSENTITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAFGJPCDOL_U_U_C_U_DISPLAYCLASS16_0_SETUPBOSSENTITY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBAFGJPCDOL__u_u_c_u_DisplayClass16_0) == 0x20, "OBAFGJPCDOL__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(OBAFGJPCDOL__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "OBAFGJPCDOL__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OBAFGJPCDOL__u_u_c_u_DisplayClass16_0, entity) == 0x18, "OBAFGJPCDOL__u_u_c_u_DisplayClass16_0.entity offset mismatch");
UNITYSDK_DIAG_POP
