#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD04FC80)
#define ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_1_APPLYPROPERTYWITHPENDINGRESOURCES_B_3_OFFSET UNITYSDK_OFFSET(0xD04FF80)
#define ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_1_APPLYPROPERTYWITHPENDINGRESOURCES_B_4_OFFSET UNITYSDK_OFFSET(0xD050290)

namespace offsets {
struct ONCAOGIEEIG__u_u_c_u_DisplayClass27_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51375u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_h1 = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD04FC80u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPropertyWithPendingResources_b_u_3 = 0xD04FF80u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPropertyWithPendingResources_b_u_4 = 0xD050290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONCAOGIEEIG__u_u_c_u_DisplayClass27_1_TypeDefinitionIndex = 51375u;
#pragma pack(push, 1)
class ONCAOGIEEIG__u_u_c_u_DisplayClass27_1 : public ::Il2CppObject {
public:
    ::ODGPPIHLOFF* h1; // 0x10
    ::ONCAOGIEEIG__u_u_c_u_DisplayClass27_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD04FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyPropertyWithPendingResources_b_u_3 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ApplyPropertyWithPendingResources_b_u_3 { static constexpr ::std::uintptr_t rva = 0xD04FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPropertyWithPendingResources>b__3"; using Fn = Fn_u_u_ApplyPropertyWithPendingResources_b_u_3; };
    ::System::Void u_u_ApplyPropertyWithPendingResources_b_u_3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_1_APPLYPROPERTYWITHPENDINGRESOURCES_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_1_APPLYPROPERTYWITHPENDINGRESOURCES_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyPropertyWithPendingResources_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPropertyWithPendingResources_b_u_4 { static constexpr ::std::uintptr_t rva = 0xD050290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPropertyWithPendingResources>b__4"; using Fn = Fn_u_u_ApplyPropertyWithPendingResources_b_u_4; };
    ::System::Void u_u_ApplyPropertyWithPendingResources_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_1_APPLYPROPERTYWITHPENDINGRESOURCES_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_1_APPLYPROPERTYWITHPENDINGRESOURCES_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_1) == 0x20, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_1 size mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_1, h1) == 0x10, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_1.h1 offset mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_1, CS_u_8_u_locals1) == 0x18, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
