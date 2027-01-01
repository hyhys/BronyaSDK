#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinPrepareFightTalker.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MFKCHBKHKLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC939440)
#define MFKCHBKHKLO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC939E10)
#define MFKCHBKHKLO_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xC939450)
#define MFKCHBKHKLO_GET_TALKER_OFFSET UNITYSDK_OFFSET(0xC939480)
#define MFKCHBKHKLO_SET_TALKER_OFFSET UNITYSDK_OFFSET(0xC939490)
#define MFKCHBKHKLO_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xC9394A0)
#define MFKCHBKHKLO_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xC9394B0)
#define MFKCHBKHKLO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC9394C0)
#define MFKCHBKHKLO_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xC939680)
#define MFKCHBKHKLO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC939810)
#define MFKCHBKHKLO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC939840)
#define MFKCHBKHKLO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC939AE0)
#define MFKCHBKHKLO_EQUALS_OFFSET UNITYSDK_OFFSET(0xC939DA0)
#define MFKCHBKHKLO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xC939860)
#define MFKCHBKHKLO_CLONE_OFFSET UNITYSDK_OFFSET(0xC939DD0)
#define MFKCHBKHKLO_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xC939E40)

namespace offsets {
struct MFKCHBKHKLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85460u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Talker_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC939440u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC939E10u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xC939450u;
    static constexpr ::std::uintptr_t kRva_get_Talker = 0xC939480u;
    static constexpr ::std::uintptr_t kRva_set_Talker = 0xC939490u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xC9394A0u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xC9394B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC9394C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xC939680u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC939810u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC939840u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC939AE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC939DA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xC939860u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xC939DD0u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xC939E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFKCHBKHKLO_TypeDefinitionIndex = 85460u;
#pragma pack(push, 1)
class MFKCHBKHKLO : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Text_k_u_BackingField; // 0x10
    ::RPG::GameCore::FateRinPrepareFightTalker m_Talker_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinPrepareFightTalker, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC939440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinPrepareFightTalker a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinPrepareFightTalker, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MFKCHBKHKLO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC939E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MFKCHBKHKLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFKCHBKHKLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xC939450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Talker = ::RPG::GameCore::FateRinPrepareFightTalker (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talker { static constexpr ::std::uintptr_t rva = 0xC939480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talker"; using Fn = Fn_get_Talker; };
    ::RPG::GameCore::FateRinPrepareFightTalker get_Talker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_GET_TALKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinPrepareFightTalker (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_GET_TALKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Talker = ::System::Void (*)(void*, ::RPG::GameCore::FateRinPrepareFightTalker, const ::MethodInfo*);
    struct Hook_set_Talker { static constexpr ::std::uintptr_t rva = 0xC939490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Talker"; using Fn = Fn_set_Talker; };
    ::System::Void set_Talker(::RPG::GameCore::FateRinPrepareFightTalker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_SET_TALKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinPrepareFightTalker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_SET_TALKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xC9394A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::TextID get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_GET_TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xC9394B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC9394C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xC939680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::MFKCHBKHKLO*, ::MFKCHBKHKLO*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC939810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::MFKCHBKHKLO* a1, ::MFKCHBKHKLO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MFKCHBKHKLO*, ::MFKCHBKHKLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::MFKCHBKHKLO*, ::MFKCHBKHKLO*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC939840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::MFKCHBKHKLO* a1, ::MFKCHBKHKLO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MFKCHBKHKLO*, ::MFKCHBKHKLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC939AE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC939DA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MFKCHBKHKLO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xC939860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MFKCHBKHKLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MFKCHBKHKLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MFKCHBKHKLO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::MFKCHBKHKLO* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xC939DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::MFKCHBKHKLO* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFKCHBKHKLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::GameCore::FateRinPrepareFightTalker*, ::RPG::Client::TextID*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xC939E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::GameCore::FateRinPrepareFightTalker* a1, ::RPG::Client::TextID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKCHBKHKLO_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinPrepareFightTalker*, ::RPG::Client::TextID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKCHBKHKLO_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFKCHBKHKLO) == 0x28, "MFKCHBKHKLO size mismatch");
static_assert(offsetof(MFKCHBKHKLO, m_Text_k_u_BackingField) == 0x10, "MFKCHBKHKLO.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(MFKCHBKHKLO, m_Talker_k_u_BackingField) == 0x20, "MFKCHBKHKLO.m_Talker_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
