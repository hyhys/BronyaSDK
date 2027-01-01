#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCMNLLNLLOJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2020D150)
#define CCMNLLNLLOJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2020D180)
#define CCMNLLNLLOJ_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x2020D190)

namespace offsets {
struct CCMNLLNLLOJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x50C00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2020D150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2020D180u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x2020D190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCMNLLNLLOJ__u_u_c_TypeDefinitionIndex = 35450u;
#pragma pack(push, 1)
class CCMNLLNLLOJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CCMNLLNLLOJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CCMNLLNLLOJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CCMNLLNLLOJ__u_u_c_TypeDefinitionIndex, 0x50C00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2020D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMNLLNLLOJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMNLLNLLOJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2020D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMNLLNLLOJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMNLLNLLOJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::CCMNLLNLLOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x2020D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::CCMNLLNLLOJ* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMNLLNLLOJ_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCMNLLNLLOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMNLLNLLOJ_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCMNLLNLLOJ__u_u_c) == 0x10, "CCMNLLNLLOJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
