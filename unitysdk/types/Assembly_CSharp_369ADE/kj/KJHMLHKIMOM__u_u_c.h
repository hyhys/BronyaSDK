#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJHMLHKIMOM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3E9780)
#define KJHMLHKIMOM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E97C0)
#define KJHMLHKIMOM_U_U_C_REMOVEMAXSPEEDMODIFIER_B_9_0_OFFSET UNITYSDK_OFFSET(0xC3E97D0)

namespace offsets {
struct KJHMLHKIMOM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x391D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x391D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3E9780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E97C0u;
    static constexpr ::std::uintptr_t kRva_u_u_RemoveMaxSpeedModifier_b_u_9_0 = 0xC3E97D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHMLHKIMOM__u_u_c_TypeDefinitionIndex = 60817u;
#pragma pack(push, 1)
class KJHMLHKIMOM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KJHMLHKIMOM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KJHMLHKIMOM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KJHMLHKIMOM__u_u_c_TypeDefinitionIndex, 0x391D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KJHMLHKIMOM__u_u_c_TypeDefinitionIndex, 0x391D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3E9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RemoveMaxSpeedModifier_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*);
    struct Hook_u_u_RemoveMaxSpeedModifier_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xC3E97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RemoveMaxSpeedModifier>b__9_0"; using Fn = Fn_u_u_RemoveMaxSpeedModifier_b_u_9_0; };
    ::System::Boolean u_u_RemoveMaxSpeedModifier_b_u_9_0(::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_U_U_C_REMOVEMAXSPEEDMODIFIER_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_U_U_C_REMOVEMAXSPEEDMODIFIER_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHMLHKIMOM__u_u_c) == 0x10, "KJHMLHKIMOM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
