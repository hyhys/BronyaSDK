#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FINDCHESTMARKCONFIG_GETGOTOMAPPARAM_OFFSET UNITYSDK_OFFSET(0xF9680)
#define RPG_CLIENT_FINDCHESTMARKCONFIG_GETICONATTACHCONFIG_OFFSET UNITYSDK_OFFSET(0xF9690)
#define RPG_CLIENT_FINDCHESTMARKCONFIG_CHECKNEEDREPLACE_OFFSET UNITYSDK_OFFSET(0xF96A0)
#define RPG_CLIENT_FINDCHESTMARKCONFIG_GETCHESTGROUPPROPERTYROW_OFFSET UNITYSDK_OFFSET(0xF96B0)

namespace RPG::Client {
namespace offsets {
struct FindChestMarkConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66831u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneID = 0x0u;
    static constexpr ::std::size_t kField_FloorID = 0x4u;
    static constexpr ::std::size_t kField_GroupID = 0x8u;
    static constexpr ::std::size_t kField_ConfigID = 0xCu;
    static constexpr ::std::size_t kField_LittleGameEntityID = 0x10u;
    static constexpr ::std::uintptr_t kRva_GetGotoMapParam = 0xF9680u;
    static constexpr ::std::uintptr_t kRva_GetIconAttachConfig = 0xF9690u;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedReplace = 0xF96A0u;
    static constexpr ::std::uintptr_t kRva_m_GetChestGroupPropertyRow = 0xF96B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FindChestMarkConfig_TypeDefinitionIndex = 66831u;
#pragma pack(push, 1)
struct FindChestMarkConfig {
    ::System::UInt32 PlaneID; // 0x0
    ::System::UInt32 FloorID; // 0x4
    ::System::UInt32 GroupID; // 0x8
    ::System::UInt32 ConfigID; // 0xC
    ::System::UInt32 LittleGameEntityID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetGotoMapParam = ::RPG::Client::GotoMapParam* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGotoMapParam { static constexpr ::std::uintptr_t rva = 0xF9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGotoMapParam"; using Fn = Fn_GetGotoMapParam; };
    ::RPG::Client::GotoMapParam* GetGotoMapParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMARKCONFIG_GETGOTOMAPPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GotoMapParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMARKCONFIG_GETGOTOMAPPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIconAttachConfig = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetIconAttachConfig { static constexpr ::std::uintptr_t rva = 0xF9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconAttachConfig"; using Fn = Fn_GetIconAttachConfig; };
    ::System::Boolean GetIconAttachConfig(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMARKCONFIG_GETICONATTACHCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMARKCONFIG_GETICONATTACHCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CheckNeedReplace = ::System::Boolean (*)(void*, ::RPG::GameCore::SpecialChestFindDataRow*, ::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*);
    struct Hook_m_CheckNeedReplace { static constexpr ::std::uintptr_t rva = 0xF96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckNeedReplace"; using Fn = Fn_m_CheckNeedReplace; };
    ::System::Boolean m_CheckNeedReplace(::RPG::GameCore::SpecialChestFindDataRow* a1, ::RPG::Client::NavMap::IMapDataSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMARKCONFIG_CHECKNEEDREPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SpecialChestFindDataRow*, ::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMARKCONFIG_CHECKNEEDREPLACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetChestGroupPropertyRow = ::RPG::GameCore::ChestGroupPropertyRow* (*)(void*, ::RPG::GameCore::SpecialChestFindDataRow*, const ::MethodInfo*);
    struct Hook_m_GetChestGroupPropertyRow { static constexpr ::std::uintptr_t rva = 0xF96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChestGroupPropertyRow"; using Fn = Fn_m_GetChestGroupPropertyRow; };
    ::RPG::GameCore::ChestGroupPropertyRow* m_GetChestGroupPropertyRow(::RPG::GameCore::SpecialChestFindDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMARKCONFIG_GETCHESTGROUPPROPERTYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChestGroupPropertyRow* (*)(void*, ::RPG::GameCore::SpecialChestFindDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMARKCONFIG_GETCHESTGROUPPROPERTYROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FindChestMarkConfig) == 0x14, "FindChestMarkConfig size mismatch");
static_assert(offsetof(FindChestMarkConfig, PlaneID) == 0x0, "FindChestMarkConfig.PlaneID offset mismatch");
static_assert(offsetof(FindChestMarkConfig, FloorID) == 0x4, "FindChestMarkConfig.FloorID offset mismatch");
static_assert(offsetof(FindChestMarkConfig, GroupID) == 0x8, "FindChestMarkConfig.GroupID offset mismatch");
static_assert(offsetof(FindChestMarkConfig, ConfigID) == 0xC, "FindChestMarkConfig.ConfigID offset mismatch");
static_assert(offsetof(FindChestMarkConfig, LittleGameEntityID) == 0x10, "FindChestMarkConfig.LittleGameEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
