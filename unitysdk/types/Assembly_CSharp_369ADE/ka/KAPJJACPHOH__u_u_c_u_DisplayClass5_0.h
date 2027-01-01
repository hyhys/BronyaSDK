#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAPJJACPHOH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC252A80)
#define KAPJJACPHOH_U_U_C_U_DISPLAYCLASS5_0_GLOWFLASH_B_0_OFFSET UNITYSDK_OFFSET(0xC253CE0)
#define KAPJJACPHOH_U_U_C_U_DISPLAYCLASS5_0_GLOWFLASH_B_1_OFFSET UNITYSDK_OFFSET(0xC253D10)

namespace offsets {
struct KAPJJACPHOH__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81471u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_outline = 0x10u;
    static constexpr ::std::size_t kField_key = 0x18u;
    static constexpr ::std::size_t kField_renderers = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC252A80u;
    static constexpr ::std::uintptr_t kRva_m_GlowFlash_b_u_0 = 0xC253CE0u;
    static constexpr ::std::uintptr_t kRva_m_GlowFlash_b_u_1 = 0xC253D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAPJJACPHOH__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 81471u;
#pragma pack(push, 1)
class KAPJJACPHOH__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::FJFKCKJNDPE* outline; // 0x10
    ::CLIECFICBEN* key; // 0x18
    ::Il2CppObject* renderers; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC252A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPJJACPHOH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPJJACPHOH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GlowFlash_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GlowFlash_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC253CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GlowFlash>b__0"; using Fn = Fn_m_GlowFlash_b_u_0; };
    ::System::Void m_GlowFlash_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPJJACPHOH_U_U_C_U_DISPLAYCLASS5_0_GLOWFLASH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPJJACPHOH_U_U_C_U_DISPLAYCLASS5_0_GLOWFLASH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GlowFlash_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GlowFlash_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC253D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GlowFlash>b__1"; using Fn = Fn_m_GlowFlash_b_u_1; };
    ::System::Void m_GlowFlash_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPJJACPHOH_U_U_C_U_DISPLAYCLASS5_0_GLOWFLASH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPJJACPHOH_U_U_C_U_DISPLAYCLASS5_0_GLOWFLASH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAPJJACPHOH__u_u_c_u_DisplayClass5_0) == 0x28, "KAPJJACPHOH__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(KAPJJACPHOH__u_u_c_u_DisplayClass5_0, outline) == 0x10, "KAPJJACPHOH__u_u_c_u_DisplayClass5_0.outline offset mismatch");
static_assert(offsetof(KAPJJACPHOH__u_u_c_u_DisplayClass5_0, key) == 0x18, "KAPJJACPHOH__u_u_c_u_DisplayClass5_0.key offset mismatch");
static_assert(offsetof(KAPJJACPHOH__u_u_c_u_DisplayClass5_0, renderers) == 0x20, "KAPJJACPHOH__u_u_c_u_DisplayClass5_0.renderers offset mismatch");
UNITYSDK_DIAG_POP
