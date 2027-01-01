#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyGridType.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF74D120)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF74D130)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF74D1C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_OVERRITIPS_OFFSET UNITYSDK_OFFSET(0xF74D2B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_RESETTIPS_OFFSET UNITYSDK_OFFSET(0xF74D260)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_TRYTRIGGERTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF74D300)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GETSPECIALSHOWIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF74D3A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GETGRIDICONPATH_OFFSET UNITYSDK_OFFSET(0xF74D460)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GETTIPSCONTENT_OFFSET UNITYSDK_OFFSET(0xF74D840)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF74D910)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF74D920)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_GRIDTYPE_OFFSET UNITYSDK_OFFSET(0xF74D6C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF74D660)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_MUSTSTOP_OFFSET UNITYSDK_OFFSET(0xF74D930)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_ISRARE_OFFSET UNITYSDK_OFFSET(0xF74DA50)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyGridData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77718u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideTipsContent = 0x10u;
    static constexpr ::std::size_t kField_m_GridType = 0x18u;
    static constexpr ::std::size_t kField_m_GridID = 0x1Cu;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF74D120u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF74D130u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF74D1C0u;
    static constexpr ::std::uintptr_t kRva_OverriTips = 0xF74D2B0u;
    static constexpr ::std::uintptr_t kRva_ResetTips = 0xF74D260u;
    static constexpr ::std::uintptr_t kRva_TryTriggerTutorial = 0xF74D300u;
    static constexpr ::std::uintptr_t kRva_GetSpecialShowImagePath = 0xF74D3A0u;
    static constexpr ::std::uintptr_t kRva_GetGridIconPath = 0xF74D460u;
    static constexpr ::std::uintptr_t kRva_GetTipsContent = 0xF74D840u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xF74D910u;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xF74D920u;
    static constexpr ::std::uintptr_t kRva_get_GridType = 0xF74D6C0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF74D660u;
    static constexpr ::std::uintptr_t kRva_get_MustStop = 0xF74D930u;
    static constexpr ::std::uintptr_t kRva_get_IsRare = 0xF74DA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyGridData_TypeDefinitionIndex = 77718u;
#pragma pack(push, 1)
class TrainPartyGridData : public ::Il2CppObject {
public:
    ::System::String* m_OverrideTipsContent; // 0x10
    ::RPG::GameCore::TrainPartyGridType m_GridType; // 0x18
    ::System::UInt32 m_GridID; // 0x1C
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF74D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TrainParty::TrainPartyGridData* (*)(::CNLAOMCKFKD*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF74D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrainParty::TrainPartyGridData* Create(::CNLAOMCKFKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyGridData* (*)(::CNLAOMCKFKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CNLAOMCKFKD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF74D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CNLAOMCKFKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNLAOMCKFKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverriTips = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OverriTips { static constexpr ::std::uintptr_t rva = 0xF74D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverriTips"; using Fn = Fn_OverriTips; };
    ::System::Void OverriTips(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_OVERRITIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_OVERRITIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetTips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTips { static constexpr ::std::uintptr_t rva = 0xF74D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTips"; using Fn = Fn_ResetTips; };
    ::System::Void ResetTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_RESETTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_RESETTIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTriggerTutorial = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryTriggerTutorial { static constexpr ::std::uintptr_t rva = 0xF74D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerTutorial"; using Fn = Fn_TryTriggerTutorial; };
    ::System::Void TryTriggerTutorial(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_TRYTRIGGERTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_TRYTRIGGERTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpecialShowImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialShowImagePath { static constexpr ::std::uintptr_t rva = 0xF74D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialShowImagePath"; using Fn = Fn_GetSpecialShowImagePath; };
    ::System::String* GetSpecialShowImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GETSPECIALSHOWIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GETSPECIALSHOWIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGridIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGridIconPath { static constexpr ::std::uintptr_t rva = 0xF74D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridIconPath"; using Fn = Fn_GetGridIconPath; };
    ::System::String* GetGridIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GETGRIDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GETGRIDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTipsContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTipsContent { static constexpr ::std::uintptr_t rva = 0xF74D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTipsContent"; using Fn = Fn_GetTipsContent; };
    ::System::String* GetTipsContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GETTIPSCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GETTIPSCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xF74D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xF74D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GridType = ::RPG::GameCore::TrainPartyGridType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridType { static constexpr ::std::uintptr_t rva = 0xF74D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridType"; using Fn = Fn_get_GridType; };
    ::RPG::GameCore::TrainPartyGridType get_GridType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_GRIDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyGridType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_GRIDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TrainPartyGridConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF74D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TrainPartyGridConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyGridConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MustStop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MustStop { static constexpr ::std::uintptr_t rva = 0xF74D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MustStop"; using Fn = Fn_get_MustStop; };
    ::System::Boolean get_MustStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_MUSTSTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_MUSTSTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRare = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRare { static constexpr ::std::uintptr_t rva = 0xF74DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRare"; using Fn = Fn_get_IsRare; };
    ::System::Boolean get_IsRare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_ISRARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGRIDDATA_GET_ISRARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyGridData) == 0x28, "TrainPartyGridData size mismatch");
static_assert(offsetof(TrainPartyGridData, m_OverrideTipsContent) == 0x10, "TrainPartyGridData.m_OverrideTipsContent offset mismatch");
static_assert(offsetof(TrainPartyGridData, m_GridType) == 0x18, "TrainPartyGridData.m_GridType offset mismatch");
static_assert(offsetof(TrainPartyGridData, m_GridID) == 0x1C, "TrainPartyGridData.m_GridID offset mismatch");
static_assert(offsetof(TrainPartyGridData, m_UniqueID_k_u_BackingField) == 0x20, "TrainPartyGridData.m_UniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
