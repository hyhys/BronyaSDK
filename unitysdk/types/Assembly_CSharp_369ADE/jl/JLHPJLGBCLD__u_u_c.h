#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLHPJLGBCLD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1646B0)
#define JLHPJLGBCLD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1646F0)
#define JLHPJLGBCLD_U_U_C_ONCE_B_27_0_OFFSET UNITYSDK_OFFSET(0xC164700)

namespace offsets {
struct JLHPJLGBCLD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xB0C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0xB0C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1646B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1646F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Once_b_u_27_0 = 0xC164700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLHPJLGBCLD__u_u_c_TypeDefinitionIndex = 78273u;
#pragma pack(push, 1)
class JLHPJLGBCLD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JLHPJLGBCLD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JLHPJLGBCLD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JLHPJLGBCLD__u_u_c_TypeDefinitionIndex, 0xB0C0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(JLHPJLGBCLD__u_u_c_TypeDefinitionIndex, 0xB0C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1646B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1646F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Once_b_u_27_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Once_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xC164700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Once>b__27_0"; using Fn = Fn_u_u_Once_b_u_27_0; };
    ::System::Void u_u_Once_b_u_27_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_ONCE_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_ONCE_B_27_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLHPJLGBCLD__u_u_c) == 0x10, "JLHPJLGBCLD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
