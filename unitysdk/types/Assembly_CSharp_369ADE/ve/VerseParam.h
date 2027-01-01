#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1065F0)
#define RPG_CLIENT_VERSEPARAM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8EFEF0)
#define RPG_CLIENT_VERSEPARAM_GET_ONLINEPLAY_OFFSET UNITYSDK_OFFSET(0xF8EF9E0)
#define RPG_CLIENT_VERSEPARAM_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_VERSEPARAM_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define RPG_CLIENT_VERSEPARAM_GET_ISONLINEPLAY_OFFSET UNITYSDK_OFFSET(0x2A380)
#define RPG_CLIENT_VERSEPARAM_GET_ISBRANCHLINEVERSE_OFFSET UNITYSDK_OFFSET(0x1066F0)
#define RPG_CLIENT_VERSEPARAM_GET_ISEARLYACCESSVERSE_OFFSET UNITYSDK_OFFSET(0x106740)
#define RPG_CLIENT_VERSEPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x106790)
#define RPG_CLIENT_VERSEPARAM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x106810)
#define RPG_CLIENT_VERSEPARAM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x106820)
#define RPG_CLIENT_VERSEPARAM_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xF8EFD80)
#define RPG_CLIENT_VERSEPARAM_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xF8EFDE0)

namespace RPG::Client {
namespace offsets {
struct VerseParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69454u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryLineID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_IsOnlinePlay_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Hash = 0xCu;
    static constexpr ::std::uint32_t kStatic_Master = 0x7030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1065F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8EFEF0u;
    static constexpr ::std::uintptr_t kRva_get_OnlinePlay = 0xF8EF9E0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlay = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_get_IsBranchLineVerse = 0x1066F0u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccessVerse = 0x106740u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x106790u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x106810u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x106820u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xF8EFD80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xF8EFDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VerseParam_TypeDefinitionIndex = 69454u;
#pragma pack(push, 1)
struct VerseParam {
    ::System::UInt32 m_StoryLineID_k_u_BackingField; // 0x0
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x4
    ::System::Boolean m_IsOnlinePlay_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::UInt32 m_Hash; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::VerseParam* StaticGet_Master() noexcept {
        return reinterpret_cast<::RPG::Client::VerseParam*>(::Il2CppClass::GetStaticFieldFromIndex(VerseParam_TypeDefinitionIndex, 0x7030u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1065F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8EFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_OnlinePlay = ::RPG::Client::VerseParam (*)(const ::MethodInfo*);
    struct Hook_get_OnlinePlay { static constexpr ::std::uintptr_t rva = 0xF8EF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlinePlay"; using Fn = Fn_get_OnlinePlay; };
    static ::RPG::Client::VerseParam get_OnlinePlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_GET_ONLINEPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VerseParam (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_GET_ONLINEPLAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnlinePlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlay { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnlinePlay"; using Fn = Fn_get_IsOnlinePlay; };
    ::System::Boolean get_IsOnlinePlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_GET_ISONLINEPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_GET_ISONLINEPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBranchLineVerse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBranchLineVerse { static constexpr ::std::uintptr_t rva = 0x1066F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBranchLineVerse"; using Fn = Fn_get_IsBranchLineVerse; };
    ::System::Boolean get_IsBranchLineVerse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_GET_ISBRANCHLINEVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_GET_ISBRANCHLINEVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEarlyAccessVerse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccessVerse { static constexpr ::std::uintptr_t rva = 0x106740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyAccessVerse"; using Fn = Fn_get_IsEarlyAccessVerse; };
    ::System::Boolean get_IsEarlyAccessVerse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_GET_ISEARLYACCESSVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_GET_ISEARLYACCESSVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::VerseParam, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x106790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::VerseParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::VerseParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::VerseParam a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x106810u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x106820u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::VerseParam, ::RPG::Client::VerseParam, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xF8EFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::VerseParam a1, ::RPG::Client::VerseParam a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::VerseParam, ::RPG::Client::VerseParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::VerseParam, ::RPG::Client::VerseParam, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xF8EFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::VerseParam a1, ::RPG::Client::VerseParam a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSEPARAM_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::VerseParam, ::RPG::Client::VerseParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSEPARAM_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VerseParam) == 0x10, "VerseParam size mismatch");
static_assert(offsetof(VerseParam, m_StoryLineID_k_u_BackingField) == 0x0, "VerseParam.m_StoryLineID_k_u_BackingField offset mismatch");
static_assert(offsetof(VerseParam, m_ContentID_k_u_BackingField) == 0x4, "VerseParam.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(VerseParam, m_IsOnlinePlay_k_u_BackingField) == 0x8, "VerseParam.m_IsOnlinePlay_k_u_BackingField offset mismatch");
static_assert(offsetof(VerseParam, m_Hash) == 0xC, "VerseParam.m_Hash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
