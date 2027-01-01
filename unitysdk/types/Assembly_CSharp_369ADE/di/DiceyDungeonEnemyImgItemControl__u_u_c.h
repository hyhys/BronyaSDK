#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF44E20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF44E60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_BINDING_B_8_0_OFFSET UNITYSDK_OFFSET(0xDF44E70)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_POPULATING_B_9_2_OFFSET UNITYSDK_OFFSET(0xDF44E90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_POPULATING_B_9_3_OFFSET UNITYSDK_OFFSET(0xDF44ED0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonEnemyImgItemControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86466u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_3 = 0x32290u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x32298u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_2 = 0x322A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x322A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF44E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF44E60u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_8_0 = 0xDF44E70u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_9_2 = 0xDF44E90u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_9_3 = 0xDF44ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonEnemyImgItemControl__u_u_c_TypeDefinitionIndex = 86466u;
#pragma pack(push, 1)
class DiceyDungeonEnemyImgItemControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonEnemyImgItemControl__u_u_c_TypeDefinitionIndex, 0x32290u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonEnemyImgItemControl__u_u_c_TypeDefinitionIndex, 0x32298u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonEnemyImgItemControl__u_u_c_TypeDefinitionIndex, 0x322A0u));
    }
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::DiceyDungeonEnemyImgItemControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonEnemyImgItemControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonEnemyImgItemControl__u_u_c_TypeDefinitionIndex, 0x322A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF44E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF44E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_8_0 = ::Il2CppObject* (*)(void*, ::KMLEEEFFDAB*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDF44E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__8_0"; using Fn = Fn_u_u_Binding_b_u_8_0; };
    ::Il2CppObject* u_u_Binding_b_u_8_0(::KMLEEEFFDAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_BINDING_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KMLEEEFFDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_BINDING_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_9_2 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_9_2 { static constexpr ::std::uintptr_t rva = 0xDF44E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__9_2"; using Fn = Fn_u_u_Populating_b_u_9_2; };
    ::System::String* u_u_Populating_b_u_9_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_POPULATING_B_9_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_POPULATING_B_9_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_9_3 = ::System::UInt32 (*)(void*, ::KMLEEEFFDAB*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_9_3 { static constexpr ::std::uintptr_t rva = 0xDF44ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__9_3"; using Fn = Fn_u_u_Populating_b_u_9_3; };
    ::System::UInt32 u_u_Populating_b_u_9_3(::KMLEEEFFDAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_POPULATING_B_9_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KMLEEEFFDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONENEMYIMGITEMCONTROL_U_U_C_POPULATING_B_9_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonEnemyImgItemControl__u_u_c) == 0x10, "DiceyDungeonEnemyImgItemControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
