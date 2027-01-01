#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE544830)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5C3EB0)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE515250)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GETCONFIGBYEFFECTID_OFFSET UNITYSDK_OFFSET(0xE544870)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_ENSUREEFFECTIDCACHE_OFFSET UNITYSDK_OFFSET(0xE544950)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_PETPALID_OFFSET UNITYSDK_OFFSET(0xE544CA0)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_ICON_OFFSET UNITYSDK_OFFSET(0xE544CF0)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_SMALLROUNDICON_OFFSET UNITYSDK_OFFSET(0xE544D60)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_HEADIMAGE_OFFSET UNITYSDK_OFFSET(0xE544DD0)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_FIGUREUP_OFFSET UNITYSDK_OFFSET(0xE544E40)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_FIGUREDOWN_OFFSET UNITYSDK_OFFSET(0xE544EB0)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE544F20)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE544FC0)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_SORT_OFFSET UNITYSDK_OFFSET(0xE5C3E10)
#define RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE5C3E60)

namespace RPG::Client {
namespace offsets {
struct GridFightPetPalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67917u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_IsOCEffective = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_EffectIDToConfig = 0x13250u;
    static constexpr ::std::uint32_t kStatic_m_PetPalIDToConfig = 0x13258u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE544830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5C3EB0u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE515250u;
    static constexpr ::std::uintptr_t kRva_GetConfigByEffectID = 0xE544870u;
    static constexpr ::std::uintptr_t kRva_m_EnsureEffectIDCache = 0xE544950u;
    static constexpr ::std::uintptr_t kRva_get_PetPalID = 0xE544CA0u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xE544CF0u;
    static constexpr ::std::uintptr_t kRva_get_SmallRoundIcon = 0xE544D60u;
    static constexpr ::std::uintptr_t kRva_get_HeadImage = 0xE544DD0u;
    static constexpr ::std::uintptr_t kRva_get_FigureUp = 0xE544E40u;
    static constexpr ::std::uintptr_t kRva_get_FigureDown = 0xE544EB0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE544F20u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE544FC0u;
    static constexpr ::std::uintptr_t kRva_get_Sort = 0xE5C3E10u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE5C3E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPetPalConfig_TypeDefinitionIndex = 67917u;
#pragma pack(push, 1)
class GridFightPetPalConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightPetPalConfigRow* m_Row; // 0x10
    ::System::Boolean IsOCEffective; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightPetPalConfig*>** StaticGet_m_EffectIDToConfig() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightPetPalConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPetPalConfig_TypeDefinitionIndex, 0x13250u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightPetPalConfig*>** StaticGet_m_PetPalIDToConfig() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightPetPalConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPetPalConfig_TypeDefinitionIndex, 0x13258u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE544830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5C3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightPetPalConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE515250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightPetPalConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetConfigByEffectID = ::RPG::Client::GridFightPetPalConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfigByEffectID { static constexpr ::std::uintptr_t rva = 0xE544870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfigByEffectID"; using Fn = Fn_GetConfigByEffectID; };
    static ::RPG::Client::GridFightPetPalConfig* GetConfigByEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GETCONFIGBYEFFECTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GETCONFIGBYEFFECTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_EnsureEffectIDCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_EnsureEffectIDCache { static constexpr ::std::uintptr_t rva = 0xE544950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureEffectIDCache"; using Fn = Fn_m_EnsureEffectIDCache; };
    static ::System::Void m_EnsureEffectIDCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_ENSUREEFFECTIDCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_ENSUREEFFECTIDCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_PetPalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalID { static constexpr ::std::uintptr_t rva = 0xE544CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalID"; using Fn = Fn_get_PetPalID; };
    ::System::UInt32 get_PetPalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_PETPALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_PETPALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xE544CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallRoundIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallRoundIcon { static constexpr ::std::uintptr_t rva = 0xE544D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallRoundIcon"; using Fn = Fn_get_SmallRoundIcon; };
    ::System::String* get_SmallRoundIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_SMALLROUNDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_SMALLROUNDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadImage { static constexpr ::std::uintptr_t rva = 0xE544DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadImage"; using Fn = Fn_get_HeadImage; };
    ::System::String* get_HeadImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_HEADIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_HEADIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigureUp = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigureUp { static constexpr ::std::uintptr_t rva = 0xE544E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigureUp"; using Fn = Fn_get_FigureUp; };
    ::System::String* get_FigureUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_FIGUREUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_FIGUREUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigureDown = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigureDown { static constexpr ::std::uintptr_t rva = 0xE544EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigureDown"; using Fn = Fn_get_FigureDown; };
    ::System::String* get_FigureDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_FIGUREDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_FIGUREDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE544F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE544FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sort = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sort { static constexpr ::std::uintptr_t rva = 0xE5C3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sort"; using Fn = Fn_get_Sort; };
    ::System::UInt32 get_Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_SORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_SORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE5C3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALCONFIG_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPetPalConfig) == 0x20, "GridFightPetPalConfig size mismatch");
static_assert(offsetof(GridFightPetPalConfig, m_Row) == 0x10, "GridFightPetPalConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightPetPalConfig, IsOCEffective) == 0x18, "GridFightPetPalConfig.IsOCEffective offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
