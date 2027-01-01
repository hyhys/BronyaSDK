#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF76230)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF76270)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_BINDING_B_5_0_OFFSET UNITYSDK_OFFSET(0xDF76280)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_BINDING_B_5_1_OFFSET UNITYSDK_OFFSET(0xDF762A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_BINDING_B_5_2_OFFSET UNITYSDK_OFFSET(0xDF762C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_POPULATING_B_6_2_OFFSET UNITYSDK_OFFSET(0xDF76310)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonSkillLoadoutItemControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86412u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x36D70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x36D78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x36D80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x36D88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x36D90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF76230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF76270u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_0 = 0xDF76280u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_1 = 0xDF762A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_2 = 0xDF762C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_2 = 0xDF76310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonSkillLoadoutItemControl__u_u_c_TypeDefinitionIndex = 86412u;
#pragma pack(push, 1)
class DiceyDungeonSkillLoadoutItemControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::DiceyDungeonSkillLoadoutItemControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonSkillLoadoutItemControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillLoadoutItemControl__u_u_c_TypeDefinitionIndex, 0x36D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillLoadoutItemControl__u_u_c_TypeDefinitionIndex, 0x36D78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillLoadoutItemControl__u_u_c_TypeDefinitionIndex, 0x36D80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillLoadoutItemControl__u_u_c_TypeDefinitionIndex, 0x36D88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonSkillLoadoutItemControl__u_u_c_TypeDefinitionIndex, 0x36D90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF76230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF76270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_0 = ::Il2CppObject* (*)(void*, ::PFFHAKPAEHD*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDF76280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_0"; using Fn = Fn_u_u_Binding_b_u_5_0; };
    ::Il2CppObject* u_u_Binding_b_u_5_0(::PFFHAKPAEHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_BINDING_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::PFFHAKPAEHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_BINDING_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_1 = ::Il2CppObject* (*)(void*, ::PFFHAKPAEHD*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xDF762A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_1"; using Fn = Fn_u_u_Binding_b_u_5_1; };
    ::Il2CppObject* u_u_Binding_b_u_5_1(::PFFHAKPAEHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_BINDING_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::PFFHAKPAEHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_BINDING_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_2 = ::CPJMIBDGOEN* (*)(void*, ::PFFHAKPAEHD*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xDF762C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_2"; using Fn = Fn_u_u_Binding_b_u_5_2; };
    ::CPJMIBDGOEN* u_u_Binding_b_u_5_2(::PFFHAKPAEHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_BINDING_B_5_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPJMIBDGOEN* (*)(void*, ::PFFHAKPAEHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_BINDING_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_2 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xDF76310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_2"; using Fn = Fn_u_u_Populating_b_u_6_2; };
    ::System::String* u_u_Populating_b_u_6_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_POPULATING_B_6_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLLOADOUTITEMCONTROL_U_U_C_POPULATING_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonSkillLoadoutItemControl__u_u_c) == 0x10, "DiceyDungeonSkillLoadoutItemControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
