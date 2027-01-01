#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOAGKOAJEMD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205B4B30)
#define FOAGKOAJEMD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x205B4B70)
#define FOAGKOAJEMD_U_U_C_CCTOR_B_18_0_OFFSET UNITYSDK_OFFSET(0x205B4B80)

namespace offsets {
struct FOAGKOAJEMD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28617u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5A6C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205B4B30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205B4B70u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_18_0 = 0x205B4B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOAGKOAJEMD__u_u_c_TypeDefinitionIndex = 28617u;
#pragma pack(push, 1)
class FOAGKOAJEMD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FOAGKOAJEMD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FOAGKOAJEMD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FOAGKOAJEMD__u_u_c_TypeDefinitionIndex, 0x5A6C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205B4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAGKOAJEMD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAGKOAJEMD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205B4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAGKOAJEMD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAGKOAJEMD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_18_0 = ::FOAGKOAJEMD* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x205B4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__18_0"; using Fn = Fn_u_u_cctor_b_u_18_0; };
    ::FOAGKOAJEMD* u_u_cctor_b_u_18_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAGKOAJEMD_U_U_C_CCTOR_B_18_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOAGKOAJEMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAGKOAJEMD_U_U_C_CCTOR_B_18_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOAGKOAJEMD__u_u_c) == 0x10, "FOAGKOAJEMD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
