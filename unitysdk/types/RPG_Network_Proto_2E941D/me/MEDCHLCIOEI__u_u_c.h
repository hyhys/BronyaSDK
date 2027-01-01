#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEDCHLCIOEI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C34B20)
#define MEDCHLCIOEI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C34B60)
#define MEDCHLCIOEI_U_U_C_CCTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0x20C34B70)

namespace offsets {
struct MEDCHLCIOEI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36461u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C34B20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C34B60u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_0 = 0x20C34B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEDCHLCIOEI__u_u_c_TypeDefinitionIndex = 36461u;
#pragma pack(push, 1)
class MEDCHLCIOEI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MEDCHLCIOEI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MEDCHLCIOEI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MEDCHLCIOEI__u_u_c_TypeDefinitionIndex, 0x2F890u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C34B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCHLCIOEI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCHLCIOEI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C34B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCHLCIOEI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCHLCIOEI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_0 = ::MEDCHLCIOEI* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x20C34B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_0"; using Fn = Fn_u_u_cctor_b_u_23_0; };
    ::MEDCHLCIOEI* u_u_cctor_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDCHLCIOEI_U_U_C_CCTOR_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEDCHLCIOEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDCHLCIOEI_U_U_C_CCTOR_B_23_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEDCHLCIOEI__u_u_c) == 0x10, "MEDCHLCIOEI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
