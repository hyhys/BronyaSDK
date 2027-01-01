#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SKILLTREEGROWTHGUIDE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5091E0)
#define RPG_CLIENT_SKILLTREEGROWTHGUIDE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF509220)
#define RPG_CLIENT_SKILLTREEGROWTHGUIDE_U_U_C_GET_ISGROWABLE_B_2_0_OFFSET UNITYSDK_OFFSET(0xF509230)

namespace RPG::Client {
namespace offsets {
struct SkillTreeGrowthGuide__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68669u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xE7E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0xE7E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5091E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF509220u;
    static constexpr ::std::uintptr_t kRva__get_IsGrowable_b_u_2_0 = 0xF509230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillTreeGrowthGuide__u_u_c_TypeDefinitionIndex = 68669u;
#pragma pack(push, 1)
class SkillTreeGrowthGuide__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::SkillTreeGrowthGuide__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::SkillTreeGrowthGuide__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SkillTreeGrowthGuide__u_u_c_TypeDefinitionIndex, 0xE7E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SkillTreeGrowthGuide__u_u_c_TypeDefinitionIndex, 0xE7E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5091E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREEGROWTHGUIDE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREEGROWTHGUIDE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF509220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREEGROWTHGUIDE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREEGROWTHGUIDE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsGrowable_b_u_2_0 = ::System::Boolean (*)(void*, ::NHPAANINLPK*, const ::MethodInfo*);
    struct Hook__get_IsGrowable_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xF509230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsGrowable>b__2_0"; using Fn = Fn__get_IsGrowable_b_u_2_0; };
    ::System::Boolean _get_IsGrowable_b_u_2_0(::NHPAANINLPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREEGROWTHGUIDE_U_U_C_GET_ISGROWABLE_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NHPAANINLPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREEGROWTHGUIDE_U_U_C_GET_ISGROWABLE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillTreeGrowthGuide__u_u_c) == 0x10, "SkillTreeGrowthGuide__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
