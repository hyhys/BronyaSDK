#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHPENGJFKBB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC39EE00)
#define KHPENGJFKBB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC39EE40)
#define KHPENGJFKBB_U_U_C_CTOR_B_8_0_OFFSET UNITYSDK_OFFSET(0xC39EE50)
#define KHPENGJFKBB_U_U_C_CTOR_B_9_0_OFFSET UNITYSDK_OFFSET(0xC39EE60)

namespace offsets {
struct KHPENGJFKBB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86916u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x33B70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x33B78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x33B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC39EE00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC39EE40u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_8_0 = 0xC39EE50u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_9_0 = 0xC39EE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHPENGJFKBB__u_u_c_TypeDefinitionIndex = 86916u;
#pragma pack(push, 1)
class KHPENGJFKBB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KHPENGJFKBB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KHPENGJFKBB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KHPENGJFKBB__u_u_c_TypeDefinitionIndex, 0x33B70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHPENGJFKBB__u_u_c_TypeDefinitionIndex, 0x33B78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHPENGJFKBB__u_u_c_TypeDefinitionIndex, 0x33B80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC39EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC39EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_8_0 = ::System::Boolean (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xC39EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__8_0"; using Fn = Fn_u_u_ctor_b_u_8_0; };
    ::System::Boolean u_u_ctor_b_u_8_0(::JLCJBFLKOJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_U_U_C_CTOR_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JLCJBFLKOJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_U_U_C_CTOR_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_9_0 = ::JLCJBFLKOJD* (*)(void*, ::LBKMCGDMNJO*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xC39EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__9_0"; using Fn = Fn_u_u_ctor_b_u_9_0; };
    ::JLCJBFLKOJD* u_u_ctor_b_u_9_0(::LBKMCGDMNJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPENGJFKBB_U_U_C_CTOR_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLCJBFLKOJD* (*)(void*, ::LBKMCGDMNJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPENGJFKBB_U_U_C_CTOR_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHPENGJFKBB__u_u_c) == 0x10, "KHPENGJFKBB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
