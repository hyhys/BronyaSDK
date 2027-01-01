#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ic/ICFEIEJDMIB.h"

#define KJFIKOKBCCA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE15F40)
#define KJFIKOKBCCA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE15F70)
#define KJFIKOKBCCA_U_U_C_CREATE_B_6_0_OFFSET UNITYSDK_OFFSET(0x1FE15F80)

namespace offsets {
struct KJFIKOKBCCA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6460u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x26150u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x26158u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE15F40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE15F70u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_6_0 = 0x1FE15F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJFIKOKBCCA__u_u_c_TypeDefinitionIndex = 6460u;
#pragma pack(push, 1)
class KJFIKOKBCCA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KJFIKOKBCCA__u_u_c_TypeDefinitionIndex, 0x26150u));
    }
    [[nodiscard]] static ::KJFIKOKBCCA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KJFIKOKBCCA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KJFIKOKBCCA__u_u_c_TypeDefinitionIndex, 0x26158u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE15F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE15F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_6_0 = ::System::Void (*)(void*, ::ICFEIEJDMIB, const ::MethodInfo*);
    struct Hook_m_Create_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x1FE15F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__6_0"; using Fn = Fn_m_Create_b_u_6_0; };
    ::System::Void m_Create_b_u_6_0(::ICFEIEJDMIB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_U_U_C_CREATE_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICFEIEJDMIB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_U_U_C_CREATE_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJFIKOKBCCA__u_u_c) == 0x10, "KJFIKOKBCCA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
