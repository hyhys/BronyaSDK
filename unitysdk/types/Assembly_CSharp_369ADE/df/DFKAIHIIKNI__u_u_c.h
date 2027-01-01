#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFKAIHIIKNI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE1D3B0)
#define DFKAIHIIKNI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1D3F0)
#define DFKAIHIIKNI_U_U_C_GET_DESC_B_2_0_OFFSET UNITYSDK_OFFSET(0xFE1D400)

namespace offsets {
struct DFKAIHIIKNI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x2DCE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2DCE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE1D3B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1D3F0u;
    static constexpr ::std::uintptr_t kRva__get_Desc_b_u_2_0 = 0xFE1D400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFKAIHIIKNI__u_u_c_TypeDefinitionIndex = 84354u;
#pragma pack(push, 1)
class DFKAIHIIKNI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DFKAIHIIKNI__u_u_c_TypeDefinitionIndex, 0x2DCE0u));
    }
    [[nodiscard]] static ::DFKAIHIIKNI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DFKAIHIIKNI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DFKAIHIIKNI__u_u_c_TypeDefinitionIndex, 0x2DCE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE1D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKAIHIIKNI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKAIHIIKNI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKAIHIIKNI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKAIHIIKNI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_Desc_b_u_2_0 = ::System::String* (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook__get_Desc_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xFE1D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Desc>b__2_0"; using Fn = Fn__get_Desc_b_u_2_0; };
    ::System::String* _get_Desc_b_u_2_0(::FKLECLLJCEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKAIHIIKNI_U_U_C_GET_DESC_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKAIHIIKNI_U_U_C_GET_DESC_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFKAIHIIKNI__u_u_c) == 0x10, "DFKAIHIIKNI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
