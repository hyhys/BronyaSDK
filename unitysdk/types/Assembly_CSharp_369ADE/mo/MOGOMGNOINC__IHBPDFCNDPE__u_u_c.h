#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MOGOMGNOINC_IHBPDFCNDPE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA87940)
#define MOGOMGNOINC_IHBPDFCNDPE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCA87980)
#define MOGOMGNOINC_IHBPDFCNDPE_U_U_C_CCTOR_B_5_0_OFFSET UNITYSDK_OFFSET(0xCA87990)

namespace offsets {
struct MOGOMGNOINC__IHBPDFCNDPE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11ED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA87940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA87980u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_5_0 = 0xCA87990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGOMGNOINC__IHBPDFCNDPE__u_u_c_TypeDefinitionIndex = 52073u;
#pragma pack(push, 1)
class MOGOMGNOINC__IHBPDFCNDPE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MOGOMGNOINC__IHBPDFCNDPE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MOGOMGNOINC__IHBPDFCNDPE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MOGOMGNOINC__IHBPDFCNDPE__u_u_c_TypeDefinitionIndex, 0x11ED0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA87940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGOMGNOINC_IHBPDFCNDPE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGOMGNOINC_IHBPDFCNDPE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA87980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGOMGNOINC_IHBPDFCNDPE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGOMGNOINC_IHBPDFCNDPE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_5_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xCA87990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__5_0"; using Fn = Fn_u_u_cctor_b_u_5_0; };
    ::System::Void u_u_cctor_b_u_5_0(::Il2CppObject* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGOMGNOINC_IHBPDFCNDPE_U_U_C_CCTOR_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGOMGNOINC_IHBPDFCNDPE_U_U_C_CCTOR_B_5_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOGOMGNOINC__IHBPDFCNDPE__u_u_c) == 0x10, "MOGOMGNOINC__IHBPDFCNDPE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
