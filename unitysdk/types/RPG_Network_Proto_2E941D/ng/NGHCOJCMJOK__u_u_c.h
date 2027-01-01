#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGHCOJCMJOK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEB8BF0)
#define NGHCOJCMJOK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEB8C30)
#define NGHCOJCMJOK_U_U_C_CCTOR_B_38_0_OFFSET UNITYSDK_OFFSET(0x1FEB8C40)

namespace offsets {
struct NGHCOJCMJOK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4D5A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEB8BF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEB8C30u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_38_0 = 0x1FEB8C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHCOJCMJOK__u_u_c_TypeDefinitionIndex = 33516u;
#pragma pack(push, 1)
class NGHCOJCMJOK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NGHCOJCMJOK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NGHCOJCMJOK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NGHCOJCMJOK__u_u_c_TypeDefinitionIndex, 0x4D5A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEB8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHCOJCMJOK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHCOJCMJOK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEB8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHCOJCMJOK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHCOJCMJOK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_38_0 = ::NGHCOJCMJOK* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0x1FEB8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__38_0"; using Fn = Fn_u_u_cctor_b_u_38_0; };
    ::NGHCOJCMJOK* u_u_cctor_b_u_38_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHCOJCMJOK_U_U_C_CCTOR_B_38_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGHCOJCMJOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHCOJCMJOK_U_U_C_CCTOR_B_38_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHCOJCMJOK__u_u_c) == 0x10, "NGHCOJCMJOK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
