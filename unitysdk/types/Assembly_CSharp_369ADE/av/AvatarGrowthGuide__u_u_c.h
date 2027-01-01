#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARGROWTHGUIDE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD93E4D0)
#define RPG_CLIENT_AVATARGROWTHGUIDE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD93E510)
#define RPG_CLIENT_AVATARGROWTHGUIDE_U_U_C_GET_ISGROWABLE_B_2_0_OFFSET UNITYSDK_OFFSET(0xD93E520)

namespace RPG::Client {
namespace offsets {
struct AvatarGrowthGuide__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68653u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x57030u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x57038u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD93E4D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD93E510u;
    static constexpr ::std::uintptr_t kRva__get_IsGrowable_b_u_2_0 = 0xD93E520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarGrowthGuide__u_u_c_TypeDefinitionIndex = 68653u;
#pragma pack(push, 1)
class AvatarGrowthGuide__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarGrowthGuide__u_u_c_TypeDefinitionIndex, 0x57030u));
    }
    [[nodiscard]] static ::RPG::Client::AvatarGrowthGuide__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AvatarGrowthGuide__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarGrowthGuide__u_u_c_TypeDefinitionIndex, 0x57038u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD93E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWTHGUIDE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWTHGUIDE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD93E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWTHGUIDE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWTHGUIDE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsGrowable_b_u_2_0 = ::System::Boolean (*)(void*, ::NHPAANINLPK*, const ::MethodInfo*);
    struct Hook__get_IsGrowable_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD93E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsGrowable>b__2_0"; using Fn = Fn__get_IsGrowable_b_u_2_0; };
    ::System::Boolean _get_IsGrowable_b_u_2_0(::NHPAANINLPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWTHGUIDE_U_U_C_GET_ISGROWABLE_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NHPAANINLPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWTHGUIDE_U_U_C_GET_ISGROWABLE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarGrowthGuide__u_u_c) == 0x10, "AvatarGrowthGuide__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
