#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NCCNMHCDLMH_CTOR_OFFSET UNITYSDK_OFFSET(0xCB6F310)
#define NCCNMHCDLMH_GET_ID_OFFSET UNITYSDK_OFFSET(0xCB6F250)
#define NCCNMHCDLMH_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCB6F260)
#define NCCNMHCDLMH_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCB6F270)
#define NCCNMHCDLMH_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB6F280)
#define NCCNMHCDLMH_SET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB6F290)
#define NCCNMHCDLMH_IKJDGFCKMBC_OFFSET UNITYSDK_OFFSET(0xCB6F2A0)

namespace offsets {
struct NCCNMHCDLMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87697u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeadIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB6F310u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCB6F250u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xCB6F260u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xCB6F270u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xCB6F280u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconPath = 0xCB6F290u;
    static constexpr ::std::uintptr_t kRva_IKJDGFCKMBC = 0xCB6F2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCCNMHCDLMH_TypeDefinitionIndex = 87697u;
#pragma pack(push, 1)
class NCCNMHCDLMH : public ::Il2CppObject {
public:
    ::System::String* m_HeadIconPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB6F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCNMHCDLMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCNMHCDLMH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCB6F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCNMHCDLMH_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCNMHCDLMH_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xCB6F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCNMHCDLMH_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCNMHCDLMH_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xCB6F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCNMHCDLMH_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCNMHCDLMH_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xCB6F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCNMHCDLMH_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCNMHCDLMH_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xCB6F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconPath"; using Fn = Fn_set_HeadIconPath; };
    ::System::Void set_HeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCNMHCDLMH_SET_HEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCNMHCDLMH_SET_HEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKJDGFCKMBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IKJDGFCKMBC { static constexpr ::std::uintptr_t rva = 0xCB6F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJDGFCKMBC"; using Fn = Fn_IKJDGFCKMBC; };
    ::System::Boolean IKJDGFCKMBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCNMHCDLMH_IKJDGFCKMBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCNMHCDLMH_IKJDGFCKMBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCCNMHCDLMH) == 0x30, "NCCNMHCDLMH size mismatch");
static_assert(offsetof(NCCNMHCDLMH, m_HeadIconPath_k_u_BackingField) == 0x10, "NCCNMHCDLMH.m_HeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NCCNMHCDLMH, m_Name_k_u_BackingField) == 0x18, "NCCNMHCDLMH.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(NCCNMHCDLMH, m_ID_k_u_BackingField) == 0x28, "NCCNMHCDLMH.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
