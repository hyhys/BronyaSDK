#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RelicScoreCalculatorConfig.h"

#define JDALBFCHGNK_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE1E40)
#define JDALBFCHGNK_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xBFE19F0)
#define JDALBFCHGNK_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xBFE1A00)
#define JDALBFCHGNK_GET_MAINAFFIXSCORE_OFFSET UNITYSDK_OFFSET(0xBFE1A10)
#define JDALBFCHGNK_SET_MAINAFFIXSCORE_OFFSET UNITYSDK_OFFSET(0xBFE1A20)
#define JDALBFCHGNK_GET_SUBAFFIXSCORE_OFFSET UNITYSDK_OFFSET(0xBFE1A30)
#define JDALBFCHGNK_SET_SUBAFFIXSCORE_OFFSET UNITYSDK_OFFSET(0xBFE1A40)
#define JDALBFCHGNK_GET_RARITYCOEFFICIENT_OFFSET UNITYSDK_OFFSET(0xBFE1A50)
#define JDALBFCHGNK_SET_RARITYCOEFFICIENT_OFFSET UNITYSDK_OFFSET(0xBFE1A60)
#define JDALBFCHGNK_CBOFFPEFEPP_OFFSET UNITYSDK_OFFSET(0xBFE1A70)
#define JDALBFCHGNK_JNKMCJOEFEP_OFFSET UNITYSDK_OFFSET(0xBFE1AC0)

namespace offsets {
struct JDALBFCHGNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77825u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MainAffixScore_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_RarityCoefficient_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SubAffixScore_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE1E40u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xBFE19F0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xBFE1A00u;
    static constexpr ::std::uintptr_t kRva_get_MainAffixScore = 0xBFE1A10u;
    static constexpr ::std::uintptr_t kRva_set_MainAffixScore = 0xBFE1A20u;
    static constexpr ::std::uintptr_t kRva_get_SubAffixScore = 0xBFE1A30u;
    static constexpr ::std::uintptr_t kRva_set_SubAffixScore = 0xBFE1A40u;
    static constexpr ::std::uintptr_t kRva_get_RarityCoefficient = 0xBFE1A50u;
    static constexpr ::std::uintptr_t kRva_set_RarityCoefficient = 0xBFE1A60u;
    static constexpr ::std::uintptr_t kRva_CBOFFPEFEPP = 0xBFE1A70u;
    static constexpr int kSlot_CBOFFPEFEPP = 4;
    static constexpr ::std::uintptr_t kRva_JNKMCJOEFEP = 0xBFE1AC0u;
    static constexpr int kSlot_JNKMCJOEFEP = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDALBFCHGNK_TypeDefinitionIndex = 77825u;
#pragma pack(push, 1)
class JDALBFCHGNK : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig m_Config_k_u_BackingField; // 0x10
    ::System::Single m_MainAffixScore_k_u_BackingField; // 0x14
    ::System::Single m_RarityCoefficient_k_u_BackingField; // 0x18
    ::System::Single m_SubAffixScore_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xBFE19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_GET_CONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xBFE1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicScoreCalculatorConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainAffixScore = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAffixScore { static constexpr ::std::uintptr_t rva = 0xBFE1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAffixScore"; using Fn = Fn_get_MainAffixScore; };
    ::System::Single get_MainAffixScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_GET_MAINAFFIXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_GET_MAINAFFIXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainAffixScore = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MainAffixScore { static constexpr ::std::uintptr_t rva = 0xBFE1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainAffixScore"; using Fn = Fn_set_MainAffixScore; };
    ::System::Void set_MainAffixScore(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_SET_MAINAFFIXSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_SET_MAINAFFIXSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubAffixScore = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAffixScore { static constexpr ::std::uintptr_t rva = 0xBFE1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAffixScore"; using Fn = Fn_get_SubAffixScore; };
    ::System::Single get_SubAffixScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_GET_SUBAFFIXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_GET_SUBAFFIXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubAffixScore = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SubAffixScore { static constexpr ::std::uintptr_t rva = 0xBFE1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubAffixScore"; using Fn = Fn_set_SubAffixScore; };
    ::System::Void set_SubAffixScore(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_SET_SUBAFFIXSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_SET_SUBAFFIXSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RarityCoefficient = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RarityCoefficient { static constexpr ::std::uintptr_t rva = 0xBFE1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RarityCoefficient"; using Fn = Fn_get_RarityCoefficient; };
    ::System::Single get_RarityCoefficient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_GET_RARITYCOEFFICIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_GET_RARITYCOEFFICIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RarityCoefficient = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RarityCoefficient { static constexpr ::std::uintptr_t rva = 0xBFE1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RarityCoefficient"; using Fn = Fn_set_RarityCoefficient; };
    ::System::Void set_RarityCoefficient(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_SET_RARITYCOEFFICIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_SET_RARITYCOEFFICIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBOFFPEFEPP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CBOFFPEFEPP { static constexpr ::std::uintptr_t rva = 0xBFE1A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CBOFFPEFEPP"; using Fn = Fn_CBOFFPEFEPP; };
    ::System::Single CBOFFPEFEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_CBOFFPEFEPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_CBOFFPEFEPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_CBOFFPEFEPP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JNKMCJOEFEP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JNKMCJOEFEP { static constexpr ::std::uintptr_t rva = 0xBFE1AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JNKMCJOEFEP"; using Fn = Fn_JNKMCJOEFEP; };
    ::System::String* JNKMCJOEFEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDALBFCHGNK_JNKMCJOEFEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDALBFCHGNK_JNKMCJOEFEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JNKMCJOEFEP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDALBFCHGNK) == 0x20, "JDALBFCHGNK size mismatch");
static_assert(offsetof(JDALBFCHGNK, m_Config_k_u_BackingField) == 0x10, "JDALBFCHGNK.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(JDALBFCHGNK, m_MainAffixScore_k_u_BackingField) == 0x14, "JDALBFCHGNK.m_MainAffixScore_k_u_BackingField offset mismatch");
static_assert(offsetof(JDALBFCHGNK, m_RarityCoefficient_k_u_BackingField) == 0x18, "JDALBFCHGNK.m_RarityCoefficient_k_u_BackingField offset mismatch");
static_assert(offsetof(JDALBFCHGNK, m_SubAffixScore_k_u_BackingField) == 0x1C, "JDALBFCHGNK.m_SubAffixScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
