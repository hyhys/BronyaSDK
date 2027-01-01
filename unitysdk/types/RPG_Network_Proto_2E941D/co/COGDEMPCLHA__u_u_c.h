#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COGDEMPCLHA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202D89B0)
#define COGDEMPCLHA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x202D89F0)
#define COGDEMPCLHA_U_U_C_CCTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0x202D8A00)

namespace offsets {
struct COGDEMPCLHA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x8190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202D89B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202D89F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_0 = 0x202D8A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COGDEMPCLHA__u_u_c_TypeDefinitionIndex = 30975u;
#pragma pack(push, 1)
class COGDEMPCLHA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::COGDEMPCLHA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::COGDEMPCLHA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(COGDEMPCLHA__u_u_c_TypeDefinitionIndex, 0x8190u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202D89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COGDEMPCLHA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COGDEMPCLHA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202D89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COGDEMPCLHA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COGDEMPCLHA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_0 = ::COGDEMPCLHA* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x202D8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_0"; using Fn = Fn_u_u_cctor_b_u_23_0; };
    ::COGDEMPCLHA* u_u_cctor_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COGDEMPCLHA_U_U_C_CCTOR_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGDEMPCLHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COGDEMPCLHA_U_U_C_CCTOR_B_23_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COGDEMPCLHA__u_u_c) == 0x10, "COGDEMPCLHA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
