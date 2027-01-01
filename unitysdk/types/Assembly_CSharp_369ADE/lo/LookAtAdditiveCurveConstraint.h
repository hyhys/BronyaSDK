#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LookAtAdditiveCurveConstraint.h"

#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE8E0E60)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHUP_OFFSET UNITYSDK_OFFSET(0xE8E0330)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHDOWN_OFFSET UNITYSDK_OFFSET(0xE8E0570)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWLEFT_OFFSET UNITYSDK_OFFSET(0xE8E07C0)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWRIGHT_OFFSET UNITYSDK_OFFSET(0xE8E0A10)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDPITCHUP_OFFSET UNITYSDK_OFFSET(0xE8E0C60)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDPITCHDOWN_OFFSET UNITYSDK_OFFSET(0xE8E0CB0)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDYAWLEFT_OFFSET UNITYSDK_OFFSET(0xE8E0D00)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDYAWRIGHT_OFFSET UNITYSDK_OFFSET(0xE8E0D50)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_GET_LOOKATCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xE8E0DA0)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_SET_LOOKATCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xE8E0DB0)
#define RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE8E0DC0)

namespace RPG::Client {
namespace offsets {
struct LookAtAdditiveCurveConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71627u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LookAtConstraint_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8E0E60u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtConstraint_get_PitchUp = 0xE8E0330u;
    static constexpr int kSlot_RPG_Client_ILookAtConstraint_get_PitchUp = 12;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtConstraint_get_PitchDown = 0xE8E0570u;
    static constexpr int kSlot_RPG_Client_ILookAtConstraint_get_PitchDown = 13;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtConstraint_get_YawLeft = 0xE8E07C0u;
    static constexpr int kSlot_RPG_Client_ILookAtConstraint_get_YawLeft = 14;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtConstraint_get_YawRight = 0xE8E0A10u;
    static constexpr int kSlot_RPG_Client_ILookAtConstraint_get_YawRight = 15;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchUp = 0xE8E0C60u;
    static constexpr int kSlot_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchUp = 8;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchDown = 0xE8E0CB0u;
    static constexpr int kSlot_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchDown = 9;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtAdditiveConstraint_get_AddYawLeft = 0xE8E0D00u;
    static constexpr int kSlot_RPG_Client_ILookAtAdditiveConstraint_get_AddYawLeft = 10;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILookAtAdditiveConstraint_get_AddYawRight = 0xE8E0D50u;
    static constexpr int kSlot_RPG_Client_ILookAtAdditiveConstraint_get_AddYawRight = 11;
    static constexpr ::std::uintptr_t kRva_get_LookAtConstraint = 0xE8E0DA0u;
    static constexpr ::std::uintptr_t kRva_set_LookAtConstraint = 0xE8E0DB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE8E0DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtAdditiveCurveConstraint_TypeDefinitionIndex = 71627u;
#pragma pack(push, 1)
class LookAtAdditiveCurveConstraint : public ::RPG::GameCore::LookAtAdditiveCurveConstraint {
public:
    ::ADPIAKKFOHJ* m_LookAtConstraint_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8E0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_ILookAtConstraint_get_PitchUp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtConstraint_get_PitchUp { static constexpr ::std::uintptr_t rva = 0xE8E0330u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.Client.ILookAtConstraint.get_PitchUp"; using Fn = Fn_RPG_Client_ILookAtConstraint_get_PitchUp; };
    ::System::Single RPG_Client_ILookAtConstraint_get_PitchUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtConstraint_get_PitchUp() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RPG_Client_ILookAtConstraint_get_PitchDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtConstraint_get_PitchDown { static constexpr ::std::uintptr_t rva = 0xE8E0570u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.ILookAtConstraint.get_PitchDown"; using Fn = Fn_RPG_Client_ILookAtConstraint_get_PitchDown; };
    ::System::Single RPG_Client_ILookAtConstraint_get_PitchDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_PITCHDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtConstraint_get_PitchDown() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RPG_Client_ILookAtConstraint_get_YawLeft = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtConstraint_get_YawLeft { static constexpr ::std::uintptr_t rva = 0xE8E07C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.Client.ILookAtConstraint.get_YawLeft"; using Fn = Fn_RPG_Client_ILookAtConstraint_get_YawLeft; };
    ::System::Single RPG_Client_ILookAtConstraint_get_YawLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtConstraint_get_YawLeft() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RPG_Client_ILookAtConstraint_get_YawRight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtConstraint_get_YawRight { static constexpr ::std::uintptr_t rva = 0xE8E0A10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.Client.ILookAtConstraint.get_YawRight"; using Fn = Fn_RPG_Client_ILookAtConstraint_get_YawRight; };
    ::System::Single RPG_Client_ILookAtConstraint_get_YawRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATCONSTRAINT_GET_YAWRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtConstraint_get_YawRight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchUp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchUp { static constexpr ::std::uintptr_t rva = 0xE8E0C60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.Client.ILookAtAdditiveConstraint.get_AddPitchUp"; using Fn = Fn_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchUp; };
    ::System::Single RPG_Client_ILookAtAdditiveConstraint_get_AddPitchUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDPITCHUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDPITCHUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchUp() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchDown { static constexpr ::std::uintptr_t rva = 0xE8E0CB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.Client.ILookAtAdditiveConstraint.get_AddPitchDown"; using Fn = Fn_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchDown; };
    ::System::Single RPG_Client_ILookAtAdditiveConstraint_get_AddPitchDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDPITCHDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDPITCHDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtAdditiveConstraint_get_AddPitchDown() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_RPG_Client_ILookAtAdditiveConstraint_get_AddYawLeft = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtAdditiveConstraint_get_AddYawLeft { static constexpr ::std::uintptr_t rva = 0xE8E0D00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.Client.ILookAtAdditiveConstraint.get_AddYawLeft"; using Fn = Fn_RPG_Client_ILookAtAdditiveConstraint_get_AddYawLeft; };
    ::System::Single RPG_Client_ILookAtAdditiveConstraint_get_AddYawLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDYAWLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDYAWLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtAdditiveConstraint_get_AddYawLeft() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RPG_Client_ILookAtAdditiveConstraint_get_AddYawRight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILookAtAdditiveConstraint_get_AddYawRight { static constexpr ::std::uintptr_t rva = 0xE8E0D50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.ILookAtAdditiveConstraint.get_AddYawRight"; using Fn = Fn_RPG_Client_ILookAtAdditiveConstraint_get_AddYawRight; };
    ::System::Single RPG_Client_ILookAtAdditiveConstraint_get_AddYawRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDYAWRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_RPG_CLIENT_ILOOKATADDITIVECONSTRAINT_GET_ADDYAWRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_Client_ILookAtAdditiveConstraint_get_AddYawRight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_LookAtConstraint = ::ADPIAKKFOHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtConstraint { static constexpr ::std::uintptr_t rva = 0xE8E0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtConstraint"; using Fn = Fn_get_LookAtConstraint; };
    ::ADPIAKKFOHJ* get_LookAtConstraint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_GET_LOOKATCONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADPIAKKFOHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_GET_LOOKATCONSTRAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LookAtConstraint = ::System::Void (*)(void*, ::ADPIAKKFOHJ*, const ::MethodInfo*);
    struct Hook_set_LookAtConstraint { static constexpr ::std::uintptr_t rva = 0xE8E0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LookAtConstraint"; using Fn = Fn_set_LookAtConstraint; };
    ::System::Void set_LookAtConstraint(::ADPIAKKFOHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_SET_LOOKATCONSTRAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADPIAKKFOHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_SET_LOOKATCONSTRAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::LookAtAdditiveCurveConstraint* (*)(::RPG::GameCore::LookAtAdditiveCurveConstraint*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE8E0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::LookAtAdditiveCurveConstraint* BPLPBPMEODA(::RPG::GameCore::LookAtAdditiveCurveConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LookAtAdditiveCurveConstraint* (*)(::RPG::GameCore::LookAtAdditiveCurveConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATADDITIVECURVECONSTRAINT_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtAdditiveCurveConstraint) == 0x40, "LookAtAdditiveCurveConstraint size mismatch");
static_assert(offsetof(LookAtAdditiveCurveConstraint, m_LookAtConstraint_k_u_BackingField) == 0x38, "LookAtAdditiveCurveConstraint.m_LookAtConstraint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
