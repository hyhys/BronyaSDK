#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKHJLDPKMPG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17255CC0)
#define FKHJLDPKMPG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17255CF0)
#define FKHJLDPKMPG_U_U_C_CLOSESCREENTRANSFER_B_24_0_OFFSET UNITYSDK_OFFSET(0x17255D00)

namespace offsets {
struct FKHJLDPKMPG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69259u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x3AC50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3AC58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17255CC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17255CF0u;
    static constexpr ::std::uintptr_t kRva_u_u_CloseScreenTransfer_b_u_24_0 = 0x17255D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKHJLDPKMPG__u_u_c_TypeDefinitionIndex = 69259u;
#pragma pack(push, 1)
class FKHJLDPKMPG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(FKHJLDPKMPG__u_u_c_TypeDefinitionIndex, 0x3AC50u));
    }
    [[nodiscard]] static ::FKHJLDPKMPG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FKHJLDPKMPG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FKHJLDPKMPG__u_u_c_TypeDefinitionIndex, 0x3AC58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17255CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHJLDPKMPG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHJLDPKMPG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17255CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHJLDPKMPG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHJLDPKMPG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CloseScreenTransfer_b_u_24_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CloseScreenTransfer_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x17255D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CloseScreenTransfer>b__24_0"; using Fn = Fn_u_u_CloseScreenTransfer_b_u_24_0; };
    ::System::Void u_u_CloseScreenTransfer_b_u_24_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHJLDPKMPG_U_U_C_CLOSESCREENTRANSFER_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHJLDPKMPG_U_U_C_CLOSESCREENTRANSFER_B_24_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKHJLDPKMPG__u_u_c) == 0x10, "FKHJLDPKMPG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
