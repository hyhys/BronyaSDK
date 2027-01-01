#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ANNOUNCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8DA250)
#define RPG_CLIENT_ANNOUNCEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xD8DA2C0)
#define RPG_CLIENT_ANNOUNCEDATA_SETALREADYSHOWED_OFFSET UNITYSDK_OFFSET(0xD8DA330)
#define RPG_CLIENT_ANNOUNCEDATA_GET_ALREADYSHOWED_OFFSET UNITYSDK_OFFSET(0xD8DA380)
#define RPG_CLIENT_ANNOUNCEDATA_SET_ALREADYSHOWED_OFFSET UNITYSDK_OFFSET(0xD8DA390)
#define RPG_CLIENT_ANNOUNCEDATA_GET_LASTSHOWTIME_OFFSET UNITYSDK_OFFSET(0xD8DA3A0)
#define RPG_CLIENT_ANNOUNCEDATA_SET_LASTSHOWTIME_OFFSET UNITYSDK_OFFSET(0xD8DA3B0)
#define RPG_CLIENT_ANNOUNCEDATA_GET_ISSTRIPE_OFFSET UNITYSDK_OFFSET(0xD8DA3C0)
#define RPG_CLIENT_ANNOUNCEDATA_SET_ISSTRIPE_OFFSET UNITYSDK_OFFSET(0xD8DA3D0)
#define RPG_CLIENT_ANNOUNCEDATA_GET_FREQUENCY_OFFSET UNITYSDK_OFFSET(0xD8DA3E0)
#define RPG_CLIENT_ANNOUNCEDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xD8DA430)
#define RPG_CLIENT_ANNOUNCEDATA_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0xD8DA480)
#define RPG_CLIENT_ANNOUNCEDATA_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xD8DA4D0)
#define RPG_CLIENT_ANNOUNCEDATA_GET_TIPTEXT_OFFSET UNITYSDK_OFFSET(0xD8DA520)
#define RPG_CLIENT_ANNOUNCEDATA_GET_ISCENTERSYSTEMLAST5EVERYMINUTES_OFFSET UNITYSDK_OFFSET(0xD8DA590)

