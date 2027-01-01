#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define OMANHGHPPMJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD017DB0)
#define OMANHGHPPMJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD017DF0)
#define OMANHGHPPMJ_U_U_C_CTOR_B_8_0_OFFSET UNITYSDK_OFFSET(0xD017E00)

namespace offsets {
struct OMANHGHPPMJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87934u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CFD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x6CFD8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD017DB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD017DF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_8_0 = 0xD017E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMANHGHPPMJ__u_u_c_TypeDefinitionIndex = 87934u;
#pragma pack(push, 1)
class OMANHGHPPMJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OMANHGHPPMJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OMANHGHPPMJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OMANHGHPPMJ__u_u_c_TypeDefinitionIndex, 0x6CFD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMANHGHPPMJ__u_u_c_TypeDefinitionIndex, 0x6CFD8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD017DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD017DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_8_0 = ::R3::Unit (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD017E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__8_0"; using Fn = Fn_u_u_ctor_b_u_8_0; };
    ::R3::Unit u_u_ctor_b_u_8_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_U_U_C_CTOR_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::Unit (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_U_U_C_CTOR_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMANHGHPPMJ__u_u_c) == 0x10, "OMANHGHPPMJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
