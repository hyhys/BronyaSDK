#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAPPLLICPIN.h"

#define EAEIDAPPMOM_KLMJIDLBBMO_CTOR_OFFSET UNITYSDK_OFFSET(0x14B01310)
#define EAEIDAPPMOM_KLMJIDLBBMO_GET_ARCHIVE_OFFSET UNITYSDK_OFFSET(0x14B018E0)
#define EAEIDAPPMOM_KLMJIDLBBMO_SET_ARCHIVE_OFFSET UNITYSDK_OFFSET(0x14B018F0)
#define EAEIDAPPMOM_KLMJIDLBBMO_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x14B01900)
#define EAEIDAPPMOM_KLMJIDLBBMO_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x14B01910)
#define EAEIDAPPMOM_KLMJIDLBBMO_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x14B01920)
#define EAEIDAPPMOM_KLMJIDLBBMO_SET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x14B01940)
#define EAEIDAPPMOM_KLMJIDLBBMO_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x14B01950)
#define EAEIDAPPMOM_KLMJIDLBBMO_SET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x14B01960)

namespace offsets {
struct EAEIDAPPMOM__KLMJIDLBBMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82517u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Parameters_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Identity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Archive_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B01310u;
    static constexpr ::std::uintptr_t kRva_get_Archive = 0x14B018E0u;
    static constexpr ::std::uintptr_t kRva_set_Archive = 0x14B018F0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x14B01900u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x14B01910u;
    static constexpr ::std::uintptr_t kRva_get_Identity = 0x14B01920u;
    static constexpr ::std::uintptr_t kRva_set_Identity = 0x14B01940u;
    static constexpr ::std::uintptr_t kRva_get_Parameters = 0x14B01950u;
    static constexpr ::std::uintptr_t kRva_set_Parameters = 0x14B01960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAEIDAPPMOM__KLMJIDLBBMO_TypeDefinitionIndex = 82517u;
#pragma pack(push, 1)
class EAEIDAPPMOM__KLMJIDLBBMO : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Parameters_k_u_BackingField; // 0x10
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* m_Config_k_u_BackingField; // 0x18
    ::DAPPLLICPIN m_Identity_k_u_BackingField; // 0x20
    ::AOIDAFNLOHH* m_Archive_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B01310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_KLMJIDLBBMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_KLMJIDLBBMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Archive = ::AOIDAFNLOHH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Archive { static constexpr ::std::uintptr_t rva = 0x14B018E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Archive"; using Fn = Fn_get_Archive; };
    ::AOIDAFNLOHH* get_Archive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_KLMJIDLBBMO_GET_ARCHIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOIDAFNLOHH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_KLMJIDLBBMO_GET_ARCHIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Archive = ::System::Void (*)(void*, ::AOIDAFNLOHH*, const ::MethodInfo*);
    struct Hook_set_Archive { static constexpr ::std::uintptr_t rva = 0x14B018F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Archive"; using Fn = Fn_set_Archive; };
    ::System::Void set_Archive(::AOIDAFNLOHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_KLMJIDLBBMO_SET_ARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOIDAFNLOHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_KLMJIDLBBMO_SET_ARCHIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x14B01900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_KLMJIDLBBMO_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_KLMJIDLBBMO_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x14B01910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_KLMJIDLBBMO_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_KLMJIDLBBMO_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identity = ::DAPPLLICPIN (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identity { static constexpr ::std::uintptr_t rva = 0x14B01920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identity"; using Fn = Fn_get_Identity; };
    ::DAPPLLICPIN get_Identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_KLMJIDLBBMO_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DAPPLLICPIN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_KLMJIDLBBMO_GET_IDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Identity = ::System::Void (*)(void*, ::DAPPLLICPIN, const ::MethodInfo*);
    struct Hook_set_Identity { static constexpr ::std::uintptr_t rva = 0x14B01940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identity"; using Fn = Fn_set_Identity; };
    ::System::Void set_Identity(::DAPPLLICPIN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_KLMJIDLBBMO_SET_IDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAPPLLICPIN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_KLMJIDLBBMO_SET_IDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Parameters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameters { static constexpr ::std::uintptr_t rva = 0x14B01950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parameters"; using Fn = Fn_get_Parameters; };
    ::Il2CppObject* get_Parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_KLMJIDLBBMO_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_KLMJIDLBBMO_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Parameters = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Parameters { static constexpr ::std::uintptr_t rva = 0x14B01960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parameters"; using Fn = Fn_set_Parameters; };
    ::System::Void set_Parameters(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_KLMJIDLBBMO_SET_PARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_KLMJIDLBBMO_SET_PARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAEIDAPPMOM__KLMJIDLBBMO) == 0x40, "EAEIDAPPMOM__KLMJIDLBBMO size mismatch");
static_assert(offsetof(EAEIDAPPMOM__KLMJIDLBBMO, m_Parameters_k_u_BackingField) == 0x10, "EAEIDAPPMOM__KLMJIDLBBMO.m_Parameters_k_u_BackingField offset mismatch");
static_assert(offsetof(EAEIDAPPMOM__KLMJIDLBBMO, m_Config_k_u_BackingField) == 0x18, "EAEIDAPPMOM__KLMJIDLBBMO.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(EAEIDAPPMOM__KLMJIDLBBMO, m_Identity_k_u_BackingField) == 0x20, "EAEIDAPPMOM__KLMJIDLBBMO.m_Identity_k_u_BackingField offset mismatch");
static_assert(offsetof(EAEIDAPPMOM__KLMJIDLBBMO, m_Archive_k_u_BackingField) == 0x38, "EAEIDAPPMOM__KLMJIDLBBMO.m_Archive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
