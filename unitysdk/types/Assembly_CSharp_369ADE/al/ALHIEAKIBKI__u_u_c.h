#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALHIEAKIBKI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D504F0)
#define ALHIEAKIBKI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16D50530)
#define ALHIEAKIBKI_U_U_C_BINDLEVELVAR_B_11_0_OFFSET UNITYSDK_OFFSET(0x16D50540)

namespace offsets {
struct ALHIEAKIBKI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x35F80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x35F88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D504F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D50530u;
    static constexpr ::std::uintptr_t kRva_u_u_BindLevelVar_b_u_11_0 = 0x16D50540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALHIEAKIBKI__u_u_c_TypeDefinitionIndex = 80523u;
#pragma pack(push, 1)
class ALHIEAKIBKI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALHIEAKIBKI__u_u_c_TypeDefinitionIndex, 0x35F80u));
    }
    [[nodiscard]] static ::ALHIEAKIBKI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ALHIEAKIBKI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ALHIEAKIBKI__u_u_c_TypeDefinitionIndex, 0x35F88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D504F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D50530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindLevelVar_b_u_11_0 = ::System::Void (*)(void*, ::ALHIEAKIBKI*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_BindLevelVar_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x16D50540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindLevelVar>b__11_0"; using Fn = Fn_u_u_BindLevelVar_b_u_11_0; };
    ::System::Void u_u_BindLevelVar_b_u_11_0(::ALHIEAKIBKI* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_U_U_C_BINDLEVELVAR_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALHIEAKIBKI*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_U_U_C_BINDLEVELVAR_B_11_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALHIEAKIBKI__u_u_c) == 0x10, "ALHIEAKIBKI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
