#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AHDANEIIJML_CTOR_OFFSET UNITYSDK_OFFSET(0xF581800)
#define AHDANEIIJML_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF5817A0)
#define AHDANEIIJML_SET_DESC_OFFSET UNITYSDK_OFFSET(0xF5817B0)
#define AHDANEIIJML_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xF5817C0)
#define AHDANEIIJML_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xF5817D0)
#define AHDANEIIJML_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF5817E0)
#define AHDANEIIJML_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF5817F0)

namespace offsets {
struct AHDANEIIJML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84460u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF581800u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF5817A0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xF5817B0u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xF5817C0u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xF5817D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF5817E0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF5817F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHDANEIIJML_TypeDefinitionIndex = 84460u;
#pragma pack(push, 1)
class AHDANEIIJML : public ::Il2CppObject {
public:
    using EFOONJMOFED = ::AHDANEIIJML__EFOONJMOFED;
    ::Il2CppArray<::Il2CppObject*>* m_ParamList_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x18
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF581800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDANEIIJML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDANEIIJML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF5817A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDANEIIJML_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDANEIIJML_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xF5817B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDANEIIJML_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDANEIIJML_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xF5817C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::Il2CppObject*>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDANEIIJML_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDANEIIJML_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xF5817D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDANEIIJML_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDANEIIJML_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF5817E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDANEIIJML_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDANEIIJML_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF5817F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDANEIIJML_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDANEIIJML_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHDANEIIJML) == 0x30, "AHDANEIIJML size mismatch");
static_assert(offsetof(AHDANEIIJML, m_ParamList_k_u_BackingField) == 0x10, "AHDANEIIJML.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(AHDANEIIJML, m_Desc_k_u_BackingField) == 0x18, "AHDANEIIJML.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(AHDANEIIJML, m_IsUnlocked_k_u_BackingField) == 0x28, "AHDANEIIJML.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
