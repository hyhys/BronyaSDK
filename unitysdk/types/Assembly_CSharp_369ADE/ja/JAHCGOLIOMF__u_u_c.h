#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAHCGOLIOMF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF58E60)
#define JAHCGOLIOMF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBF58EA0)
#define JAHCGOLIOMF_U_U_C_APPLYSPECIALSKILLPARAMSMODIFICATIONSFORAVATARSKILL_B_68_0_OFFSET UNITYSDK_OFFSET(0xBF58EB0)
#define JAHCGOLIOMF_U_U_C_APPLYSPECIALSKILLPARAMSMODIFICATIONSFORBATTLEEVENTSKILL_B_69_0_OFFSET UNITYSDK_OFFSET(0xBF58EF0)
#define JAHCGOLIOMF_U_U_C_APPLYSPECIALSKILLPARAMSMODIFICATIONSFORSERVANTSKILL_B_70_0_OFFSET UNITYSDK_OFFSET(0xBF58F40)
#define JAHCGOLIOMF_U_U_C_APPLYRANKSKILLPARAMSMODIFICATIONSFORBATTLEEVENTSKILL_B_71_0_OFFSET UNITYSDK_OFFSET(0xBF58F80)

namespace offsets {
struct JAHCGOLIOMF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61472u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_0 = 0x77DF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77DF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_68_0 = 0x77E00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_71_0 = 0x77E08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_69_0 = 0x77E10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF58E60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF58EA0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplySpecialSkillParamsModificationsForAvatarSkill_b_u_68_0 = 0xBF58EB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplySpecialSkillParamsModificationsForBattleEventSkill_b_u_69_0 = 0xBF58EF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplySpecialSkillParamsModificationsForServantSkill_b_u_70_0 = 0xBF58F40u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyRankSkillParamsModificationsForBattleEventSkill_b_u_71_0 = 0xBF58F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAHCGOLIOMF__u_u_c_TypeDefinitionIndex = 61472u;
#pragma pack(push, 1)
class JAHCGOLIOMF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JAHCGOLIOMF__u_u_c_TypeDefinitionIndex, 0x77DF0u));
    }
    [[nodiscard]] static ::JAHCGOLIOMF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JAHCGOLIOMF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JAHCGOLIOMF__u_u_c_TypeDefinitionIndex, 0x77DF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_68_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JAHCGOLIOMF__u_u_c_TypeDefinitionIndex, 0x77E00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_71_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JAHCGOLIOMF__u_u_c_TypeDefinitionIndex, 0x77E08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_69_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JAHCGOLIOMF__u_u_c_TypeDefinitionIndex, 0x77E10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF58E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAHCGOLIOMF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAHCGOLIOMF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF58EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAHCGOLIOMF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAHCGOLIOMF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplySpecialSkillParamsModificationsForAvatarSkill_b_u_68_0 = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ApplySpecialSkillParamsModificationsForAvatarSkill_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0xBF58EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplySpecialSkillParamsModificationsForAvatarSkill>b__68_0"; using Fn = Fn_u_u_ApplySpecialSkillParamsModificationsForAvatarSkill_b_u_68_0; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* u_u_ApplySpecialSkillParamsModificationsForAvatarSkill_b_u_68_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAHCGOLIOMF_U_U_C_APPLYSPECIALSKILLPARAMSMODIFICATIONSFORAVATARSKILL_B_68_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAHCGOLIOMF_U_U_C_APPLYSPECIALSKILLPARAMSMODIFICATIONSFORAVATARSKILL_B_68_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ApplySpecialSkillParamsModificationsForBattleEventSkill_b_u_69_0 = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ApplySpecialSkillParamsModificationsForBattleEventSkill_b_u_69_0 { static constexpr ::std::uintptr_t rva = 0xBF58EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplySpecialSkillParamsModificationsForBattleEventSkill>b__69_0"; using Fn = Fn_u_u_ApplySpecialSkillParamsModificationsForBattleEventSkill_b_u_69_0; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* u_u_ApplySpecialSkillParamsModificationsForBattleEventSkill_b_u_69_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAHCGOLIOMF_U_U_C_APPLYSPECIALSKILLPARAMSMODIFICATIONSFORBATTLEEVENTSKILL_B_69_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAHCGOLIOMF_U_U_C_APPLYSPECIALSKILLPARAMSMODIFICATIONSFORBATTLEEVENTSKILL_B_69_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ApplySpecialSkillParamsModificationsForServantSkill_b_u_70_0 = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ApplySpecialSkillParamsModificationsForServantSkill_b_u_70_0 { static constexpr ::std::uintptr_t rva = 0xBF58F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplySpecialSkillParamsModificationsForServantSkill>b__70_0"; using Fn = Fn_u_u_ApplySpecialSkillParamsModificationsForServantSkill_b_u_70_0; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* u_u_ApplySpecialSkillParamsModificationsForServantSkill_b_u_70_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAHCGOLIOMF_U_U_C_APPLYSPECIALSKILLPARAMSMODIFICATIONSFORSERVANTSKILL_B_70_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAHCGOLIOMF_U_U_C_APPLYSPECIALSKILLPARAMSMODIFICATIONSFORSERVANTSKILL_B_70_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ApplyRankSkillParamsModificationsForBattleEventSkill_b_u_71_0 = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ApplyRankSkillParamsModificationsForBattleEventSkill_b_u_71_0 { static constexpr ::std::uintptr_t rva = 0xBF58F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyRankSkillParamsModificationsForBattleEventSkill>b__71_0"; using Fn = Fn_u_u_ApplyRankSkillParamsModificationsForBattleEventSkill_b_u_71_0; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* u_u_ApplyRankSkillParamsModificationsForBattleEventSkill_b_u_71_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAHCGOLIOMF_U_U_C_APPLYRANKSKILLPARAMSMODIFICATIONSFORBATTLEEVENTSKILL_B_71_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAHCGOLIOMF_U_U_C_APPLYRANKSKILLPARAMSMODIFICATIONSFORBATTLEEVENTSKILL_B_71_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAHCGOLIOMF__u_u_c) == 0x10, "JAHCGOLIOMF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
