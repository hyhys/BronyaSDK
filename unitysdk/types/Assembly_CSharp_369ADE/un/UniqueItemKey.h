#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/un/UniqueItemKind.h"

#define RPG_CLIENT_UNIQUEITEMKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x1063B0)
#define RPG_CLIENT_UNIQUEITEMKEY_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8C25A0)
#define RPG_CLIENT_UNIQUEITEMKEY_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_UNIQUEITEMKEY_SET_KIND_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_CLIENT_UNIQUEITEMKEY_GET_UID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define RPG_CLIENT_UNIQUEITEMKEY_SET_UID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define RPG_CLIENT_UNIQUEITEMKEY_GET_PETINSTANCE_OFFSET UNITYSDK_OFFSET(0x2A160)
#define RPG_CLIENT_UNIQUEITEMKEY_SET_PETINSTANCE_OFFSET UNITYSDK_OFFSET(0x2B400)
#define RPG_CLIENT_UNIQUEITEMKEY_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1063D0)
#define RPG_CLIENT_UNIQUEITEMKEY_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0x106420)
#define RPG_CLIENT_UNIQUEITEMKEY_SERVERUNIQUE_OFFSET UNITYSDK_OFFSET(0xF8C1970)
#define RPG_CLIENT_UNIQUEITEMKEY_PET_OFFSET UNITYSDK_OFFSET(0xF8C1A00)
#define RPG_CLIENT_UNIQUEITEMKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x106430)
#define RPG_CLIENT_UNIQUEITEMKEY_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x106440)
#define RPG_CLIENT_UNIQUEITEMKEY_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xF8C1EB0)
#define RPG_CLIENT_UNIQUEITEMKEY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xF8C1F40)
#define RPG_CLIENT_UNIQUEITEMKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x106460)
#define RPG_CLIENT_UNIQUEITEMKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x106470)
#define RPG_CLIENT_UNIQUEITEMKEY_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1064C0)
#define RPG_CLIENT_UNIQUEITEMKEY_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x1064F0)

namespace RPG::Client {
namespace offsets {
struct UniqueItemKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68870u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_PetInstance_k_u_BackingField = 0x8u;
    static constexpr ::std::uint32_t kStatic_Invalid = 0x7D10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1063B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8C25A0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_Uid = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_PetInstance = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_set_PetInstance = 0x2B400u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1063D0u;
    static constexpr ::std::uintptr_t kRva_get_RedDotKey = 0x106420u;
    static constexpr ::std::uintptr_t kRva_ServerUnique = 0xF8C1970u;
    static constexpr ::std::uintptr_t kRva_Pet = 0xF8C1A00u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x106430u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x106440u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xF8C1EB0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xF8C1F40u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x106460u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x106470u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1064C0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x1064F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniqueItemKey_TypeDefinitionIndex = 68870u;
#pragma pack(push, 1)
struct UniqueItemKey {
    ::RPG::Client::UniqueItemKind m_Kind_k_u_BackingField; // 0x0
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x4
    ::RPG::Client::Pet::PetInstanceIdentifier m_PetInstance_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::UniqueItemKey* StaticGet_Invalid() noexcept {
        return reinterpret_cast<::RPG::Client::UniqueItemKey*>(::Il2CppClass::GetStaticFieldFromIndex(UniqueItemKey_TypeDefinitionIndex, 0x7D10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UniqueItemKind, ::System::UInt32, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1063B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UniqueItemKind a1, ::System::UInt32 a2, ::RPG::Client::Pet::PetInstanceIdentifier a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UniqueItemKind, ::System::UInt32, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8C25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::UniqueItemKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::UniqueItemKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UniqueItemKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::RPG::Client::UniqueItemKind, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::RPG::Client::UniqueItemKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UniqueItemKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Uid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Uid { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uid"; using Fn = Fn_set_Uid; };
    ::System::Void set_Uid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PetInstance = ::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetInstance { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetInstance"; using Fn = Fn_get_PetInstance; };
    ::RPG::Client::Pet::PetInstanceIdentifier get_PetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_GET_PETINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_GET_PETINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetInstance = ::System::Void (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_set_PetInstance { static constexpr ::std::uintptr_t rva = 0x2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetInstance"; using Fn = Fn_set_PetInstance; };
    ::System::Void set_PetInstance(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_SET_PETINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_SET_PETINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1063D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDotKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotKey { static constexpr ::std::uintptr_t rva = 0x106420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotKey"; using Fn = Fn_get_RedDotKey; };
    ::System::String* get_RedDotKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_GET_REDDOTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_GET_REDDOTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ServerUnique = ::RPG::Client::UniqueItemKey (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ServerUnique { static constexpr ::std::uintptr_t rva = 0xF8C1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ServerUnique"; using Fn = Fn_ServerUnique; };
    static ::RPG::Client::UniqueItemKey ServerUnique(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_SERVERUNIQUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UniqueItemKey (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_SERVERUNIQUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Pet = ::RPG::Client::UniqueItemKey (*)(::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_Pet { static constexpr ::std::uintptr_t rva = 0xF8C1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pet"; using Fn = Fn_Pet; };
    static ::RPG::Client::UniqueItemKey Pet(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_PET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UniqueItemKey (*)(::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_PET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x106430u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x106440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::UniqueItemKey, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xF8C1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::UniqueItemKey a1, ::RPG::Client::UniqueItemKey a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UniqueItemKey, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::UniqueItemKey, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xF8C1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::UniqueItemKey a1, ::RPG::Client::UniqueItemKey a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UniqueItemKey, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x106460u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x106470u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1064C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::UniqueItemKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::UniqueItemKey a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::Client::UniqueItemKind*, ::System::UInt32*, ::RPG::Client::Pet::PetInstanceIdentifier*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x1064F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::Client::UniqueItemKind* a1, ::System::UInt32* a2, ::RPG::Client::Pet::PetInstanceIdentifier* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNIQUEITEMKEY_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UniqueItemKind*, ::System::UInt32*, ::RPG::Client::Pet::PetInstanceIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNIQUEITEMKEY_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniqueItemKey) == 0x18, "UniqueItemKey size mismatch");
static_assert(offsetof(UniqueItemKey, m_Kind_k_u_BackingField) == 0x0, "UniqueItemKey.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(UniqueItemKey, m_Uid_k_u_BackingField) == 0x4, "UniqueItemKey.m_Uid_k_u_BackingField offset mismatch");
static_assert(offsetof(UniqueItemKey, m_PetInstance_k_u_BackingField) == 0x8, "UniqueItemKey.m_PetInstance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
