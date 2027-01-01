#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF63040)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF63080)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_BINDING_B_2_0_OFFSET UNITYSDK_OFFSET(0xDF63090)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_BINDING_B_2_1_OFFSET UNITYSDK_OFFSET(0xDF630B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonMiracleEntryControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86403u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x35CE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x35CE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x35CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF63040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF63080u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_2_0 = 0xDF63090u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_2_1 = 0xDF630B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonMiracleEntryControl__u_u_c_TypeDefinitionIndex = 86403u;
#pragma pack(push, 1)
class DiceyDungeonMiracleEntryControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonMiracleEntryControl__u_u_c_TypeDefinitionIndex, 0x35CE0u));
    }
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::DiceyDungeonMiracleEntryControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonMiracleEntryControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonMiracleEntryControl__u_u_c_TypeDefinitionIndex, 0x35CE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonMiracleEntryControl__u_u_c_TypeDefinitionIndex, 0x35CF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF63040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF63080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_2_0 = ::Il2CppObject* (*)(void*, ::IFNNDOEIBOP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDF63090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__2_0"; using Fn = Fn_u_u_Binding_b_u_2_0; };
    ::Il2CppObject* u_u_Binding_b_u_2_0(::IFNNDOEIBOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_BINDING_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IFNNDOEIBOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_BINDING_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_2_1 = ::Il2CppObject* (*)(void*, ::IFNNDOEIBOP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xDF630B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__2_1"; using Fn = Fn_u_u_Binding_b_u_2_1; };
    ::Il2CppObject* u_u_Binding_b_u_2_1(::IFNNDOEIBOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_BINDING_B_2_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IFNNDOEIBOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONMIRACLEENTRYCONTROL_U_U_C_BINDING_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonMiracleEntryControl__u_u_c) == 0x10, "DiceyDungeonMiracleEntryControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
