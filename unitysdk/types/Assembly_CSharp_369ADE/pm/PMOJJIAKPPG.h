#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinSwitchDayTalker.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PMOJJIAKPPG_CTOR_OFFSET UNITYSDK_OFFSET(0xD483050)
#define PMOJJIAKPPG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD483CD0)
#define PMOJJIAKPPG_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xD483060)
#define PMOJJIAKPPG_GET_TALKNO_OFFSET UNITYSDK_OFFSET(0xD483090)
#define PMOJJIAKPPG_SET_TALKNO_OFFSET UNITYSDK_OFFSET(0xD4830A0)
#define PMOJJIAKPPG_GET_TALKER_OFFSET UNITYSDK_OFFSET(0xD4830B0)
#define PMOJJIAKPPG_SET_TALKER_OFFSET UNITYSDK_OFFSET(0xD4830C0)
#define PMOJJIAKPPG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xD4830D0)
#define PMOJJIAKPPG_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xD4830E0)
#define PMOJJIAKPPG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD4830F0)
#define PMOJJIAKPPG_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xD4832B0)
#define PMOJJIAKPPG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD483470)
#define PMOJJIAKPPG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD4834A0)
#define PMOJJIAKPPG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD483840)
#define PMOJJIAKPPG_EQUALS_OFFSET UNITYSDK_OFFSET(0xD483C10)
#define PMOJJIAKPPG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xD4834C0)
#define PMOJJIAKPPG_CLONE_OFFSET UNITYSDK_OFFSET(0xD483C70)
#define PMOJJIAKPPG_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xD483D00)

namespace offsets {
struct PMOJJIAKPPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85774u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Talker_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TalkNo_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD483050u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD483CD0u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xD483060u;
    static constexpr ::std::uintptr_t kRva_get_TalkNo = 0xD483090u;
    static constexpr ::std::uintptr_t kRva_set_TalkNo = 0xD4830A0u;
    static constexpr ::std::uintptr_t kRva_get_Talker = 0xD4830B0u;
    static constexpr ::std::uintptr_t kRva_set_Talker = 0xD4830C0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xD4830D0u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xD4830E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD4830F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xD4832B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD483470u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD4834A0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xD483840u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xD483C10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xD4834C0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xD483C70u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xD483D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMOJJIAKPPG_TypeDefinitionIndex = 85774u;
#pragma pack(push, 1)
class PMOJJIAKPPG : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Text_k_u_BackingField; // 0x10
    ::RPG::GameCore::FateRinSwitchDayTalker m_Talker_k_u_BackingField; // 0x20
    ::System::UInt32 m_TalkNo_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FateRinSwitchDayTalker, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD483050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::FateRinSwitchDayTalker a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FateRinSwitchDayTalker, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PMOJJIAKPPG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD483CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PMOJJIAKPPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMOJJIAKPPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xD483060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkNo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkNo { static constexpr ::std::uintptr_t rva = 0xD483090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkNo"; using Fn = Fn_get_TalkNo; };
    ::System::UInt32 get_TalkNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_GET_TALKNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_GET_TALKNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkNo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TalkNo { static constexpr ::std::uintptr_t rva = 0xD4830A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkNo"; using Fn = Fn_set_TalkNo; };
    ::System::Void set_TalkNo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_SET_TALKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_SET_TALKNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Talker = ::RPG::GameCore::FateRinSwitchDayTalker (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talker { static constexpr ::std::uintptr_t rva = 0xD4830B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talker"; using Fn = Fn_get_Talker; };
    ::RPG::GameCore::FateRinSwitchDayTalker get_Talker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_GET_TALKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinSwitchDayTalker (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_GET_TALKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Talker = ::System::Void (*)(void*, ::RPG::GameCore::FateRinSwitchDayTalker, const ::MethodInfo*);
    struct Hook_set_Talker { static constexpr ::std::uintptr_t rva = 0xD4830C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Talker"; using Fn = Fn_set_Talker; };
    ::System::Void set_Talker(::RPG::GameCore::FateRinSwitchDayTalker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_SET_TALKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinSwitchDayTalker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_SET_TALKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xD4830D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::TextID get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_GET_TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xD4830E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD4830F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xD4832B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::PMOJJIAKPPG*, ::PMOJJIAKPPG*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD483470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::PMOJJIAKPPG* a1, ::PMOJJIAKPPG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PMOJJIAKPPG*, ::PMOJJIAKPPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::PMOJJIAKPPG*, ::PMOJJIAKPPG*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD4834A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::PMOJJIAKPPG* a1, ::PMOJJIAKPPG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PMOJJIAKPPG*, ::PMOJJIAKPPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xD483840u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xD483C10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PMOJJIAKPPG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xD4834C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PMOJJIAKPPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PMOJJIAKPPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PMOJJIAKPPG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::PMOJJIAKPPG* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xD483C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::PMOJJIAKPPG* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMOJJIAKPPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::RPG::GameCore::FateRinSwitchDayTalker*, ::RPG::Client::TextID*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xD483D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::RPG::GameCore::FateRinSwitchDayTalker* a2, ::RPG::Client::TextID* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOJJIAKPPG_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::RPG::GameCore::FateRinSwitchDayTalker*, ::RPG::Client::TextID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOJJIAKPPG_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMOJJIAKPPG) == 0x28, "PMOJJIAKPPG size mismatch");
static_assert(offsetof(PMOJJIAKPPG, m_Text_k_u_BackingField) == 0x10, "PMOJJIAKPPG.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(PMOJJIAKPPG, m_Talker_k_u_BackingField) == 0x20, "PMOJJIAKPPG.m_Talker_k_u_BackingField offset mismatch");
static_assert(offsetof(PMOJJIAKPPG, m_TalkNo_k_u_BackingField) == 0x24, "PMOJJIAKPPG.m_TalkNo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
