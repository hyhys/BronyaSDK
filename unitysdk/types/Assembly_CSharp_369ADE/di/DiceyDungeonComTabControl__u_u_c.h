#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF3E520)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3E560)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_BINDING_B_6_0_OFFSET UNITYSDK_OFFSET(0xDF3E570)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_BINDING_B_6_1_OFFSET UNITYSDK_OFFSET(0xDF3E680)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonComTabControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x31E70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x31E78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x31E80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF3E520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF3E560u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_0 = 0xDF3E570u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_1 = 0xDF3E680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonComTabControl__u_u_c_TypeDefinitionIndex = 86415u;
#pragma pack(push, 1)
class DiceyDungeonComTabControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::DiceyDungeonComTabControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonComTabControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonComTabControl__u_u_c_TypeDefinitionIndex, 0x31E70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonComTabControl__u_u_c_TypeDefinitionIndex, 0x31E78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonComTabControl__u_u_c_TypeDefinitionIndex, 0x31E80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF3E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF3E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_0 = ::Il2CppObject* (*)(void*, ::AADALJNOBHH*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDF3E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_0"; using Fn = Fn_u_u_Binding_b_u_6_0; };
    ::Il2CppObject* u_u_Binding_b_u_6_0(::AADALJNOBHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_BINDING_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AADALJNOBHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_BINDING_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_1 = ::Il2CppObject* (*)(void*, ::AADALJNOBHH*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xDF3E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_1"; using Fn = Fn_u_u_Binding_b_u_6_1; };
    ::Il2CppObject* u_u_Binding_b_u_6_1(::AADALJNOBHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_BINDING_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AADALJNOBHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCOMTABCONTROL_U_U_C_BINDING_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonComTabControl__u_u_c) == 0x10, "DiceyDungeonComTabControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
