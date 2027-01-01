#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLHKIHBFB.h"

#define ECJMLAGLLLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1522CD50)
#define ECJMLAGLLLH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1522CC70)
#define ECJMLAGLLLH_GET_BAKEDLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x1522CCF0)
#define ECJMLAGLLLH_SET_BAKEDLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x1522CD00)
#define ECJMLAGLLLH_GET_LEVELVARBINDINGMAP_OFFSET UNITYSDK_OFFSET(0x1522CD10)
#define ECJMLAGLLLH_SET_LEVELVARBINDINGMAP_OFFSET UNITYSDK_OFFSET(0x1522CD20)
#define ECJMLAGLLLH_GET_CONTAINERINFO_OFFSET UNITYSDK_OFFSET(0x1522CD30)
#define ECJMLAGLLLH_SET_CONTAINERINFO_OFFSET UNITYSDK_OFFSET(0x1522CD40)

namespace offsets {
struct ECJMLAGLLLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62834u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BakedLevelConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ContainerInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LevelVarBindingMap_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1522CD50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1522CC70u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_get_BakedLevelConfig = 0x1522CCF0u;
    static constexpr ::std::uintptr_t kRva_set_BakedLevelConfig = 0x1522CD00u;
    static constexpr ::std::uintptr_t kRva_get_LevelVarBindingMap = 0x1522CD10u;
    static constexpr ::std::uintptr_t kRva_set_LevelVarBindingMap = 0x1522CD20u;
    static constexpr ::std::uintptr_t kRva_get_ContainerInfo = 0x1522CD30u;
    static constexpr ::std::uintptr_t kRva_set_ContainerInfo = 0x1522CD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECJMLAGLLLH_TypeDefinitionIndex = 62834u;
#pragma pack(push, 1)
class ECJMLAGLLLH : public ::IAJLHKIHBFB {
public:
    ::RPG::GameCore::FiveDimBakedLevelConfig* m_BakedLevelConfig_k_u_BackingField; // 0x28
    ::RPG::GameCore::LevelLittleGameInfo* m_ContainerInfo_k_u_BackingField; // 0x30
    ::RPG::GameCore::LittleGameLevelVarBindingMap* m_LevelVarBindingMap_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1522CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJMLAGLLLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJMLAGLLLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1522CC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJMLAGLLLH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJMLAGLLLH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_BakedLevelConfig = ::RPG::GameCore::FiveDimBakedLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BakedLevelConfig { static constexpr ::std::uintptr_t rva = 0x1522CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BakedLevelConfig"; using Fn = Fn_get_BakedLevelConfig; };
    ::RPG::GameCore::FiveDimBakedLevelConfig* get_BakedLevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJMLAGLLLH_GET_BAKEDLEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimBakedLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJMLAGLLLH_GET_BAKEDLEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BakedLevelConfig = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimBakedLevelConfig*, const ::MethodInfo*);
    struct Hook_set_BakedLevelConfig { static constexpr ::std::uintptr_t rva = 0x1522CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BakedLevelConfig"; using Fn = Fn_set_BakedLevelConfig; };
    ::System::Void set_BakedLevelConfig(::RPG::GameCore::FiveDimBakedLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJMLAGLLLH_SET_BAKEDLEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimBakedLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJMLAGLLLH_SET_BAKEDLEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelVarBindingMap = ::RPG::GameCore::LittleGameLevelVarBindingMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelVarBindingMap { static constexpr ::std::uintptr_t rva = 0x1522CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelVarBindingMap"; using Fn = Fn_get_LevelVarBindingMap; };
    ::RPG::GameCore::LittleGameLevelVarBindingMap* get_LevelVarBindingMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJMLAGLLLH_GET_LEVELVARBINDINGMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameLevelVarBindingMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJMLAGLLLH_GET_LEVELVARBINDINGMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelVarBindingMap = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVarBindingMap*, const ::MethodInfo*);
    struct Hook_set_LevelVarBindingMap { static constexpr ::std::uintptr_t rva = 0x1522CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelVarBindingMap"; using Fn = Fn_set_LevelVarBindingMap; };
    ::System::Void set_LevelVarBindingMap(::RPG::GameCore::LittleGameLevelVarBindingMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJMLAGLLLH_SET_LEVELVARBINDINGMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVarBindingMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJMLAGLLLH_SET_LEVELVARBINDINGMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContainerInfo = ::RPG::GameCore::LevelLittleGameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerInfo { static constexpr ::std::uintptr_t rva = 0x1522CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerInfo"; using Fn = Fn_get_ContainerInfo; };
    ::RPG::GameCore::LevelLittleGameInfo* get_ContainerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJMLAGLLLH_GET_CONTAINERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelLittleGameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJMLAGLLLH_GET_CONTAINERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContainerInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*);
    struct Hook_set_ContainerInfo { static constexpr ::std::uintptr_t rva = 0x1522CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContainerInfo"; using Fn = Fn_set_ContainerInfo; };
    ::System::Void set_ContainerInfo(::RPG::GameCore::LevelLittleGameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJMLAGLLLH_SET_CONTAINERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJMLAGLLLH_SET_CONTAINERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECJMLAGLLLH) == 0x40, "ECJMLAGLLLH size mismatch");
static_assert(offsetof(ECJMLAGLLLH, m_BakedLevelConfig_k_u_BackingField) == 0x28, "ECJMLAGLLLH.m_BakedLevelConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJMLAGLLLH, m_ContainerInfo_k_u_BackingField) == 0x30, "ECJMLAGLLLH.m_ContainerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJMLAGLLLH, m_LevelVarBindingMap_k_u_BackingField) == 0x38, "ECJMLAGLLLH.m_LevelVarBindingMap_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
