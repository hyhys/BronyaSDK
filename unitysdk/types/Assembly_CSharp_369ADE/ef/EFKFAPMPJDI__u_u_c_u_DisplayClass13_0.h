#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICOHAPENNHF__POJOIDIBLJN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"

#define EFKFAPMPJDI_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162EE9A0)
#define EFKFAPMPJDI_U_U_C_U_DISPLAYCLASS13_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x162F03D0)
#define EFKFAPMPJDI_U_U_C_U_DISPLAYCLASS13_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0x162F04E0)

namespace offsets {
struct EFKFAPMPJDI__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_toEntry = 0x10u;
    static constexpr ::std::size_t kField_fromEntry = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162EE9A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x162F03D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0x162F04E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFKFAPMPJDI__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 72483u;
#pragma pack(push, 1)
class EFKFAPMPJDI__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::JOGBIBJLPJB toEntry; // 0x10
    ::JOGBIBJLPJB fromEntry; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162EE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKFAPMPJDI_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKFAPMPJDI_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Boolean (*)(void*, ::ICOHAPENNHF__POJOIDIBLJN, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x162F03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Boolean u_u_ctor_b_u_0(::ICOHAPENNHF__POJOIDIBLJN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKFAPMPJDI_U_U_C_U_DISPLAYCLASS13_0_CTOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ICOHAPENNHF__POJOIDIBLJN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKFAPMPJDI_U_U_C_U_DISPLAYCLASS13_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Boolean (*)(void*, ::ICOHAPENNHF__POJOIDIBLJN, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0x162F04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Boolean u_u_ctor_b_u_1(::ICOHAPENNHF__POJOIDIBLJN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKFAPMPJDI_U_U_C_U_DISPLAYCLASS13_0_CTOR_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ICOHAPENNHF__POJOIDIBLJN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKFAPMPJDI_U_U_C_U_DISPLAYCLASS13_0_CTOR_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFKFAPMPJDI__u_u_c_u_DisplayClass13_0) == 0x20, "EFKFAPMPJDI__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(EFKFAPMPJDI__u_u_c_u_DisplayClass13_0, toEntry) == 0x10, "EFKFAPMPJDI__u_u_c_u_DisplayClass13_0.toEntry offset mismatch");
static_assert(offsetof(EFKFAPMPJDI__u_u_c_u_DisplayClass13_0, fromEntry) == 0x18, "EFKFAPMPJDI__u_u_c_u_DisplayClass13_0.fromEntry offset mismatch");
UNITYSDK_DIAG_POP