namespace RPG::Client {
namespace offsets {
struct AnnounceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69543u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto = 0x10u;
    static constexpr ::std::size_t kField_m_AlreadyShowed_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsStripe_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_LastShowTime_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8DA250u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD8DA2C0u;
    static constexpr ::std::uintptr_t kRva_SetAlreadyShowed = 0xD8DA330u;
    static constexpr ::std::uintptr_t kRva_get_AlreadyShowed = 0xD8DA380u;
    static constexpr ::std::uintptr_t kRva_set_AlreadyShowed = 0xD8DA390u;
    static constexpr ::std::uintptr_t kRva_get_LastShowTime = 0xD8DA3A0u;
    static constexpr ::std::uintptr_t kRva_set_LastShowTime = 0xD8DA3B0u;
    static constexpr ::std::uintptr_t kRva_get_IsStripe = 0xD8DA3C0u;
    static constexpr ::std::uintptr_t kRva_set_IsStripe = 0xD8DA3D0u;
    static constexpr ::std::uintptr_t kRva_get_Frequency = 0xD8DA3E0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xD8DA430u;
    static constexpr ::std::uintptr_t kRva_get_BeginTime = 0xD8DA480u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0xD8DA4D0u;
    static constexpr ::std::uintptr_t kRva_get_TipText = 0xD8DA520u;
    static constexpr ::std::uintptr_t kRva_get_IsCenterSystemLast5EveryMinutes = 0xD8DA590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnnounceData_TypeDefinitionIndex = 69543u;
#pragma pack(push, 1)
class AnnounceData : public ::Il2CppObject {
public:
    ::NLNKIGMDODK* m_Proto; // 0x10
    ::System::Boolean m_AlreadyShowed_k_u_BackingField; // 0x18
    ::System::Boolean m_IsStripe_k_u_BackingField; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 m_LastShowTime_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NLNKIGMDODK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8DA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NLNKIGMDODK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLNKIGMDODK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::NLNKIGMDODK*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD8DA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::NLNKIGMDODK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLNKIGMDODK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAlreadyShowed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAlreadyShowed { static constexpr ::std::uintptr_t rva = 0xD8DA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlreadyShowed"; using Fn = Fn_SetAlreadyShowed; };
    ::System::Void SetAlreadyShowed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_SETALREADYSHOWED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_SETALREADYSHOWED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlreadyShowed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlreadyShowed { static constexpr ::std::uintptr_t rva = 0xD8DA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlreadyShowed"; using Fn = Fn_get_AlreadyShowed; };
    ::System::Boolean get_AlreadyShowed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_GET_ALREADYSHOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_GET_ALREADYSHOWED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlreadyShowed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AlreadyShowed { static constexpr ::std::uintptr_t rva = 0xD8DA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlreadyShowed"; using Fn = Fn_set_AlreadyShowed; };
    ::System::Void set_AlreadyShowed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_SET_ALREADYSHOWED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_SET_ALREADYSHOWED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastShowTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastShowTime { static constexpr ::std::uintptr_t rva = 0xD8DA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastShowTime"; using Fn = Fn_get_LastShowTime; };
    ::System::UInt32 get_LastShowTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_GET_LASTSHOWTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_GET_LASTSHOWTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastShowTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastShowTime { static constexpr ::std::uintptr_t rva = 0xD8DA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastShowTime"; using Fn = Fn_set_LastShowTime; };
    ::System::Void set_LastShowTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_SET_LASTSHOWTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_SET_LASTSHOWTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStripe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStripe { static constexpr ::std::uintptr_t rva = 0xD8DA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStripe"; using Fn = Fn_get_IsStripe; };
    ::System::Boolean get_IsStripe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_GET_ISSTRIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_GET_ISSTRIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStripe = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStripe { static constexpr ::std::uintptr_t rva = 0xD8DA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStripe"; using Fn = Fn_set_IsStripe; };
    ::System::Void set_IsStripe(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_SET_ISSTRIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_SET_ISSTRIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Frequency = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Frequency { static constexpr ::std::uintptr_t rva = 0xD8DA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Frequency"; using Fn = Fn_get_Frequency; };
    ::System::UInt32 get_Frequency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_GET_FREQUENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_GET_FREQUENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xD8DA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTime { static constexpr ::std::uintptr_t rva = 0xD8DA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTime"; using Fn = Fn_get_BeginTime; };
    ::System::Int64 get_BeginTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_GET_BEGINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_GET_BEGINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0xD8DA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::System::Int64 get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TipText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TipText { static constexpr ::std::uintptr_t rva = 0xD8DA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TipText"; using Fn = Fn_get_TipText; };
    ::System::String* get_TipText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_GET_TIPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_GET_TIPTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCenterSystemLast5EveryMinutes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCenterSystemLast5EveryMinutes { static constexpr ::std::uintptr_t rva = 0xD8DA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCenterSystemLast5EveryMinutes"; using Fn = Fn_get_IsCenterSystemLast5EveryMinutes; };
    ::System::Boolean get_IsCenterSystemLast5EveryMinutes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNOUNCEDATA_GET_ISCENTERSYSTEMLAST5EVERYMINUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNOUNCEDATA_GET_ISCENTERSYSTEMLAST5EVERYMINUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnnounceData) == 0x20, "AnnounceData size mismatch");
static_assert(offsetof(AnnounceData, m_Proto) == 0x10, "AnnounceData.m_Proto offset mismatch");
static_assert(offsetof(AnnounceData, m_AlreadyShowed_k_u_BackingField) == 0x18, "AnnounceData.m_AlreadyShowed_k_u_BackingField offset mismatch");
static_assert(offsetof(AnnounceData, m_IsStripe_k_u_BackingField) == 0x19, "AnnounceData.m_IsStripe_k_u_BackingField offset mismatch");
static_assert(offsetof(AnnounceData, m_LastShowTime_k_u_BackingField) == 0x1C, "AnnounceData.m_LastShowTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
