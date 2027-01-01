#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B1710)
#define RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_CREATE_OFFSET UNITYSDK_OFFSET(0xF2B16A0)
#define RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_ISMAINPROPERTYMATCH_OFFSET UNITYSDK_OFFSET(0xF2B1720)
#define RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_ISMAINPROPERTYMATCH_OFFSET_2 UNITYSDK_OFFSET(0xF2B1780)
#define RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_ISMAINPROPERTYMATCH_OFFSET_3 UNITYSDK_OFFSET(0xF2B1A00)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct MainPropertyMatchChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77783u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataSource = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B1710u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2B16A0u;
    static constexpr ::std::uintptr_t kRva_IsMainPropertyMatch = 0xF2B1720u;
    static constexpr ::std::uintptr_t kRva_IsMainPropertyMatch_2 = 0xF2B1780u;
    static constexpr ::std::uintptr_t kRva_IsMainPropertyMatch_3 = 0xF2B1A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainPropertyMatchChecker_TypeDefinitionIndex = 77783u;
#pragma pack(push, 1)
class MainPropertyMatchChecker : public ::Il2CppObject {
public:
    ::CENEJCKEFHJ* m_DataSource; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CENEJCKEFHJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CENEJCKEFHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEJCKEFHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::MainPropertyMatchChecker* (*)(::CENEJCKEFHJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2B16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::MainPropertyMatchChecker* Create(::CENEJCKEFHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::MainPropertyMatchChecker* (*)(::CENEJCKEFHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMainPropertyMatch = ::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_IsMainPropertyMatch { static constexpr ::std::uintptr_t rva = 0xF2B1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainPropertyMatch"; using Fn = Fn_IsMainPropertyMatch; };
    ::System::Boolean IsMainPropertyMatch(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_ISMAINPROPERTYMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_ISMAINPROPERTYMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMainPropertyMatch_2 = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_IsMainPropertyMatch_2 { static constexpr ::std::uintptr_t rva = 0xF2B1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainPropertyMatch"; using Fn = Fn_IsMainPropertyMatch_2; };
    ::System::Boolean IsMainPropertyMatch_2(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_ISMAINPROPERTYMATCH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_ISMAINPROPERTYMATCH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMainPropertyMatch_3 = ::System::Boolean (*)(::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_IsMainPropertyMatch_3 { static constexpr ::std::uintptr_t rva = 0xF2B1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainPropertyMatch"; using Fn = Fn_IsMainPropertyMatch_3; };
    static ::System::Boolean IsMainPropertyMatch_3(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicRecommendData* a2, ::RPG::AvatarSystem::IAvatar* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_ISMAINPROPERTYMATCH_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RelicItemData*, ::RPG::Client::RelicRecommendData*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_MAINPROPERTYMATCHCHECKER_ISMAINPROPERTYMATCH_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainPropertyMatchChecker) == 0x18, "MainPropertyMatchChecker size mismatch");
static_assert(offsetof(MainPropertyMatchChecker, m_DataSource) == 0x10, "MainPropertyMatchChecker.m_DataSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
