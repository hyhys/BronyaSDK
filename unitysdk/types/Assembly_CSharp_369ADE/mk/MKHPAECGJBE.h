#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MKHPAECGJBE_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E3710)
#define MKHPAECGJBE_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xC9E36B0)
#define MKHPAECGJBE_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xC9E36C0)
#define MKHPAECGJBE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC9E36D0)
#define MKHPAECGJBE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC9E36E0)
#define MKHPAECGJBE_GET_ADDSTATVALUEMAP_OFFSET UNITYSDK_OFFSET(0xC9E36F0)
#define MKHPAECGJBE_SET_ADDSTATVALUEMAP_OFFSET UNITYSDK_OFFSET(0xC9E3700)

namespace offsets {
struct MKHPAECGJBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87120u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AddStatValueMap_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E3710u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xC9E36B0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xC9E36C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC9E36D0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC9E36E0u;
    static constexpr ::std::uintptr_t kRva_get_AddStatValueMap = 0xC9E36F0u;
    static constexpr ::std::uintptr_t kRva_set_AddStatValueMap = 0xC9E3700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKHPAECGJBE_TypeDefinitionIndex = 87120u;
#pragma pack(push, 1)
class MKHPAECGJBE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* m_AddStatValueMap_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHPAECGJBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHPAECGJBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xC9E36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHPAECGJBE_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHPAECGJBE_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xC9E36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHPAECGJBE_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHPAECGJBE_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC9E36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHPAECGJBE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHPAECGJBE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC9E36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHPAECGJBE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHPAECGJBE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddStatValueMap = ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddStatValueMap { static constexpr ::std::uintptr_t rva = 0xC9E36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddStatValueMap"; using Fn = Fn_get_AddStatValueMap; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* get_AddStatValueMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHPAECGJBE_GET_ADDSTATVALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHPAECGJBE_GET_ADDSTATVALUEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddStatValueMap = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AddStatValueMap { static constexpr ::std::uintptr_t rva = 0xC9E3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddStatValueMap"; using Fn = Fn_set_AddStatValueMap; };
    ::System::Void set_AddStatValueMap(::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHPAECGJBE_SET_ADDSTATVALUEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHPAECGJBE_SET_ADDSTATVALUEMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKHPAECGJBE) == 0x30, "MKHPAECGJBE size mismatch");
static_assert(offsetof(MKHPAECGJBE, m_AddStatValueMap_k_u_BackingField) == 0x10, "MKHPAECGJBE.m_AddStatValueMap_k_u_BackingField offset mismatch");
static_assert(offsetof(MKHPAECGJBE, m_Name_k_u_BackingField) == 0x18, "MKHPAECGJBE.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(MKHPAECGJBE, m_ActionID_k_u_BackingField) == 0x28, "MKHPAECGJBE.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
