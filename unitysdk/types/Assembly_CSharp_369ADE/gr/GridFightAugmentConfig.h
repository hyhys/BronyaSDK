#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EC140)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3EEAB0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GETDESCDETAILOBJECT_OFFSET UNITYSDK_OFFSET(0xE3EE380)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE3EC3C0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE3EC4C0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_RAWDESC_OFFSET UNITYSDK_OFFSET(0xE3EC600)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_CHAPTERLIMITLIST_OFFSET UNITYSDK_OFFSET(0xE3ED990)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE3EDA60)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE3EDB30)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xE3EDC00)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_REFTRAITID_OFFSET UNITYSDK_OFFSET(0xE3EDCD0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_REFTRAITSCORE_OFFSET UNITYSDK_OFFSET(0xE3EDDA0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ISOCEFFECTIVE_OFFSET UNITYSDK_OFFSET(0xE3EDE70)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_HASDETAIL_OFFSET UNITYSDK_OFFSET(0xE3EDF20)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_HASEQUIPCONTEXT_OFFSET UNITYSDK_OFFSET(0xE3EE3F0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE3EE0A0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_CURSEASONID_OFFSET UNITYSDK_OFFSET(0xE3EE8D0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_CURSUBSEASONID_OFFSET UNITYSDK_OFFSET(0xE3EE9C0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE3EE830)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67011u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigExpiredRow = 0x10u;
    static constexpr ::std::size_t kField_m_ConfigRow = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_EquipRegex = 0x6E320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EC140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3EEAB0u;
    static constexpr ::std::uintptr_t kRva_GetDescDetailObject = 0xE3EE380u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE3EC3C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE3EC4C0u;
    static constexpr ::std::uintptr_t kRva_get_RawDesc = 0xE3EC600u;
    static constexpr ::std::uintptr_t kRva_get_ChapterLimitList = 0xE3ED990u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE3EDA60u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE3EDB30u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xE3EDC00u;
    static constexpr ::std::uintptr_t kRva_get_RefTraitID = 0xE3EDCD0u;
    static constexpr ::std::uintptr_t kRva_get_RefTraitScore = 0xE3EDDA0u;
    static constexpr ::std::uintptr_t kRva_get_IsOCEffective = 0xE3EDE70u;
    static constexpr ::std::uintptr_t kRva_get_HasDetail = 0xE3EDF20u;
    static constexpr ::std::uintptr_t kRva_get_HasEquipContext = 0xE3EE3F0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xE3EE0A0u;
    static constexpr ::std::uintptr_t kRva_get_CurSeasonID = 0xE3EE8D0u;
    static constexpr ::std::uintptr_t kRva_get_CurSubSeasonID = 0xE3EE9C0u;
    static constexpr ::std::uintptr_t kRva_m_IsExpired = 0xE3EE830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentConfig_TypeDefinitionIndex = 67011u;
#pragma pack(push, 1)
class GridFightAugmentConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightAugmentExpiredConfigRow* m_ConfigExpiredRow; // 0x10
    ::RPG::GameCore::GridFightAugmentConfigRow* m_ConfigRow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_EquipRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAugmentConfig_TypeDefinitionIndex, 0x6E320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3EEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDescDetailObject = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescDetailObject { static constexpr ::std::uintptr_t rva = 0xE3EE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescDetailObject"; using Fn = Fn_GetDescDetailObject; };
    ::Il2CppList<::Il2CppObject*>* GetDescDetailObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GETDESCDETAILOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GETDESCDETAILOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE3EC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE3EC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RawDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawDesc { static constexpr ::std::uintptr_t rva = 0xE3EC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawDesc"; using Fn = Fn_get_RawDesc; };
    ::System::String* get_RawDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_RAWDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_RAWDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterLimitList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterLimitList { static constexpr ::std::uintptr_t rva = 0xE3ED990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterLimitList"; using Fn = Fn_get_ChapterLimitList; };
    ::Il2CppArray<::System::UInt32>* get_ChapterLimitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_CHAPTERLIMITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_CHAPTERLIMITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quality = ::RPG::GameCore::GridFightAugmentQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE3EDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::RPG::GameCore::GridFightAugmentQuality get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightAugmentQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE3EDB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xE3EDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefTraitID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefTraitID { static constexpr ::std::uintptr_t rva = 0xE3EDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefTraitID"; using Fn = Fn_get_RefTraitID; };
    ::Il2CppArray<::System::UInt32>* get_RefTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_REFTRAITID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_REFTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefTraitScore = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefTraitScore { static constexpr ::std::uintptr_t rva = 0xE3EDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefTraitScore"; using Fn = Fn_get_RefTraitScore; };
    ::Il2CppArray<::System::UInt32>* get_RefTraitScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_REFTRAITSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_REFTRAITSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOCEffective = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOCEffective { static constexpr ::std::uintptr_t rva = 0xE3EDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOCEffective"; using Fn = Fn_get_IsOCEffective; };
    ::System::Boolean get_IsOCEffective(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ISOCEFFECTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ISOCEFFECTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDetail { static constexpr ::std::uintptr_t rva = 0xE3EDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDetail"; using Fn = Fn_get_HasDetail; };
    ::System::Boolean get_HasDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_HASDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_HASDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEquipContext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEquipContext { static constexpr ::std::uintptr_t rva = 0xE3EE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEquipContext"; using Fn = Fn_get_HasEquipContext; };
    ::System::Boolean get_HasEquipContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_HASEQUIPCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_HASEQUIPCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xE3EE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSeasonID { static constexpr ::std::uintptr_t rva = 0xE3EE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSeasonID"; using Fn = Fn_get_CurSeasonID; };
    ::System::UInt32 get_CurSeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_CURSEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_CURSEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSubSeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSubSeasonID { static constexpr ::std::uintptr_t rva = 0xE3EE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSubSeasonID"; using Fn = Fn_get_CurSubSeasonID; };
    ::System::UInt32 get_CurSubSeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_CURSUBSEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_GET_CURSUBSEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsExpired { static constexpr ::std::uintptr_t rva = 0xE3EE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsExpired"; using Fn = Fn_m_IsExpired; };
    ::System::Boolean m_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTCONFIG_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentConfig) == 0x20, "GridFightAugmentConfig size mismatch");
static_assert(offsetof(GridFightAugmentConfig, m_ConfigExpiredRow) == 0x10, "GridFightAugmentConfig.m_ConfigExpiredRow offset mismatch");
static_assert(offsetof(GridFightAugmentConfig, m_ConfigRow) == 0x18, "GridFightAugmentConfig.m_ConfigRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
