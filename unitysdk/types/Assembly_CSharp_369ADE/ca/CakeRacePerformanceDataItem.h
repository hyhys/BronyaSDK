#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA0BD0)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDBA0600)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xDBA0660)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDBA0670)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0xDBA0710)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_CD_OFFSET UNITYSDK_OFFSET(0xDBA07B0)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_DELAY_OFFSET UNITYSDK_OFFSET(0xDBA0850)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_ANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xDBA08F0)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xDBA0980)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xDBA0A40)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_AUDIOTAG_OFFSET UNITYSDK_OFFSET(0xDBA0AE0)
#define RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA0B80)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRacePerformanceDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80046u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformanceID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA0BD0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDBA0600u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceID = 0xDBA0660u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDBA0670u;
    static constexpr ::std::uintptr_t kRva_get_Params = 0xDBA0710u;
    static constexpr ::std::uintptr_t kRva_get_CD = 0xDBA07B0u;
    static constexpr ::std::uintptr_t kRva_get_Delay = 0xDBA0850u;
    static constexpr ::std::uintptr_t kRva_get_AnimTrigger = 0xDBA08F0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xDBA0980u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xDBA0A40u;
    static constexpr ::std::uintptr_t kRva_get_AudioTag = 0xDBA0AE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA0B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRacePerformanceDataItem_TypeDefinitionIndex = 80046u;
#pragma pack(push, 1)
class CakeRacePerformanceDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_PerformanceID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakeRacePerformanceRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDBA0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakeRacePerformanceRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRacePerformanceRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceID { static constexpr ::std::uintptr_t rva = 0xDBA0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceID"; using Fn = Fn_get_PerformanceID; };
    ::System::UInt32 get_PerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_PERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_PERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::CakeRaceTriggerPerformanceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDBA0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::CakeRaceTriggerPerformanceType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceTriggerPerformanceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Params = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Params { static constexpr ::std::uintptr_t rva = 0xDBA0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Params"; using Fn = Fn_get_Params; };
    ::Il2CppArray<::System::String*>* get_Params(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_PARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_PARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CD { static constexpr ::std::uintptr_t rva = 0xDBA07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CD"; using Fn = Fn_get_CD; };
    ::System::Single get_CD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_CD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_CD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Delay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delay { static constexpr ::std::uintptr_t rva = 0xDBA0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delay"; using Fn = Fn_get_Delay; };
    ::System::Single get_Delay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_DELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_DELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimTrigger = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimTrigger { static constexpr ::std::uintptr_t rva = 0xDBA08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimTrigger"; using Fn = Fn_get_AnimTrigger; };
    ::System::String* get_AnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_ANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_ANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xDBA0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xDBA0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioTag = ::RPG::GameCore::CakeRacePerformenceAudioTagType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioTag { static constexpr ::std::uintptr_t rva = 0xDBA0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioTag"; using Fn = Fn_get_AudioTag; };
    ::RPG::GameCore::CakeRacePerformenceAudioTagType get_AudioTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_AUDIOTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRacePerformenceAudioTagType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_GET_AUDIOTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRace::CakeRacePerformanceDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRace::CakeRacePerformanceDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRacePerformanceDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEPERFORMANCEDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRacePerformanceDataItem) == 0x18, "CakeRacePerformanceDataItem size mismatch");
static_assert(offsetof(CakeRacePerformanceDataItem, m_PerformanceID_k_u_BackingField) == 0x10, "CakeRacePerformanceDataItem.m_PerformanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
