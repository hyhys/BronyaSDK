#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC85EE00)
#define MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS31_0_UNIONINTO_B_0_OFFSET UNITYSDK_OFFSET(0xC863640)
#define MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS31_0_UNIONINTO_B_1_OFFSET UNITYSDK_OFFSET(0xC863680)

namespace offsets {
struct MADHNHEMBOJ__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74399u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC85EE00u;
    static constexpr ::std::uintptr_t kRva_u_u_UnionInto_b_u_0 = 0xC863640u;
    static constexpr ::std::uintptr_t kRva_u_u_UnionInto_b_u_1 = 0xC863680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MADHNHEMBOJ__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 74399u;
#pragma pack(push, 1)
class MADHNHEMBOJ__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::AOIAGGGHHBD* config; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC85EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UnionInto_b_u_0 = ::System::Boolean (*)(void*, ::AOIAGGGHHBD*, const ::MethodInfo*);
    struct Hook_u_u_UnionInto_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC863640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UnionInto>b__0"; using Fn = Fn_u_u_UnionInto_b_u_0; };
    ::System::Boolean u_u_UnionInto_b_u_0(::AOIAGGGHHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS31_0_UNIONINTO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOIAGGGHHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS31_0_UNIONINTO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UnionInto_b_u_1 = ::System::Boolean (*)(void*, ::AOIAGGGHHBD*, const ::MethodInfo*);
    struct Hook_u_u_UnionInto_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC863680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UnionInto>b__1"; using Fn = Fn_u_u_UnionInto_b_u_1; };
    ::System::Boolean u_u_UnionInto_b_u_1(::AOIAGGGHHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS31_0_UNIONINTO_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOIAGGGHHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADHNHEMBOJ_U_U_C_U_DISPLAYCLASS31_0_UNIONINTO_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MADHNHEMBOJ__u_u_c_u_DisplayClass31_0) == 0x18, "MADHNHEMBOJ__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(MADHNHEMBOJ__u_u_c_u_DisplayClass31_0, config) == 0x10, "MADHNHEMBOJ__u_u_c_u_DisplayClass31_0.config offset mismatch");
UNITYSDK_DIAG_POP
