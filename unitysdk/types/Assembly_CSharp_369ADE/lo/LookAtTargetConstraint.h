#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOOKATTARGETCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE8E1BF0)
#define RPG_CLIENT_LOOKATTARGETCONSTRAINT_GET_OVERRIDECONSTRAINT_OFFSET UNITYSDK_OFFSET(0xE8ECA00)
#define RPG_CLIENT_LOOKATTARGETCONSTRAINT_SET_OVERRIDECONSTRAINT_OFFSET UNITYSDK_OFFSET(0xE8ECA10)
#define RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHUP_OFFSET UNITYSDK_OFFSET(0xE8ECA20)
#define RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHDOWN_OFFSET UNITYSDK_OFFSET(0xE8ECA80)
#define RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWLEFT_OFFSET UNITYSDK_OFFSET(0xE8ECAE0)
#define RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWRIGHT_OFFSET UNITYSDK_OFFSET(0xE8ECB40)

namespace RPG::Client {
namespace offsets {
struct LookAtTargetConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71628u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DrawConstraint = 0x10u;
    static constexpr ::std::size_t kField_PitchUp = 0x14u;
    static constexpr ::std::size_t kField_PitchDown = 0x18u;
    static constexpr ::std::size_t kField_YawLeft = 0x1Cu;
    static constexpr ::std::size_t kField_YawRight = 0x20u;
    static constexpr ::std::size_t kField_m_OverrideConstraint_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8E1BF0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideConstraint = 0xE8ECA00u;
    static constexpr ::std::uintptr_t kRva_set_OverrideConstraint = 0xE8ECA10u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtConstraint_get_PitchUp = 0xE8ECA20u;
    static constexpr int kSlot_RPG_Client_ILookAtConstraint_get_PitchUp = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtConstraint_get_PitchDown = 0xE8ECA80u;
    static constexpr int kSlot_RPG_Client_ILookAtConstraint_get_PitchDown = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtConstraint_get_YawLeft = 0xE8ECAE0u;
    static constexpr int kSlot_RPG_Client_ILookAtConstraint_get_YawLeft = 6;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtConstraint_get_YawRight = 0xE8ECB40u;
    static constexpr int kSlot_RPG_Client_ILookAtConstraint_get_YawRight = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtTargetConstraint_TypeDefinitionIndex = 71628u;
#pragma pack(push, 1)
class LookAtTargetConstraint : public ::Il2CppObject {
public:
    ::System::Boolean DrawConstraint; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single PitchUp; // 0x14
    ::System::Single PitchDown; // 0x18
    ::System::Single YawLeft; // 0x1C
    ::System::Single YawRight; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::CharacterHeadConstraint* m_OverrideConstraint_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8E1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideConstraint = ::RPG::GameCore::CharacterHeadConstraint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideConstraint { static constexpr ::std::uintptr_t rva = 0xE8ECA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideConstraint"; using Fn = Fn_get_OverrideConstraint; };
    ::RPG::GameCore::CharacterHeadConstraint* get_OverrideConstraint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETCONSTRAINT_GET_OVERRIDECONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterHeadConstraint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETCONSTRAINT_GET_OVERRIDECONSTRAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideConstraint = ::System::Void (*)(void*, ::RPG::GameCore::CharacterHeadConstraint*, const ::MethodInfo*);
    struct Hook_set_OverrideConstraint { static constexpr ::std::uintptr_t rva = 0xE8ECA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideConstraint"; using Fn = Fn_set_OverrideConstraint; };
    ::System::Void set_OverrideConstraint(::RPG::GameCore::CharacterHeadConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETCONSTRAINT_SET_OVERRIDECONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterHeadConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETCONSTRAINT_SET_OVERRIDECONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_ILookAtConstraint_get_PitchUp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtConstraint_get_PitchUp { static constexpr ::std::uintptr_t rva = 0xE8ECA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.Client.ILookAtConstraint.get_PitchUp"; using Fn = Fn_RPG_Client_ILookAtConstraint_get_PitchUp; };
    ::System::Single RPG_Client_ILookAtConstraint_get_PitchUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtConstraint_get_PitchUp() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_ILookAtConstraint_get_PitchDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtConstraint_get_PitchDown { static constexpr ::std::uintptr_t rva = 0xE8ECA80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.ILookAtConstraint.get_PitchDown"; using Fn = Fn_RPG_Client_ILookAtConstraint_get_PitchDown; };
    ::System::Single RPG_Client_ILookAtConstraint_get_PitchDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtConstraint_get_PitchDown() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_ILookAtConstraint_get_YawLeft = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtConstraint_get_YawLeft { static constexpr ::std::uintptr_t rva = 0xE8ECAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.ILookAtConstraint.get_YawLeft"; using Fn = Fn_RPG_Client_ILookAtConstraint_get_YawLeft; };
    ::System::Single RPG_Client_ILookAtConstraint_get_YawLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtConstraint_get_YawLeft() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RPG_Client_ILookAtConstraint_get_YawRight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtConstraint_get_YawRight { static constexpr ::std::uintptr_t rva = 0xE8ECB40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.ILookAtConstraint.get_YawRight"; using Fn = Fn_RPG_Client_ILookAtConstraint_get_YawRight; };
    ::System::Single RPG_Client_ILookAtConstraint_get_YawRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTARGETCONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtConstraint_get_YawRight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtTargetConstraint) == 0x30, "LookAtTargetConstraint size mismatch");
static_assert(offsetof(LookAtTargetConstraint, DrawConstraint) == 0x10, "LookAtTargetConstraint.DrawConstraint offset mismatch");
static_assert(offsetof(LookAtTargetConstraint, PitchUp) == 0x14, "LookAtTargetConstraint.PitchUp offset mismatch");
static_assert(offsetof(LookAtTargetConstraint, PitchDown) == 0x18, "LookAtTargetConstraint.PitchDown offset mismatch");
static_assert(offsetof(LookAtTargetConstraint, YawLeft) == 0x1C, "LookAtTargetConstraint.YawLeft offset mismatch");
static_assert(offsetof(LookAtTargetConstraint, YawRight) == 0x20, "LookAtTargetConstraint.YawRight offset mismatch");
static_assert(offsetof(LookAtTargetConstraint, m_OverrideConstraint_k_u_BackingField) == 0x28, "LookAtTargetConstraint.m_OverrideConstraint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
