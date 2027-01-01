#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF8CDB0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GETOPTIONPROBABILITY_OFFSET UNITYSDK_OFFSET(0xEF8DD80)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xEF8DF40)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xEF8DF50)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OPTIONDESC_OFFSET UNITYSDK_OFFSET(0xEF8DF60)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OPTIONDESC_OFFSET UNITYSDK_OFFSET(0xEF8DF70)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OPTIONBUBBLETALK_OFFSET UNITYSDK_OFFSET(0xEF8DF80)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OPTIONBUBBLETALK_OFFSET UNITYSDK_OFFSET(0xEF8DF90)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_RESULTDICT_OFFSET UNITYSDK_OFFSET(0xEF8DFA0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_RESULTDICT_OFFSET UNITYSDK_OFFSET(0xEF8DFB0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_ISSINGLEOPTION_OFFSET UNITYSDK_OFFSET(0xEF8DFC0)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_ISALLRESULTGOT_OFFSET UNITYSDK_OFFSET(0xEF8E020)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OWNEREVENTDATA_OFFSET UNITYSDK_OFFSET(0xEF8E170)
#define RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OWNEREVENTDATA_OFFSET UNITYSDK_OFFSET(0xEF8E180)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarEventOptionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69677u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerEventData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ResultDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OptionID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OptionDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OptionBubbleTalk_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF8CDB0u;
    static constexpr ::std::uintptr_t kRva_m_GetOptionProbability = 0xEF8DD80u;
    static constexpr ::std::uintptr_t kRva_get_OptionID = 0xEF8DF40u;
    static constexpr ::std::uintptr_t kRva_set_OptionID = 0xEF8DF50u;
    static constexpr ::std::uintptr_t kRva_get_OptionDesc = 0xEF8DF60u;
    static constexpr ::std::uintptr_t kRva_set_OptionDesc = 0xEF8DF70u;
    static constexpr ::std::uintptr_t kRva_get_OptionBubbleTalk = 0xEF8DF80u;
    static constexpr ::std::uintptr_t kRva_set_OptionBubbleTalk = 0xEF8DF90u;
    static constexpr ::std::uintptr_t kRva_get_ResultDict = 0xEF8DFA0u;
    static constexpr ::std::uintptr_t kRva_set_ResultDict = 0xEF8DFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSingleOption = 0xEF8DFC0u;
    static constexpr ::std::uintptr_t kRva_get_IsAllResultGot = 0xEF8E020u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEventData = 0xEF8E170u;
    static constexpr ::std::uintptr_t kRva_set_OwnerEventData = 0xEF8E180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarEventOptionData_TypeDefinitionIndex = 69677u;
#pragma pack(push, 1)
class PlanetFesAvatarEventOptionData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PlanetFesAvatarEventOptionData__u_u_c;
    ::RPG::Client::PlanetFesAvatarEventData* m_OwnerEventData_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarEventOptionResultData*>* m_ResultDict_k_u_BackingField; // 0x18
    ::System::UInt32 m_OptionID_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_OptionDesc_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_OptionBubbleTalk_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PlanetFesAvatarEventData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF8CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::PlanetFesAvatarEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PlanetFesAvatarEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOptionProbability = ::System::UInt32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetOptionProbability { static constexpr ::std::uintptr_t rva = 0xEF8DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOptionProbability"; using Fn = Fn_m_GetOptionProbability; };
    ::System::UInt32 m_GetOptionProbability(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GETOPTIONPROBABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GETOPTIONPROBABILITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionID { static constexpr ::std::uintptr_t rva = 0xEF8DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionID"; using Fn = Fn_get_OptionID; };
    ::System::UInt32 get_OptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OptionID { static constexpr ::std::uintptr_t rva = 0xEF8DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionID"; using Fn = Fn_set_OptionID; };
    ::System::Void set_OptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionDesc { static constexpr ::std::uintptr_t rva = 0xEF8DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionDesc"; using Fn = Fn_get_OptionDesc; };
    ::RPG::Client::TextID get_OptionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OPTIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OPTIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_OptionDesc { static constexpr ::std::uintptr_t rva = 0xEF8DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionDesc"; using Fn = Fn_set_OptionDesc; };
    ::System::Void set_OptionDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OPTIONDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OPTIONDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionBubbleTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionBubbleTalk { static constexpr ::std::uintptr_t rva = 0xEF8DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionBubbleTalk"; using Fn = Fn_get_OptionBubbleTalk; };
    ::RPG::Client::TextID get_OptionBubbleTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OPTIONBUBBLETALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OPTIONBUBBLETALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionBubbleTalk = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_OptionBubbleTalk { static constexpr ::std::uintptr_t rva = 0xEF8DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionBubbleTalk"; using Fn = Fn_set_OptionBubbleTalk; };
    ::System::Void set_OptionBubbleTalk(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OPTIONBUBBLETALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OPTIONBUBBLETALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarEventOptionResultData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultDict { static constexpr ::std::uintptr_t rva = 0xEF8DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultDict"; using Fn = Fn_get_ResultDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarEventOptionResultData*>* get_ResultDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_RESULTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarEventOptionResultData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_RESULTDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarEventOptionResultData*>*, const ::MethodInfo*);
    struct Hook_set_ResultDict { static constexpr ::std::uintptr_t rva = 0xEF8DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultDict"; using Fn = Fn_set_ResultDict; };
    ::System::Void set_ResultDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarEventOptionResultData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_RESULTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesAvatarEventOptionResultData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_RESULTDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSingleOption = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSingleOption { static constexpr ::std::uintptr_t rva = 0xEF8DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSingleOption"; using Fn = Fn_get_IsSingleOption; };
    ::System::Boolean get_IsSingleOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_ISSINGLEOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_ISSINGLEOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllResultGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllResultGot { static constexpr ::std::uintptr_t rva = 0xEF8E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllResultGot"; using Fn = Fn_get_IsAllResultGot; };
    ::System::Boolean get_IsAllResultGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_ISALLRESULTGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_ISALLRESULTGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEventData = ::RPG::Client::PlanetFesAvatarEventData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEventData { static constexpr ::std::uintptr_t rva = 0xEF8E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerEventData"; using Fn = Fn_get_OwnerEventData; };
    ::RPG::Client::PlanetFesAvatarEventData* get_OwnerEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OWNEREVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarEventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_GET_OWNEREVENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerEventData = ::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarEventData*, const ::MethodInfo*);
    struct Hook_set_OwnerEventData { static constexpr ::std::uintptr_t rva = 0xEF8E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerEventData"; using Fn = Fn_set_OwnerEventData; };
    ::System::Void set_OwnerEventData(::RPG::Client::PlanetFesAvatarEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OWNEREVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTOPTIONDATA_SET_OWNEREVENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarEventOptionData) == 0x48, "PlanetFesAvatarEventOptionData size mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionData, m_OwnerEventData_k_u_BackingField) == 0x10, "PlanetFesAvatarEventOptionData.m_OwnerEventData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionData, m_ResultDict_k_u_BackingField) == 0x18, "PlanetFesAvatarEventOptionData.m_ResultDict_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionData, m_OptionID_k_u_BackingField) == 0x20, "PlanetFesAvatarEventOptionData.m_OptionID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionData, m_OptionDesc_k_u_BackingField) == 0x28, "PlanetFesAvatarEventOptionData.m_OptionDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionData, m_OptionBubbleTalk_k_u_BackingField) == 0x38, "PlanetFesAvatarEventOptionData.m_OptionBubbleTalk_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
