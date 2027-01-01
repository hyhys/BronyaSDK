#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KFNPFAHAJLA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC342C70)
#define KFNPFAHAJLA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC342CB0)
#define KFNPFAHAJLA_U_U_C_APPLY_B_1_0_OFFSET UNITYSDK_OFFSET(0xC342CC0)

namespace offsets {
struct KFNPFAHAJLA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82168u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2D570u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x2D578u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC342C70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC342CB0u;
    static constexpr ::std::uintptr_t kRva_m_Apply_b_u_1_0 = 0xC342CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFNPFAHAJLA__u_u_c_TypeDefinitionIndex = 82168u;
#pragma pack(push, 1)
class KFNPFAHAJLA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KFNPFAHAJLA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KFNPFAHAJLA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KFNPFAHAJLA__u_u_c_TypeDefinitionIndex, 0x2D570u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KFNPFAHAJLA__u_u_c_TypeDefinitionIndex, 0x2D578u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC342C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFNPFAHAJLA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFNPFAHAJLA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC342CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFNPFAHAJLA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFNPFAHAJLA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Apply_b_u_1_0 = ::RPG::GameCore::FixPoint (*)(void*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_m_Apply_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC342CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Apply>b__1_0"; using Fn = Fn_m_Apply_b_u_1_0; };
    ::RPG::GameCore::FixPoint m_Apply_b_u_1_0(::LKFPICOFNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFNPFAHAJLA_U_U_C_APPLY_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFNPFAHAJLA_U_U_C_APPLY_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFNPFAHAJLA__u_u_c) == 0x10, "KFNPFAHAJLA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
