#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF73810)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF73850)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_0_OFFSET UNITYSDK_OFFSET(0xDF73860)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_1_OFFSET UNITYSDK_OFFSET(0xDF73880)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_2_OFFSET UNITYSDK_OFFSET(0xDF738A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_3_OFFSET UNITYSDK_OFFSET(0xDF73A00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_POPULATING_B_10_2_OFFSET UNITYSDK_OFFSET(0xDF73A10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_POPULATING_B_10_5_OFFSET UNITYSDK_OFFSET(0xDF73A50)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonSkillEntryControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_3 = 0x36A60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x36A68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_5 = 0x36A70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_2 = 0x36A78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_2 = 0x36A80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x36A88u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x36A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF73810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF73850u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_9_0 = 0xDF73860u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_9_1 = 0xDF73880u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_9_2 = 0xDF738A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_9_3 = 0xDF73A00u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_10_2 = 0xDF73A10u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_10_5 = 0xDF73A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonSkillEntryControl__u_u_c_TypeDefinitionIndex = 86410u;
#pragma pack(push, 1)
class DiceyDungeonSkillEntryControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillEntryControl__u_u_c_TypeDefinitionIndex, 0x36A60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillEntryControl__u_u_c_TypeDefinitionIndex, 0x36A68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillEntryControl__u_u_c_TypeDefinitionIndex, 0x36A70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillEntryControl__u_u_c_TypeDefinitionIndex, 0x36A78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillEntryControl__u_u_c_TypeDefinitionIndex, 0x36A80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillEntryControl__u_u_c_TypeDefinitionIndex, 0x36A88u));
    }
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::DiceyDungeonSkillEntryControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonSkillEntryControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillEntryControl__u_u_c_TypeDefinitionIndex, 0x36A90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF73810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF73850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_9_0 = ::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDF73860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__9_0"; using Fn = Fn_u_u_Binding_b_u_9_0; };
    ::Il2CppObject* u_u_Binding_b_u_9_0(::CPJMIBDGOEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_9_1 = ::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xDF73880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__9_1"; using Fn = Fn_u_u_Binding_b_u_9_1; };
    ::Il2CppObject* u_u_Binding_b_u_9_1(::CPJMIBDGOEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_9_2 = ::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_9_2 { static constexpr ::std::uintptr_t rva = 0xDF738A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__9_2"; using Fn = Fn_u_u_Binding_b_u_9_2; };
    ::Il2CppObject* u_u_Binding_b_u_9_2(::CPJMIBDGOEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CPJMIBDGOEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_9_3 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_9_3 { static constexpr ::std::uintptr_t rva = 0xDF73A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__9_3"; using Fn = Fn_u_u_Binding_b_u_9_3; };
    ::System::Boolean u_u_Binding_b_u_9_3(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_BINDING_B_9_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_10_2 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_10_2 { static constexpr ::std::uintptr_t rva = 0xDF73A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__10_2"; using Fn = Fn_u_u_Populating_b_u_10_2; };
    ::System::String* u_u_Populating_b_u_10_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_POPULATING_B_10_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_POPULATING_B_10_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_10_5 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_10_5 { static constexpr ::std::uintptr_t rva = 0xDF73A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__10_5"; using Fn = Fn_u_u_Populating_b_u_10_5; };
    ::System::String* u_u_Populating_b_u_10_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_POPULATING_B_10_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLENTRYCONTROL_U_U_C_POPULATING_B_10_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonSkillEntryControl__u_u_c) == 0x10, "DiceyDungeonSkillEntryControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
