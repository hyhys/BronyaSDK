#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKEDPCMLIFE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20585080)
#define FKEDPCMLIFE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x205850B0)
#define FKEDPCMLIFE_U_U_C_CCTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0x205850C0)

namespace offsets {
struct FKEDPCMLIFE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34891u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55F90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20585080u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205850B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_0 = 0x205850C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKEDPCMLIFE__u_u_c_TypeDefinitionIndex = 34891u;
#pragma pack(push, 1)
class FKEDPCMLIFE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FKEDPCMLIFE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FKEDPCMLIFE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FKEDPCMLIFE__u_u_c_TypeDefinitionIndex, 0x55F90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20585080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEDPCMLIFE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEDPCMLIFE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205850B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEDPCMLIFE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEDPCMLIFE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_0 = ::FKEDPCMLIFE* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x205850C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_0"; using Fn = Fn_u_u_cctor_b_u_23_0; };
    ::FKEDPCMLIFE* u_u_cctor_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEDPCMLIFE_U_U_C_CCTOR_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKEDPCMLIFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEDPCMLIFE_U_U_C_CCTOR_B_23_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKEDPCMLIFE__u_u_c) == 0x10, "FKEDPCMLIFE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
