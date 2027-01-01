#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE42B8D0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE42B860)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE42BA70)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xE42BA80)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xE42BA90)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_DIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xE42BAA0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE42BAB0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE42BAC0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xE42BAD0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_ISPROMOTION_OFFSET UNITYSDK_OFFSET(0xE42BAE0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0xE42BAF0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0xE42BB00)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE42BB10)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_DIVISIONLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE42BB20)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xE42BB30)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONEXTRAREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xE42BB80)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONICON_OFFSET UNITYSDK_OFFSET(0xE42BBD0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONSHOWPIC_OFFSET UNITYSDK_OFFSET(0xE42BC20)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONNAMEFORSTAGE_OFFSET UNITYSDK_OFFSET(0xE42BC70)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONNAME_OFFSET UNITYSDK_OFFSET(0xE42C070)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONABBR_OFFSET UNITYSDK_OFFSET(0xE42C0C0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_ISNEWBIEDIVISION_OFFSET UNITYSDK_OFFSET(0xE42C150)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_PREVDIVISIONID_OFFSET UNITYSDK_OFFSET(0xE42C290)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GETDIVISIONNAME_OFFSET UNITYSDK_OFFSET(0xE42BCC0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE42C3F0)

namespace RPG::Client {
namespace offsets {
struct GridFightDivisionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67256u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DivisionLevelConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SeasonID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PrevDivisionID = 0x24u;
    static constexpr ::std::size_t kField_m_DivisionLevel_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsPromotion_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_GetConfigImpl = 0xF8A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42B8D0u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE42B860u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE42BA70u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE42BA80u;
    static constexpr ::std::uintptr_t kRva_get_DivisionLevel = 0xE42BA90u;
    static constexpr ::std::uintptr_t kRva_set_DivisionLevel = 0xE42BAA0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xE42BAB0u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xE42BAC0u;
    static constexpr ::std::uintptr_t kRva_get_IsPromotion = 0xE42BAD0u;
    static constexpr ::std::uintptr_t kRva_set_IsPromotion = 0xE42BAE0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonID = 0xE42BAF0u;
    static constexpr ::std::uintptr_t kRva_set_SeasonID = 0xE42BB00u;
    static constexpr ::std::uintptr_t kRva_get_DivisionLevelConfig = 0xE42BB10u;
    static constexpr ::std::uintptr_t kRva_set_DivisionLevelConfig = 0xE42BB20u;
    static constexpr ::std::uintptr_t kRva_get_DivisionRewardQuest = 0xE42BB30u;
    static constexpr ::std::uintptr_t kRva_get_DivisionExtraRewardQuest = 0xE42BB80u;
    static constexpr ::std::uintptr_t kRva_get_DivisionIcon = 0xE42BBD0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionShowPic = 0xE42BC20u;
    static constexpr ::std::uintptr_t kRva_get_DivisionNameForStage = 0xE42BC70u;
    static constexpr ::std::uintptr_t kRva_get_DivisionName = 0xE42C070u;
    static constexpr ::std::uintptr_t kRva_get_DivisionAbbr = 0xE42C0C0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewBieDivision = 0xE42C150u;
    static constexpr ::std::uintptr_t kRva_get_PrevDivisionID = 0xE42C290u;
    static constexpr ::std::uintptr_t kRva_m_GetDivisionName = 0xE42BCC0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE42C3F0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDivisionConfig_TypeDefinitionIndex = 67256u;
#pragma pack(push, 1)
class GridFightDivisionConfig : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightDivisionLevelConfig* m_DivisionLevelConfig_k_u_BackingField; // 0x10
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x18
    ::System::UInt32 m_SeasonID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t m_PrevDivisionID[0x8]; // 0x24 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_DivisionLevel_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsPromotion_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetConfigImpl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightDivisionConfig_TypeDefinitionIndex, 0xF8A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightDivisionConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE42B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightDivisionConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightDivisionConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE42BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE42BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionLevel { static constexpr ::std::uintptr_t rva = 0xE42BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionLevel"; using Fn = Fn_get_DivisionLevel; };
    ::System::UInt32 get_DivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionLevel { static constexpr ::std::uintptr_t rva = 0xE42BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionLevel"; using Fn = Fn_set_DivisionLevel; };
    ::System::Void set_DivisionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_DIVISIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_DIVISIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xE42BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xE42BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPromotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPromotion { static constexpr ::std::uintptr_t rva = 0xE42BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPromotion"; using Fn = Fn_get_IsPromotion; };
    ::System::Boolean get_IsPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_ISPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_ISPROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPromotion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPromotion { static constexpr ::std::uintptr_t rva = 0xE42BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPromotion"; using Fn = Fn_set_IsPromotion; };
    ::System::Void set_IsPromotion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_ISPROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_ISPROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonID { static constexpr ::std::uintptr_t rva = 0xE42BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonID"; using Fn = Fn_get_SeasonID; };
    ::System::UInt32 get_SeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_SEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_SEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeasonID { static constexpr ::std::uintptr_t rva = 0xE42BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonID"; using Fn = Fn_set_SeasonID; };
    ::System::Void set_SeasonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_SEASONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_SEASONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionLevelConfig = ::RPG::Client::GridFightDivisionLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionLevelConfig { static constexpr ::std::uintptr_t rva = 0xE42BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionLevelConfig"; using Fn = Fn_get_DivisionLevelConfig; };
    ::RPG::Client::GridFightDivisionLevelConfig* get_DivisionLevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONLEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightDivisionLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONLEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionLevelConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightDivisionLevelConfig*, const ::MethodInfo*);
    struct Hook_set_DivisionLevelConfig { static constexpr ::std::uintptr_t rva = 0xE42BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionLevelConfig"; using Fn = Fn_set_DivisionLevelConfig; };
    ::System::Void set_DivisionLevelConfig(::RPG::Client::GridFightDivisionLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_DIVISIONLEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightDivisionLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_SET_DIVISIONLEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionRewardQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionRewardQuest { static constexpr ::std::uintptr_t rva = 0xE42BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionRewardQuest"; using Fn = Fn_get_DivisionRewardQuest; };
    ::System::UInt32 get_DivisionRewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONREWARDQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONREWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionExtraRewardQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionExtraRewardQuest { static constexpr ::std::uintptr_t rva = 0xE42BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionExtraRewardQuest"; using Fn = Fn_get_DivisionExtraRewardQuest; };
    ::System::UInt32 get_DivisionExtraRewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONEXTRAREWARDQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONEXTRAREWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionIcon { static constexpr ::std::uintptr_t rva = 0xE42BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionIcon"; using Fn = Fn_get_DivisionIcon; };
    ::System::String* get_DivisionIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionShowPic = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionShowPic { static constexpr ::std::uintptr_t rva = 0xE42BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionShowPic"; using Fn = Fn_get_DivisionShowPic; };
    ::System::String* get_DivisionShowPic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONSHOWPIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONSHOWPIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionNameForStage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionNameForStage { static constexpr ::std::uintptr_t rva = 0xE42BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionNameForStage"; using Fn = Fn_get_DivisionNameForStage; };
    ::System::String* get_DivisionNameForStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONNAMEFORSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONNAMEFORSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionName { static constexpr ::std::uintptr_t rva = 0xE42C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionName"; using Fn = Fn_get_DivisionName; };
    ::System::String* get_DivisionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionAbbr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionAbbr { static constexpr ::std::uintptr_t rva = 0xE42C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionAbbr"; using Fn = Fn_get_DivisionAbbr; };
    ::System::String* get_DivisionAbbr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONABBR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_DIVISIONABBR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewBieDivision = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewBieDivision { static constexpr ::std::uintptr_t rva = 0xE42C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewBieDivision"; using Fn = Fn_get_IsNewBieDivision; };
    ::System::Boolean get_IsNewBieDivision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_ISNEWBIEDIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_ISNEWBIEDIVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrevDivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevDivisionID { static constexpr ::std::uintptr_t rva = 0xE42C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevDivisionID"; using Fn = Fn_get_PrevDivisionID; };
    ::System::UInt32 get_PrevDivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_PREVDIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GET_PREVDIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDivisionName = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetDivisionName { static constexpr ::std::uintptr_t rva = 0xE42BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDivisionName"; using Fn = Fn_m_GetDivisionName; };
    ::System::String* m_GetDivisionName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GETDIVISIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_GETDIVISIONNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::GridFightDivisionConfig*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE42C3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::GridFightDivisionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightDivisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONCONFIG_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::GridFightDivisionConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDivisionConfig) == 0x38, "GridFightDivisionConfig size mismatch");
static_assert(offsetof(GridFightDivisionConfig, m_DivisionLevelConfig_k_u_BackingField) == 0x10, "GridFightDivisionConfig.m_DivisionLevelConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionConfig, m_Progress_k_u_BackingField) == 0x18, "GridFightDivisionConfig.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionConfig, m_SeasonID_k_u_BackingField) == 0x1C, "GridFightDivisionConfig.m_SeasonID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionConfig, m_ID_k_u_BackingField) == 0x20, "GridFightDivisionConfig.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionConfig, m_PrevDivisionID) == 0x24, "GridFightDivisionConfig.m_PrevDivisionID offset mismatch");
static_assert(offsetof(GridFightDivisionConfig, m_DivisionLevel_k_u_BackingField) == 0x2C, "GridFightDivisionConfig.m_DivisionLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionConfig, m_IsPromotion_k_u_BackingField) == 0x30, "GridFightDivisionConfig.m_IsPromotion_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
