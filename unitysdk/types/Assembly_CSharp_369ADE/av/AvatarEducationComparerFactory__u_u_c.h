#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD91D690)
#define RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD91D6D0)
#define RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_U_U_C_CREATEFORHIGHLIGHT_B_0_0_OFFSET UNITYSDK_OFFSET(0xD91D6E0)

namespace RPG::Client {
namespace offsets {
struct AvatarEducationComparerFactory__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65052u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x55B50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55B58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD91D690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD91D6D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateForHighlight_b_u_0_0 = 0xD91D6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEducationComparerFactory__u_u_c_TypeDefinitionIndex = 65052u;
#pragma pack(push, 1)
class AvatarEducationComparerFactory__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarEducationComparerFactory__u_u_c_TypeDefinitionIndex, 0x55B50u));
    }
    [[nodiscard]] static ::RPG::Client::AvatarEducationComparerFactory__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AvatarEducationComparerFactory__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarEducationComparerFactory__u_u_c_TypeDefinitionIndex, 0x55B58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD91D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD91D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateForHighlight_b_u_0_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CreateForHighlight_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xD91D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateForHighlight>b__0_0"; using Fn = Fn_m_CreateForHighlight_b_u_0_0; };
    ::System::Boolean m_CreateForHighlight_b_u_0_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_U_U_C_CREATEFORHIGHLIGHT_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREDUCATIONCOMPARERFACTORY_U_U_C_CREATEFORHIGHLIGHT_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEducationComparerFactory__u_u_c) == 0x10, "AvatarEducationComparerFactory__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
