#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMHFELGIKAD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4A82D0)
#define KMHFELGIKAD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A8310)
#define KMHFELGIKAD_U_U_C_CTOR_B_25_2_OFFSET UNITYSDK_OFFSET(0xC4A8320)
#define KMHFELGIKAD_U_U_C_CTOR_B_25_3_OFFSET UNITYSDK_OFFSET(0xC4A8330)

namespace offsets {
struct KMHFELGIKAD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85966u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_2 = 0x45870u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x45878u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_3 = 0x45880u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4A82D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A8310u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_25_2 = 0xC4A8320u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_25_3 = 0xC4A8330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMHFELGIKAD__u_u_c_TypeDefinitionIndex = 85966u;
#pragma pack(push, 1)
class KMHFELGIKAD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMHFELGIKAD__u_u_c_TypeDefinitionIndex, 0x45870u));
    }
    [[nodiscard]] static ::KMHFELGIKAD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KMHFELGIKAD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KMHFELGIKAD__u_u_c_TypeDefinitionIndex, 0x45878u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMHFELGIKAD__u_u_c_TypeDefinitionIndex, 0x45880u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4A82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHFELGIKAD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHFELGIKAD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHFELGIKAD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHFELGIKAD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_25_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_25_2 { static constexpr ::std::uintptr_t rva = 0xC4A8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__25_2"; using Fn = Fn_u_u_ctor_b_u_25_2; };
    ::System::Boolean u_u_ctor_b_u_25_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHFELGIKAD_U_U_C_CTOR_B_25_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHFELGIKAD_U_U_C_CTOR_B_25_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_25_3 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_25_3 { static constexpr ::std::uintptr_t rva = 0xC4A8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__25_3"; using Fn = Fn_u_u_ctor_b_u_25_3; };
    ::System::Boolean u_u_ctor_b_u_25_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHFELGIKAD_U_U_C_CTOR_B_25_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHFELGIKAD_U_U_C_CTOR_B_25_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMHFELGIKAD__u_u_c) == 0x10, "KMHFELGIKAD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
