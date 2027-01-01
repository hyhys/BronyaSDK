#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFKLMBJJJPO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFB4530)
#define OFKLMBJJJPO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFB4570)
#define OFKLMBJJJPO_U_U_C_CCTOR_B_48_0_OFFSET UNITYSDK_OFFSET(0x1FFB4580)

namespace offsets {
struct OFKLMBJJJPO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31474u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x69D20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FFB4530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FFB4570u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_48_0 = 0x1FFB4580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFKLMBJJJPO__u_u_c_TypeDefinitionIndex = 31474u;
#pragma pack(push, 1)
class OFKLMBJJJPO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OFKLMBJJJPO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OFKLMBJJJPO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OFKLMBJJJPO__u_u_c_TypeDefinitionIndex, 0x69D20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FFB4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFKLMBJJJPO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFKLMBJJJPO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FFB4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFKLMBJJJPO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFKLMBJJJPO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_48_0 = ::OFKLMBJJJPO* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0x1FFB4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__48_0"; using Fn = Fn_u_u_cctor_b_u_48_0; };
    ::OFKLMBJJJPO* u_u_cctor_b_u_48_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFKLMBJJJPO_U_U_C_CCTOR_B_48_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFKLMBJJJPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFKLMBJJJPO_U_U_C_CCTOR_B_48_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFKLMBJJJPO__u_u_c) == 0x10, "OFKLMBJJJPO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
