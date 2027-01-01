#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_JSONENUMDEFINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F88E0A0)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F88DFC0)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_OPBIAOGIABO_OFFSET UNITYSDK_OFFSET(0x1F88E0B0)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_BIFNNHOIJLN_OFFSET UNITYSDK_OFFSET(0x1F88E260)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_MIDDHOJLKDN_OFFSET UNITYSDK_OFFSET(0x1F88D270)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_IOBCACJJOIP_OFFSET UNITYSDK_OFFSET(0x1F88D4E0)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_JFJLNGGEEPB_OFFSET UNITYSDK_OFFSET(0x1F88E270)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_PKHMFONBHBM_OFFSET UNITYSDK_OFFSET(0x1F88D890)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_PKHMFONBHBM_OFFSET_2 UNITYSDK_OFFSET(0x1F88E2C0)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_MFAJOALGJIJ_OFFSET UNITYSDK_OFFSET(0x1F88E370)
#define RPG_GAMECORE_JSONENUMDEFINECONFIG_DEPNDPHOJLH_OFFSET UNITYSDK_OFFSET(0x1F88E400)

namespace RPG::GameCore {
namespace offsets {
struct JsonEnumDefineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17908u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigList = 0x10u;
    static constexpr ::std::size_t kField_m_ConfigCategoryArr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F88E0A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F88DFC0u;
    static constexpr ::std::uintptr_t kRva_OPBIAOGIABO = 0x1F88E0B0u;
    static constexpr ::std::uintptr_t kRva_BIFNNHOIJLN = 0x1F88E260u;
    static constexpr ::std::uintptr_t kRva_MIDDHOJLKDN = 0x1F88D270u;
    static constexpr ::std::uintptr_t kRva_IOBCACJJOIP = 0x1F88D4E0u;
    static constexpr ::std::uintptr_t kRva_JFJLNGGEEPB = 0x1F88E270u;
    static constexpr ::std::uintptr_t kRva_PKHMFONBHBM = 0x1F88D890u;
    static constexpr ::std::uintptr_t kRva_PKHMFONBHBM_2 = 0x1F88E2C0u;
    static constexpr ::std::uintptr_t kRva_MFAJOALGJIJ = 0x1F88E370u;
    static constexpr ::std::uintptr_t kRva_DEPNDPHOJLH = 0x1F88E400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonEnumDefineConfig_TypeDefinitionIndex = 17908u;
#pragma pack(push, 1)
class JsonEnumDefineConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::RPG::GameCore::JsonEnumCategory, ::RPG::GameCore::JsonEnumConfig*>* ConfigList; // 0x10
    ::Il2CppArray<::RPG::GameCore::JsonEnumConfig*>* m_ConfigCategoryArr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F88E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonEnumDefineConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F88DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::JsonEnumDefineConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonEnumDefineConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPBIAOGIABO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPBIAOGIABO { static constexpr ::std::uintptr_t rva = 0x1F88E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPBIAOGIABO"; using Fn = Fn_OPBIAOGIABO; };
    ::System::Void OPBIAOGIABO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_OPBIAOGIABO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_OPBIAOGIABO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIFNNHOIJLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIFNNHOIJLN { static constexpr ::std::uintptr_t rva = 0x1F88E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIFNNHOIJLN"; using Fn = Fn_BIFNNHOIJLN; };
    ::System::Void BIFNNHOIJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_BIFNNHOIJLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_BIFNNHOIJLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIDDHOJLKDN = ::RPG::GameCore::JsonEnum* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIDDHOJLKDN { static constexpr ::std::uintptr_t rva = 0x1F88D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDDHOJLKDN"; using Fn = Fn_MIDDHOJLKDN; };
    ::RPG::GameCore::JsonEnum* MIDDHOJLKDN(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_MIDDHOJLKDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_MIDDHOJLKDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOBCACJJOIP = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IOBCACJJOIP { static constexpr ::std::uintptr_t rva = 0x1F88D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBCACJJOIP"; using Fn = Fn_IOBCACJJOIP; };
    ::Il2CppObject* IOBCACJJOIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_IOBCACJJOIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_IOBCACJJOIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFJLNGGEEPB = ::System::String* (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::System::Int32, const ::MethodInfo*);
    struct Hook_JFJLNGGEEPB { static constexpr ::std::uintptr_t rva = 0x1F88E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJLNGGEEPB"; using Fn = Fn_JFJLNGGEEPB; };
    ::System::String* JFJLNGGEEPB(::RPG::GameCore::JsonEnumCategory a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_JFJLNGGEEPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_JFJLNGGEEPB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKHMFONBHBM = ::System::Int32 (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_PKHMFONBHBM { static constexpr ::std::uintptr_t rva = 0x1F88D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKHMFONBHBM"; using Fn = Fn_PKHMFONBHBM; };
    ::System::Int32 PKHMFONBHBM(::RPG::GameCore::JsonEnumCategory a1, ::RPG::GameCore::JsonEnum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_PKHMFONBHBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_PKHMFONBHBM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKHMFONBHBM_2 = ::System::Int32 (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::System::String*, const ::MethodInfo*);
    struct Hook_PKHMFONBHBM_2 { static constexpr ::std::uintptr_t rva = 0x1F88E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKHMFONBHBM"; using Fn = Fn_PKHMFONBHBM_2; };
    ::System::Int32 PKHMFONBHBM_2(::RPG::GameCore::JsonEnumCategory a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_PKHMFONBHBM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_PKHMFONBHBM_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFAJOALGJIJ = ::System::Boolean (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::System::String*, const ::MethodInfo*);
    struct Hook_MFAJOALGJIJ { static constexpr ::std::uintptr_t rva = 0x1F88E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFAJOALGJIJ"; using Fn = Fn_MFAJOALGJIJ; };
    ::System::Boolean MFAJOALGJIJ(::RPG::GameCore::JsonEnumCategory a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_MFAJOALGJIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_MFAJOALGJIJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DEPNDPHOJLH = ::System::Boolean (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_DEPNDPHOJLH { static constexpr ::std::uintptr_t rva = 0x1F88E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPNDPHOJLH"; using Fn = Fn_DEPNDPHOJLH; };
    ::System::Boolean DEPNDPHOJLH(::RPG::GameCore::JsonEnumCategory a1, ::System::String* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMDEFINECONFIG_DEPNDPHOJLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::JsonEnumCategory, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMDEFINECONFIG_DEPNDPHOJLH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonEnumDefineConfig) == 0x20, "JsonEnumDefineConfig size mismatch");
static_assert(offsetof(JsonEnumDefineConfig, ConfigList) == 0x10, "JsonEnumDefineConfig.ConfigList offset mismatch");
static_assert(offsetof(JsonEnumDefineConfig, m_ConfigCategoryArr) == 0x18, "JsonEnumDefineConfig.m_ConfigCategoryArr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
