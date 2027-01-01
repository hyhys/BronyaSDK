#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKMMGFEFEMI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DF6010)
#define CKMMGFEFEMI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF6050)
#define CKMMGFEFEMI_U_U_C_BUILDEMPTY_B_9_0_OFFSET UNITYSDK_OFFSET(0x20DF6060)

namespace offsets {
struct CKMMGFEFEMI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45947u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x3A3E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3A3E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DF6010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF6050u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildEmpty_b_u_9_0 = 0x20DF6060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKMMGFEFEMI__u_u_c_TypeDefinitionIndex = 45947u;
#pragma pack(push, 1)
class CKMMGFEFEMI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CKMMGFEFEMI__u_u_c_TypeDefinitionIndex, 0x3A3E0u));
    }
    [[nodiscard]] static ::CKMMGFEFEMI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CKMMGFEFEMI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CKMMGFEFEMI__u_u_c_TypeDefinitionIndex, 0x3A3E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DF6010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildEmpty_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BuildEmpty_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x20DF6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildEmpty>b__9_0"; using Fn = Fn_u_u_BuildEmpty_b_u_9_0; };
    ::System::Void u_u_BuildEmpty_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_U_U_C_BUILDEMPTY_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_U_U_C_BUILDEMPTY_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKMMGFEFEMI__u_u_c) == 0x10, "CKMMGFEFEMI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
