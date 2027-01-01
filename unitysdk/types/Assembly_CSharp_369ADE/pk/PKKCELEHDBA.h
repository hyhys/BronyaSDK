#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLHKIHBFB.h"

#define PKKCELEHDBA_CTOR_OFFSET UNITYSDK_OFFSET(0xD414B30)
#define PKKCELEHDBA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD414B40)
#define PKKCELEHDBA_GET_LEVELVARBINDINGMAP_OFFSET UNITYSDK_OFFSET(0xD414AF0)
#define PKKCELEHDBA_SET_LEVELVARBINDINGMAP_OFFSET UNITYSDK_OFFSET(0xD414B00)
#define PKKCELEHDBA_GET_CONTAINERINFO_OFFSET UNITYSDK_OFFSET(0xD414B10)
#define PKKCELEHDBA_SET_CONTAINERINFO_OFFSET UNITYSDK_OFFSET(0xD414B20)

namespace offsets {
struct PKKCELEHDBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62843u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContainerInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LevelVarBindingMap_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_MKBNALHKDHF = 0x2EA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD414B30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD414B40u;
    static constexpr ::std::uintptr_t kRva_get_LevelVarBindingMap = 0xD414AF0u;
    static constexpr ::std::uintptr_t kRva_set_LevelVarBindingMap = 0xD414B00u;
    static constexpr ::std::uintptr_t kRva_get_ContainerInfo = 0xD414B10u;
    static constexpr ::std::uintptr_t kRva_set_ContainerInfo = 0xD414B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKKCELEHDBA_TypeDefinitionIndex = 62843u;
#pragma pack(push, 1)
class PKKCELEHDBA : public ::IAJLHKIHBFB {
public:
    ::RPG::GameCore::LevelLittleGameInfo* m_ContainerInfo_k_u_BackingField; // 0x28
    ::RPG::GameCore::LittleGameLevelVarBindingMap* m_LevelVarBindingMap_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MKBNALHKDHF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PKKCELEHDBA_TypeDefinitionIndex, 0x2EA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD414B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKCELEHDBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKCELEHDBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD414B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKCELEHDBA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKCELEHDBA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_LevelVarBindingMap = ::RPG::GameCore::LittleGameLevelVarBindingMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelVarBindingMap { static constexpr ::std::uintptr_t rva = 0xD414AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelVarBindingMap"; using Fn = Fn_get_LevelVarBindingMap; };
    ::RPG::GameCore::LittleGameLevelVarBindingMap* get_LevelVarBindingMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKCELEHDBA_GET_LEVELVARBINDINGMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameLevelVarBindingMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKCELEHDBA_GET_LEVELVARBINDINGMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelVarBindingMap = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVarBindingMap*, const ::MethodInfo*);
    struct Hook_set_LevelVarBindingMap { static constexpr ::std::uintptr_t rva = 0xD414B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelVarBindingMap"; using Fn = Fn_set_LevelVarBindingMap; };
    ::System::Void set_LevelVarBindingMap(::RPG::GameCore::LittleGameLevelVarBindingMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKCELEHDBA_SET_LEVELVARBINDINGMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelVarBindingMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKCELEHDBA_SET_LEVELVARBINDINGMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContainerInfo = ::RPG::GameCore::LevelLittleGameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerInfo { static constexpr ::std::uintptr_t rva = 0xD414B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerInfo"; using Fn = Fn_get_ContainerInfo; };
    ::RPG::GameCore::LevelLittleGameInfo* get_ContainerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKCELEHDBA_GET_CONTAINERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelLittleGameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKCELEHDBA_GET_CONTAINERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContainerInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*);
    struct Hook_set_ContainerInfo { static constexpr ::std::uintptr_t rva = 0xD414B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContainerInfo"; using Fn = Fn_set_ContainerInfo; };
    ::System::Void set_ContainerInfo(::RPG::GameCore::LevelLittleGameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKCELEHDBA_SET_CONTAINERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKCELEHDBA_SET_CONTAINERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKKCELEHDBA) == 0x38, "PKKCELEHDBA size mismatch");
static_assert(offsetof(PKKCELEHDBA, m_ContainerInfo_k_u_BackingField) == 0x28, "PKKCELEHDBA.m_ContainerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PKKCELEHDBA, m_LevelVarBindingMap_k_u_BackingField) == 0x30, "PKKCELEHDBA.m_LevelVarBindingMap_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
