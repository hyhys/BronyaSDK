#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJPCJOLABDP__GMHDKPPMNME.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define KJPCJOLABDP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3F19C0)
#define KJPCJOLABDP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F1A00)
#define KJPCJOLABDP_U_U_C_CCTOR_B_20_0_OFFSET UNITYSDK_OFFSET(0xC3F1A10)

namespace offsets {
struct KJPCJOLABDP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3A860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3F19C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F1A00u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_20_0 = 0xC3F1A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJPCJOLABDP__u_u_c_TypeDefinitionIndex = 52130u;
#pragma pack(push, 1)
class KJPCJOLABDP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KJPCJOLABDP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KJPCJOLABDP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KJPCJOLABDP__u_u_c_TypeDefinitionIndex, 0x3A860u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3F19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_20_0 = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::KJPCJOLABDP__GMHDKPPMNME, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xC3F1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__20_0"; using Fn = Fn_u_u_cctor_b_u_20_0; };
    ::System::Void u_u_cctor_b_u_20_0(::FKEJHCJGFJL a1, ::KJPCJOLABDP__GMHDKPPMNME a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_U_U_C_CCTOR_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::KJPCJOLABDP__GMHDKPPMNME, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_U_U_C_CCTOR_B_20_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJPCJOLABDP__u_u_c) == 0x10, "KJPCJOLABDP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
