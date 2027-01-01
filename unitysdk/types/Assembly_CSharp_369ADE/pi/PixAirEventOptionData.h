#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5A600)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF5A4A0)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_ISCOSTENOUGH_OFFSET UNITYSDK_OFFSET(0xEF5A610)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xEF5A800)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xEF5A810)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xEF5A820)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xEF5A830)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_TRIGGERCONTENTID_OFFSET UNITYSDK_OFFSET(0xEF5A840)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_TRIGGERCONTENTID_OFFSET UNITYSDK_OFFSET(0xEF5A850)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_DESCRIBE_OFFSET UNITYSDK_OFFSET(0xEF5A860)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_DESCRIBE_OFFSET UNITYSDK_OFFSET(0xEF5A870)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_EFFECTDESCRIBE_OFFSET UNITYSDK_OFFSET(0xEF5A880)
#define RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_EFFECTDESCRIBE_OFFSET UNITYSDK_OFFSET(0xEF5A890)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEventOptionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84032u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BasicCost = 0x10u;
    static constexpr ::std::size_t kField_m_EventID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EffectDescribe_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OptionID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TriggerContentID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Describe_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5A600u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF5A4A0u;
    static constexpr ::std::uintptr_t kRva_IsCostEnough = 0xEF5A610u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xEF5A800u;
    static constexpr ::std::uintptr_t kRva_set_EventID = 0xEF5A810u;
    static constexpr ::std::uintptr_t kRva_get_OptionID = 0xEF5A820u;
    static constexpr ::std::uintptr_t kRva_set_OptionID = 0xEF5A830u;
    static constexpr ::std::uintptr_t kRva_get_TriggerContentID = 0xEF5A840u;
    static constexpr ::std::uintptr_t kRva_set_TriggerContentID = 0xEF5A850u;
    static constexpr ::std::uintptr_t kRva_get_Describe = 0xEF5A860u;
    static constexpr ::std::uintptr_t kRva_set_Describe = 0xEF5A870u;
    static constexpr ::std::uintptr_t kRva_get_EffectDescribe = 0xEF5A880u;
    static constexpr ::std::uintptr_t kRva_set_EffectDescribe = 0xEF5A890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEventOptionData_TypeDefinitionIndex = 84032u;
#pragma pack(push, 1)
class PixAirEventOptionData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::PixAirBasicType, ::System::UInt32>* m_BasicCost; // 0x10
    ::System::UInt32 m_EventID_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_EffectDescribe_k_u_BackingField; // 0x20
    ::System::UInt32 m_OptionID_k_u_BackingField; // 0x30
    ::System::UInt32 m_TriggerContentID_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Describe_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEventOptionData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF5A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEventOptionData* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEventOptionData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsCostEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCostEnough { static constexpr ::std::uintptr_t rva = 0xEF5A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCostEnough"; using Fn = Fn_IsCostEnough; };
    ::System::Boolean IsCostEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_ISCOSTENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_ISCOSTENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xEF5A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventID { static constexpr ::std::uintptr_t rva = 0xEF5A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventID"; using Fn = Fn_set_EventID; };
    ::System::Void set_EventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionID { static constexpr ::std::uintptr_t rva = 0xEF5A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionID"; using Fn = Fn_get_OptionID; };
    ::System::UInt32 get_OptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_OPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_OPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OptionID { static constexpr ::std::uintptr_t rva = 0xEF5A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionID"; using Fn = Fn_set_OptionID; };
    ::System::Void set_OptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_OPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_OPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerContentID { static constexpr ::std::uintptr_t rva = 0xEF5A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerContentID"; using Fn = Fn_get_TriggerContentID; };
    ::System::UInt32 get_TriggerContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_TRIGGERCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_TRIGGERCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TriggerContentID { static constexpr ::std::uintptr_t rva = 0xEF5A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerContentID"; using Fn = Fn_set_TriggerContentID; };
    ::System::Void set_TriggerContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_TRIGGERCONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_TRIGGERCONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Describe = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Describe { static constexpr ::std::uintptr_t rva = 0xEF5A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Describe"; using Fn = Fn_get_Describe; };
    ::RPG::Client::TextID get_Describe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_DESCRIBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_DESCRIBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Describe = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Describe { static constexpr ::std::uintptr_t rva = 0xEF5A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Describe"; using Fn = Fn_set_Describe; };
    ::System::Void set_Describe(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_DESCRIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_DESCRIBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectDescribe = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDescribe { static constexpr ::std::uintptr_t rva = 0xEF5A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDescribe"; using Fn = Fn_get_EffectDescribe; };
    ::RPG::Client::TextID get_EffectDescribe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_EFFECTDESCRIBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_GET_EFFECTDESCRIBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectDescribe = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EffectDescribe { static constexpr ::std::uintptr_t rva = 0xEF5A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectDescribe"; using Fn = Fn_set_EffectDescribe; };
    ::System::Void set_EffectDescribe(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_EFFECTDESCRIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREVENTOPTIONDATA_SET_EFFECTDESCRIBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEventOptionData) == 0x48, "PixAirEventOptionData size mismatch");
static_assert(offsetof(PixAirEventOptionData, m_BasicCost) == 0x10, "PixAirEventOptionData.m_BasicCost offset mismatch");
static_assert(offsetof(PixAirEventOptionData, m_EventID_k_u_BackingField) == 0x18, "PixAirEventOptionData.m_EventID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEventOptionData, m_EffectDescribe_k_u_BackingField) == 0x20, "PixAirEventOptionData.m_EffectDescribe_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEventOptionData, m_OptionID_k_u_BackingField) == 0x30, "PixAirEventOptionData.m_OptionID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEventOptionData, m_TriggerContentID_k_u_BackingField) == 0x34, "PixAirEventOptionData.m_TriggerContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEventOptionData, m_Describe_k_u_BackingField) == 0x38, "PixAirEventOptionData.m_Describe_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
