#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_JSONENUMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F88DD70)
#define RPG_GAMECORE_JSONENUMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F88DC90)
#define RPG_GAMECORE_JSONENUMCONFIG_JAPINLEGNMI_OFFSET UNITYSDK_OFFSET(0x1F88DD80)

namespace RPG::GameCore {
namespace offsets {
struct JsonEnumConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17907u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Values = 0x10u;
    static constexpr ::std::size_t kField_m_ValueToStringMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F88DD70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F88DC90u;
    static constexpr ::std::uintptr_t kRva_JAPINLEGNMI = 0x1F88DD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonEnumConfig_TypeDefinitionIndex = 17907u;
#pragma pack(push, 1)
class JsonEnumConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::Int32>* Values; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_ValueToStringMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F88DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonEnumConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F88DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::JsonEnumConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::JsonEnumConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JAPINLEGNMI = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JAPINLEGNMI { static constexpr ::std::uintptr_t rva = 0x1F88DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAPINLEGNMI"; using Fn = Fn_JAPINLEGNMI; };
    ::System::String* JAPINLEGNMI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMCONFIG_JAPINLEGNMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMCONFIG_JAPINLEGNMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonEnumConfig) == 0x20, "JsonEnumConfig size mismatch");
static_assert(offsetof(JsonEnumConfig, Values) == 0x10, "JsonEnumConfig.Values offset mismatch");
static_assert(offsetof(JsonEnumConfig, m_ValueToStringMap) == 0x18, "JsonEnumConfig.m_ValueToStringMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
