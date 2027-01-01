#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/us/UseSkillErrorCode.h"

#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1096C0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x1096B0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1096E0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xFC2B950)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0xFC29DC0)

namespace RPG::GameCore {
namespace offsets {
struct SkillCharacterComponent__UseSkillErrorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57163u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ErrorCode = 0x0u;
    static constexpr ::std::size_t kField_Msg = 0x8u;
    static constexpr ::std::size_t kField_TextString = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1096C0u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0x1096B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1096E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0xFC2B950u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0xFC29DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillCharacterComponent__UseSkillErrorInfo_TypeDefinitionIndex = 57163u;
#pragma pack(push, 1)
struct SkillCharacterComponent__UseSkillErrorInfo {
    ::RPG::GameCore::UseSkillErrorCode ErrorCode; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* Msg; // 0x8
    ::System::String* TextString; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::UseSkillErrorCode, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1096C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::UseSkillErrorCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UseSkillErrorCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0x1096B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1096E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0xFC2B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0xFC29DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo op_Implicit_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILLERRORINFO_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillCharacterComponent__UseSkillErrorInfo) == 0x18, "SkillCharacterComponent__UseSkillErrorInfo size mismatch");
static_assert(offsetof(SkillCharacterComponent__UseSkillErrorInfo, ErrorCode) == 0x0, "SkillCharacterComponent__UseSkillErrorInfo.ErrorCode offset mismatch");
static_assert(offsetof(SkillCharacterComponent__UseSkillErrorInfo, Msg) == 0x8, "SkillCharacterComponent__UseSkillErrorInfo.Msg offset mismatch");
static_assert(offsetof(SkillCharacterComponent__UseSkillErrorInfo, TextString) == 0x10, "SkillCharacterComponent__UseSkillErrorInfo.TextString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
