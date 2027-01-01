#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE6696E0)
#define RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSTYPE_OFFSET UNITYSDK_OFFSET(0xE6696F0)
#define RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xE669740)
#define RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_PARAM1_OFFSET UNITYSDK_OFFSET(0xE669790)
#define RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSDESC_OFFSET UNITYSDK_OFFSET(0xE669800)
#define RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE669A00)
#define RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSNAME_OFFSET UNITYSDK_OFFSET(0xE669B30)
#define RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_MAZEBUFFNAME_OFFSET UNITYSDK_OFFSET(0xE669C20)
#define RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_MAZEBUFFENHANCECONFIGROW_OFFSET UNITYSDK_OFFSET(0xE669930)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitBonusConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68439u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6696E0u;
    static constexpr ::std::uintptr_t kRva_get_BonusType = 0xE6696F0u;
    static constexpr ::std::uintptr_t kRva_get_BonusThreshold = 0xE669740u;
    static constexpr ::std::uintptr_t kRva_get_Param1 = 0xE669790u;
    static constexpr ::std::uintptr_t kRva_get_BonusDesc = 0xE669800u;
    static constexpr ::std::uintptr_t kRva_get_BonusSimpleDesc = 0xE669A00u;
    static constexpr ::std::uintptr_t kRva_get_BonusName = 0xE669B30u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffName = 0xE669C20u;
    static constexpr ::std::uintptr_t kRva_get_u_MazeBuffEnhanceConfigRow = 0xE669930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitBonusConfig_TypeDefinitionIndex = 68439u;
#pragma pack(push, 1)
class GridFightTraitBonusConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightTraitBonusConfigRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitBonusConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6696E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightTraitBonusConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitBonusConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BonusType = ::RPG::GameCore::GridFightTraitBonusType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusType { static constexpr ::std::uintptr_t rva = 0xE6696F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusType"; using Fn = Fn_get_BonusType; };
    ::RPG::GameCore::GridFightTraitBonusType get_BonusType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitBonusType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusThreshold = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusThreshold { static constexpr ::std::uintptr_t rva = 0xE669740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusThreshold"; using Fn = Fn_get_BonusThreshold; };
    ::System::UInt32 get_BonusThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param1 = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param1 { static constexpr ::std::uintptr_t rva = 0xE669790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param1"; using Fn = Fn_get_Param1; };
    ::RPG::GameCore::FixPoint get_Param1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_PARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_PARAM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusDesc { static constexpr ::std::uintptr_t rva = 0xE669800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusDesc"; using Fn = Fn_get_BonusDesc; };
    ::System::String* get_BonusDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusSimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusSimpleDesc { static constexpr ::std::uintptr_t rva = 0xE669A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusSimpleDesc"; using Fn = Fn_get_BonusSimpleDesc; };
    ::System::String* get_BonusSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSSIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusName { static constexpr ::std::uintptr_t rva = 0xE669B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusName"; using Fn = Fn_get_BonusName; };
    ::System::String* get_BonusName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_BONUSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffName { static constexpr ::std::uintptr_t rva = 0xE669C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffName"; using Fn = Fn_get_MazeBuffName; };
    ::System::String* get_MazeBuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_MAZEBUFFNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_MAZEBUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MazeBuffEnhanceConfigRow = ::RPG::GameCore::GridFightMazeBuffEnhanceConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MazeBuffEnhanceConfigRow { static constexpr ::std::uintptr_t rva = 0xE669930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MazeBuffEnhanceConfigRow"; using Fn = Fn_get_u_MazeBuffEnhanceConfigRow; };
    ::RPG::GameCore::GridFightMazeBuffEnhanceConfigRow* get_u_MazeBuffEnhanceConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_MAZEBUFFENHANCECONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightMazeBuffEnhanceConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITBONUSCONFIG_GET_MAZEBUFFENHANCECONFIGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitBonusConfig) == 0x18, "GridFightTraitBonusConfig size mismatch");
static_assert(offsetof(GridFightTraitBonusConfig, m_Row) == 0x10, "GridFightTraitBonusConfig.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
