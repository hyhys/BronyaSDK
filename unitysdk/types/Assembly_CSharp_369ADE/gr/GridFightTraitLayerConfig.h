#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE677A90)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xE678030)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE67BFE0)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE685760)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_TRAITMEMBERPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE685920)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_ALLMEMBERPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE685970)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_BEPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE6859C0)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_MAZEBUFFDESC_OFFSET UNITYSDK_OFFSET(0xE685A10)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_MAZEBUFFSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE685B50)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_BUFFPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE685C90)
#define RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_BUFFPLUSPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE685CF0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitLayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68541u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_MazeBuffRow = 0x18u;
    static constexpr ::std::size_t kField_m_MazeBuffPlusRow = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE677A90u;
    static constexpr ::std::uintptr_t kRva_get_Layer = 0xE678030u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE67BFE0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE685760u;
    static constexpr ::std::uintptr_t kRva_get_TraitMemberPropertyList = 0xE685920u;
    static constexpr ::std::uintptr_t kRva_get_AllMemberPropertyList = 0xE685970u;
    static constexpr ::std::uintptr_t kRva_get_BEPropertyList = 0xE6859C0u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffDesc = 0xE685A10u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffSimpleDesc = 0xE685B50u;
    static constexpr ::std::uintptr_t kRva_get_BuffParamList = 0xE685C90u;
    static constexpr ::std::uintptr_t kRva_get_BuffPlusParamList = 0xE685CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitLayerConfig_TypeDefinitionIndex = 68541u;
#pragma pack(push, 1)
class GridFightTraitLayerConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightTraitLayerConfigRow* m_Row; // 0x10
    ::RPG::GameCore::MazeBuffRow* m_MazeBuffRow; // 0x18
    ::RPG::GameCore::GridFightTraitMazebuffPlusConfigRow* m_MazeBuffPlusRow; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitLayerConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE677A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightTraitLayerConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitLayerConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Layer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layer { static constexpr ::std::uintptr_t rva = 0xE678030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Layer"; using Fn = Fn_get_Layer; };
    ::System::UInt32 get_Layer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_LAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_LAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quality = ::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE67BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::RPG::GameCore::GridFightTrailLayerQuality get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE685760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitMemberPropertyList = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitMemberPropertyList { static constexpr ::std::uintptr_t rva = 0xE685920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitMemberPropertyList"; using Fn = Fn_get_TraitMemberPropertyList; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_TraitMemberPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_TRAITMEMBERPROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_TRAITMEMBERPROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllMemberPropertyList = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMemberPropertyList { static constexpr ::std::uintptr_t rva = 0xE685970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMemberPropertyList"; using Fn = Fn_get_AllMemberPropertyList; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_AllMemberPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_ALLMEMBERPROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_ALLMEMBERPROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BEPropertyList = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BEPropertyList { static constexpr ::std::uintptr_t rva = 0xE6859C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BEPropertyList"; using Fn = Fn_get_BEPropertyList; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_BEPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_BEPROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_BEPROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffDesc { static constexpr ::std::uintptr_t rva = 0xE685A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffDesc"; using Fn = Fn_get_MazeBuffDesc; };
    ::System::String* get_MazeBuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_MAZEBUFFDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_MAZEBUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffSimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffSimpleDesc { static constexpr ::std::uintptr_t rva = 0xE685B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffSimpleDesc"; using Fn = Fn_get_MazeBuffSimpleDesc; };
    ::System::String* get_MazeBuffSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_MAZEBUFFSIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_MAZEBUFFSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffParamList { static constexpr ::std::uintptr_t rva = 0xE685C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffParamList"; using Fn = Fn_get_BuffParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_BuffParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_BUFFPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_BUFFPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffPlusParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffPlusParamList { static constexpr ::std::uintptr_t rva = 0xE685CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffPlusParamList"; using Fn = Fn_get_BuffPlusParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_BuffPlusParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_BUFFPLUSPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITLAYERCONFIG_GET_BUFFPLUSPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitLayerConfig) == 0x28, "GridFightTraitLayerConfig size mismatch");
static_assert(offsetof(GridFightTraitLayerConfig, m_Row) == 0x10, "GridFightTraitLayerConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfig, m_MazeBuffRow) == 0x18, "GridFightTraitLayerConfig.m_MazeBuffRow offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfig, m_MazeBuffPlusRow) == 0x20, "GridFightTraitLayerConfig.m_MazeBuffPlusRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
