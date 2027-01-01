#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFLOFDFNJLN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9410A0)
#define MFLOFDFNJLN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC9410E0)
#define MFLOFDFNJLN_U_U_C_CCTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xC9410F0)
#define MFLOFDFNJLN_U_U_C_CCTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0xC9411D0)
#define MFLOFDFNJLN_U_U_C_BUILD_B_7_0_OFFSET UNITYSDK_OFFSET(0xC9412B0)
#define MFLOFDFNJLN_U_U_C_ONBATTLEMODEFINISH_B_22_0_OFFSET UNITYSDK_OFFSET(0xC9412E0)

namespace offsets {
struct MFLOFDFNJLN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56551u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78250u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x78258u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x78260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9410A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9410E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_0 = 0xC9410F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_1 = 0xC9411D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Build_b_u_7_0 = 0xC9412B0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleModeFinish_b_u_22_0 = 0xC9412E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFLOFDFNJLN__u_u_c_TypeDefinitionIndex = 56551u;
#pragma pack(push, 1)
class MFLOFDFNJLN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MFLOFDFNJLN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MFLOFDFNJLN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MFLOFDFNJLN__u_u_c_TypeDefinitionIndex, 0x78250u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MFLOFDFNJLN__u_u_c_TypeDefinitionIndex, 0x78258u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MFLOFDFNJLN__u_u_c_TypeDefinitionIndex, 0x78260u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9410A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFLOFDFNJLN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFLOFDFNJLN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9410E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFLOFDFNJLN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFLOFDFNJLN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_0 = ::System::String* (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xC9410F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_0"; using Fn = Fn_u_u_cctor_b_u_0_0; };
    ::System::String* u_u_cctor_b_u_0_0(::RPG::GameCore::RtAbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFLOFDFNJLN_U_U_C_CCTOR_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFLOFDFNJLN_U_U_C_CCTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_1 = ::System::String* (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xC9411D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_1"; using Fn = Fn_u_u_cctor_b_u_0_1; };
    ::System::String* u_u_cctor_b_u_0_1(::RPG::GameCore::RtAbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFLOFDFNJLN_U_U_C_CCTOR_B_0_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFLOFDFNJLN_U_U_C_CCTOR_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Build_b_u_7_0 = ::System::String* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_u_u_Build_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xC9412B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Build>b__7_0"; using Fn = Fn_u_u_Build_b_u_7_0; };
    ::System::String* u_u_Build_b_u_7_0(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFLOFDFNJLN_U_U_C_BUILD_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFLOFDFNJLN_U_U_C_BUILD_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBattleModeFinish_b_u_22_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleModeFinish_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xC9412E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleModeFinish>b__22_0"; using Fn = Fn_u_u_OnBattleModeFinish_b_u_22_0; };
    ::System::Boolean u_u_OnBattleModeFinish_b_u_22_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFLOFDFNJLN_U_U_C_ONBATTLEMODEFINISH_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFLOFDFNJLN_U_U_C_ONBATTLEMODEFINISH_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFLOFDFNJLN__u_u_c) == 0x10, "MFLOFDFNJLN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
