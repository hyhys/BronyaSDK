#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA9330)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA9260)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_INIT_OFFSET UNITYSDK_OFFSET(0xDBA9340)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_INITFIGHTEFFECTSHOWINFO_OFFSET UNITYSDK_OFFSET(0xDBA9480)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xDBA9550)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDBA9560)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDBA96A0)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xDBA9780)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDBA9820)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_ABILITYJSON_OFFSET UNITYSDK_OFFSET(0xDBA93D0)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_SHOWDURATIONMS_OFFSET UNITYSDK_OFFSET(0xDBA98D0)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_SET_SHOWDURATIONMS_OFFSET UNITYSDK_OFFSET(0xDBA98E0)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_EXECUTEBEFOREBEGINDELAY_OFFSET UNITYSDK_OFFSET(0xDBA98F0)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_SET_EXECUTEBEFOREBEGINDELAY_OFFSET UNITYSDK_OFFSET(0xDBA9900)
#define RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDBA9640)

namespace RPG::Client {
namespace offsets {
struct CakeRaceEffectDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65627u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AbilityConfig = 0x10u;
    static constexpr ::std::size_t kField_m_ExecuteBeforeBeginDelay_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ShowDurationMs_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_EffectID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA9330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA9260u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBA9340u;
    static constexpr ::std::uintptr_t kRva_m_InitFightEffectShowInfo = 0xDBA9480u;
    static constexpr ::std::uintptr_t kRva_get_EffectID = 0xDBA9550u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDBA9560u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDBA96A0u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xDBA9780u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDBA9820u;
    static constexpr ::std::uintptr_t kRva_get_AbilityJson = 0xDBA93D0u;
    static constexpr ::std::uintptr_t kRva_get_ShowDurationMs = 0xDBA98D0u;
    static constexpr ::std::uintptr_t kRva_set_ShowDurationMs = 0xDBA98E0u;
    static constexpr ::std::uintptr_t kRva_get_ExecuteBeforeBeginDelay = 0xDBA98F0u;
    static constexpr ::std::uintptr_t kRva_set_ExecuteBeforeBeginDelay = 0xDBA9900u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDBA9640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceEffectDataItem_TypeDefinitionIndex = 65627u;
#pragma pack(push, 1)
class CakeRaceEffectDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceAbilityConfig* m_AbilityConfig; // 0x10
    ::System::Boolean m_ExecuteBeforeBeginDelay_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_ShowDurationMs_k_u_BackingField; // 0x1C
    ::System::UInt32 m_EffectID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceEffectDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceEffectDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceEffectDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBA9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFightEffectShowInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFightEffectShowInfo { static constexpr ::std::uintptr_t rva = 0xDBA9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFightEffectShowInfo"; using Fn = Fn_m_InitFightEffectShowInfo; };
    ::System::Void m_InitFightEffectShowInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_INITFIGHTEFFECTSHOWINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_INITFIGHTEFFECTSHOWINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectID { static constexpr ::std::uintptr_t rva = 0xDBA9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectID"; using Fn = Fn_get_EffectID; };
    ::System::UInt32 get_EffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_EFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_EFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDBA9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDBA96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xDBA9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDBA9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityJson { static constexpr ::std::uintptr_t rva = 0xDBA93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityJson"; using Fn = Fn_get_AbilityJson; };
    ::System::String* get_AbilityJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_ABILITYJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_ABILITYJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowDurationMs = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDurationMs { static constexpr ::std::uintptr_t rva = 0xDBA98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowDurationMs"; using Fn = Fn_get_ShowDurationMs; };
    ::System::UInt32 get_ShowDurationMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_SHOWDURATIONMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_SHOWDURATIONMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowDurationMs = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShowDurationMs { static constexpr ::std::uintptr_t rva = 0xDBA98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowDurationMs"; using Fn = Fn_set_ShowDurationMs; };
    ::System::Void set_ShowDurationMs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_SET_SHOWDURATIONMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_SET_SHOWDURATIONMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExecuteBeforeBeginDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecuteBeforeBeginDelay { static constexpr ::std::uintptr_t rva = 0xDBA98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecuteBeforeBeginDelay"; using Fn = Fn_get_ExecuteBeforeBeginDelay; };
    ::System::Boolean get_ExecuteBeforeBeginDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_EXECUTEBEFOREBEGINDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_EXECUTEBEFOREBEGINDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExecuteBeforeBeginDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ExecuteBeforeBeginDelay { static constexpr ::std::uintptr_t rva = 0xDBA9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExecuteBeforeBeginDelay"; using Fn = Fn_set_ExecuteBeforeBeginDelay; };
    ::System::Void set_ExecuteBeforeBeginDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_SET_EXECUTEBEFOREBEGINDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_SET_EXECUTEBEFOREBEGINDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakeRaceEffectRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDBA9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakeRaceEffectRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceEffectRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceEffectDataItem) == 0x28, "CakeRaceEffectDataItem size mismatch");
static_assert(offsetof(CakeRaceEffectDataItem, m_AbilityConfig) == 0x10, "CakeRaceEffectDataItem.m_AbilityConfig offset mismatch");
static_assert(offsetof(CakeRaceEffectDataItem, m_ExecuteBeforeBeginDelay_k_u_BackingField) == 0x18, "CakeRaceEffectDataItem.m_ExecuteBeforeBeginDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceEffectDataItem, m_ShowDurationMs_k_u_BackingField) == 0x1C, "CakeRaceEffectDataItem.m_ShowDurationMs_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceEffectDataItem, m_EffectID_k_u_BackingField) == 0x20, "CakeRaceEffectDataItem.m_EffectID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
