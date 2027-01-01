#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDFNMIOCFBF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB9A970)
#define NDFNMIOCFBF_U_U_C_U_DISPLAYCLASS5_0_INITDESTRUCTIBLEPROP_B_0_OFFSET UNITYSDK_OFFSET(0xCB9AAC0)
#define NDFNMIOCFBF_U_U_C_U_DISPLAYCLASS5_0_INITDESTRUCTIBLEPROP_B_1_OFFSET UNITYSDK_OFFSET(0xCB9AAF0)

namespace offsets {
struct NDFNMIOCFBF__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80330u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB9A970u;
    static constexpr ::std::uintptr_t kRva_u_u_InitDestructibleProp_b_u_0 = 0xCB9AAC0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitDestructibleProp_b_u_1 = 0xCB9AAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDFNMIOCFBF__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 80330u;
#pragma pack(push, 1)
class NDFNMIOCFBF__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::INMMPMDELKE* entity; // 0x10
    ::NDFNMIOCFBF* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB9A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitDestructibleProp_b_u_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_InitDestructibleProp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCB9AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitDestructibleProp>b__0"; using Fn = Fn_u_u_InitDestructibleProp_b_u_0; };
    ::System::Void u_u_InitDestructibleProp_b_u_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_U_U_C_U_DISPLAYCLASS5_0_INITDESTRUCTIBLEPROP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_U_U_C_U_DISPLAYCLASS5_0_INITDESTRUCTIBLEPROP_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitDestructibleProp_b_u_1 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_InitDestructibleProp_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCB9AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitDestructibleProp>b__1"; using Fn = Fn_u_u_InitDestructibleProp_b_u_1; };
    ::System::Void u_u_InitDestructibleProp_b_u_1(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_U_U_C_U_DISPLAYCLASS5_0_INITDESTRUCTIBLEPROP_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_U_U_C_U_DISPLAYCLASS5_0_INITDESTRUCTIBLEPROP_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDFNMIOCFBF__u_u_c_u_DisplayClass5_0) == 0x20, "NDFNMIOCFBF__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(NDFNMIOCFBF__u_u_c_u_DisplayClass5_0, entity) == 0x10, "NDFNMIOCFBF__u_u_c_u_DisplayClass5_0.entity offset mismatch");
static_assert(offsetof(NDFNMIOCFBF__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "NDFNMIOCFBF__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
