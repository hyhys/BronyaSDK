#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OODACBBPJEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD072EC0)
#define OODACBBPJEJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD073B20)
#define OODACBBPJEJ_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xD072ED0)
#define OODACBBPJEJ_GET_TALKNUMBER_OFFSET UNITYSDK_OFFSET(0xD072F00)
#define OODACBBPJEJ_SET_TALKNUMBER_OFFSET UNITYSDK_OFFSET(0xD072F10)
#define OODACBBPJEJ_GET_SENTENCETEXT_OFFSET UNITYSDK_OFFSET(0xD072F20)
#define OODACBBPJEJ_SET_SENTENCETEXT_OFFSET UNITYSDK_OFFSET(0xD072F30)
#define OODACBBPJEJ_GET_TALKERICONPATH_OFFSET UNITYSDK_OFFSET(0xD072F40)
#define OODACBBPJEJ_SET_TALKERICONPATH_OFFSET UNITYSDK_OFFSET(0xD072F50)
#define OODACBBPJEJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD072F60)
#define OODACBBPJEJ_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xD073120)
#define OODACBBPJEJ_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD0732B0)
#define OODACBBPJEJ_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD0732E0)
#define OODACBBPJEJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD073680)
#define OODACBBPJEJ_EQUALS_OFFSET UNITYSDK_OFFSET(0xD073A50)
#define OODACBBPJEJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xD073300)
#define OODACBBPJEJ_CLONE_OFFSET UNITYSDK_OFFSET(0xD073AB0)
#define OODACBBPJEJ_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xD073B50)

namespace offsets {
struct OODACBBPJEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78309u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalkerIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SentenceText_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TalkNumber_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD072EC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD073B20u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xD072ED0u;
    static constexpr ::std::uintptr_t kRva_get_TalkNumber = 0xD072F00u;
    static constexpr ::std::uintptr_t kRva_set_TalkNumber = 0xD072F10u;
    static constexpr ::std::uintptr_t kRva_get_SentenceText = 0xD072F20u;
    static constexpr ::std::uintptr_t kRva_set_SentenceText = 0xD072F30u;
    static constexpr ::std::uintptr_t kRva_get_TalkerIconPath = 0xD072F40u;
    static constexpr ::std::uintptr_t kRva_set_TalkerIconPath = 0xD072F50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD072F60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xD073120u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD0732B0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD0732E0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xD073680u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xD073A50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xD073300u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xD073AB0u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xD073B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OODACBBPJEJ_TypeDefinitionIndex = 78309u;
#pragma pack(push, 1)
class OODACBBPJEJ : public ::Il2CppObject {
public:
    ::System::String* m_TalkerIconPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_SentenceText_k_u_BackingField; // 0x18
    ::System::UInt32 m_TalkNumber_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD072EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TextID a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OODACBBPJEJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD073B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OODACBBPJEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OODACBBPJEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xD072ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkNumber { static constexpr ::std::uintptr_t rva = 0xD072F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkNumber"; using Fn = Fn_get_TalkNumber; };
    ::System::UInt32 get_TalkNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_GET_TALKNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_GET_TALKNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkNumber = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TalkNumber { static constexpr ::std::uintptr_t rva = 0xD072F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkNumber"; using Fn = Fn_set_TalkNumber; };
    ::System::Void set_TalkNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_SET_TALKNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_SET_TALKNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SentenceText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SentenceText { static constexpr ::std::uintptr_t rva = 0xD072F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SentenceText"; using Fn = Fn_get_SentenceText; };
    ::RPG::Client::TextID get_SentenceText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_GET_SENTENCETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_GET_SENTENCETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SentenceText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SentenceText { static constexpr ::std::uintptr_t rva = 0xD072F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SentenceText"; using Fn = Fn_set_SentenceText; };
    ::System::Void set_SentenceText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_SET_SENTENCETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_SET_SENTENCETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkerIconPath { static constexpr ::std::uintptr_t rva = 0xD072F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkerIconPath"; using Fn = Fn_get_TalkerIconPath; };
    ::System::String* get_TalkerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_GET_TALKERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_GET_TALKERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkerIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TalkerIconPath { static constexpr ::std::uintptr_t rva = 0xD072F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkerIconPath"; using Fn = Fn_set_TalkerIconPath; };
    ::System::Void set_TalkerIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_SET_TALKERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_SET_TALKERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD072F60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xD073120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::OODACBBPJEJ*, ::OODACBBPJEJ*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD0732B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::OODACBBPJEJ* a1, ::OODACBBPJEJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OODACBBPJEJ*, ::OODACBBPJEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::OODACBBPJEJ*, ::OODACBBPJEJ*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD0732E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::OODACBBPJEJ* a1, ::OODACBBPJEJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OODACBBPJEJ*, ::OODACBBPJEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xD073680u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xD073A50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OODACBBPJEJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xD073300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OODACBBPJEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OODACBBPJEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OODACBBPJEJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::OODACBBPJEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xD073AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::OODACBBPJEJ* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OODACBBPJEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::RPG::Client::TextID*, ::System::String**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xD073B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::RPG::Client::TextID* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODACBBPJEJ_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::RPG::Client::TextID*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODACBBPJEJ_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OODACBBPJEJ) == 0x30, "OODACBBPJEJ size mismatch");
static_assert(offsetof(OODACBBPJEJ, m_TalkerIconPath_k_u_BackingField) == 0x10, "OODACBBPJEJ.m_TalkerIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OODACBBPJEJ, m_SentenceText_k_u_BackingField) == 0x18, "OODACBBPJEJ.m_SentenceText_k_u_BackingField offset mismatch");
static_assert(offsetof(OODACBBPJEJ, m_TalkNumber_k_u_BackingField) == 0x28, "OODACBBPJEJ.m_TalkNumber_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
