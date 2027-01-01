#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHHIKOKAPFG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203EFAF0)
#define AHHIKOKAPFG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x203EFB30)
#define AHHIKOKAPFG_U_U_C_CCTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0x203EFB40)

namespace offsets {
struct AHHIKOKAPFG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35543u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x29B70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203EFAF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203EFB30u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_0 = 0x203EFB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHHIKOKAPFG__u_u_c_TypeDefinitionIndex = 35543u;
#pragma pack(push, 1)
class AHHIKOKAPFG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AHHIKOKAPFG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AHHIKOKAPFG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AHHIKOKAPFG__u_u_c_TypeDefinitionIndex, 0x29B70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203EFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203EFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_0 = ::AHHIKOKAPFG* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x203EFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_0"; using Fn = Fn_u_u_cctor_b_u_23_0; };
    ::AHHIKOKAPFG* u_u_cctor_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHIKOKAPFG_U_U_C_CCTOR_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHHIKOKAPFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHIKOKAPFG_U_U_C_CCTOR_B_23_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHHIKOKAPFG__u_u_c) == 0x10, "AHHIKOKAPFG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
