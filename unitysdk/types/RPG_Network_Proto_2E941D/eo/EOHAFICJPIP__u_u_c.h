#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOHAFICJPIP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204B0B50)
#define EOHAFICJPIP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x204B0B90)
#define EOHAFICJPIP_U_U_C_CCTOR_B_38_0_OFFSET UNITYSDK_OFFSET(0x204B0BA0)

namespace offsets {
struct EOHAFICJPIP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32873u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3F2D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204B0B50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204B0B90u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_38_0 = 0x204B0BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOHAFICJPIP__u_u_c_TypeDefinitionIndex = 32873u;
#pragma pack(push, 1)
class EOHAFICJPIP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EOHAFICJPIP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EOHAFICJPIP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EOHAFICJPIP__u_u_c_TypeDefinitionIndex, 0x3F2D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204B0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHAFICJPIP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHAFICJPIP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204B0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHAFICJPIP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHAFICJPIP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_38_0 = ::EOHAFICJPIP* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0x204B0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__38_0"; using Fn = Fn_u_u_cctor_b_u_38_0; };
    ::EOHAFICJPIP* u_u_cctor_b_u_38_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHAFICJPIP_U_U_C_CCTOR_B_38_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOHAFICJPIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHAFICJPIP_U_U_C_CCTOR_B_38_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOHAFICJPIP__u_u_c) == 0x10, "EOHAFICJPIP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
