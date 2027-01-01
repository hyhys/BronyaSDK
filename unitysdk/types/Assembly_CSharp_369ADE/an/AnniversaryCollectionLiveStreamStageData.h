#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D5D40)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_UPDATETIMEINFO_OFFSET UNITYSDK_OFFSET(0xD8D5D50)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_STAGESTATE_OFFSET UNITYSDK_OFFSET(0xD8D5DB0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_PREVSTAGEBEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8D5F10)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_SET_PREVSTAGEBEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8D5F20)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8D5F30)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_SET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8D5F40)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_REVIEWTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8D5F50)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_SET_REVIEWTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8D5F60)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_CALCULATECURSTATE_OFFSET UNITYSDK_OFFSET(0xD8D5E00)

namespace RPG::Client {
namespace offsets {
struct AnniversaryCollectionLiveStreamStageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64994u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageIndex = 0x10u;
    static constexpr ::std::size_t kField_m_TimeInfoUpdated = 0x14u;
    static constexpr ::std::size_t kField_m_BeginTimeStamp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PrevStageBeginTimeStamp_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ReviewTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D5D40u;
    static constexpr ::std::uintptr_t kRva_UpdateTimeInfo = 0xD8D5D50u;
    static constexpr ::std::uintptr_t kRva_get_StageState = 0xD8D5DB0u;
    static constexpr ::std::uintptr_t kRva_get_PrevStageBeginTimeStamp = 0xD8D5F10u;
    static constexpr ::std::uintptr_t kRva_set_PrevStageBeginTimeStamp = 0xD8D5F20u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD8D5F30u;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeStamp = 0xD8D5F40u;
    static constexpr ::std::uintptr_t kRva_get_ReviewTimeStamp = 0xD8D5F50u;
    static constexpr ::std::uintptr_t kRva_set_ReviewTimeStamp = 0xD8D5F60u;
    static constexpr ::std::uintptr_t kRva_m_CalculateCurState = 0xD8D5E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionLiveStreamStageData_TypeDefinitionIndex = 64994u;
#pragma pack(push, 1)
class AnniversaryCollectionLiveStreamStageData : public ::Il2CppObject {
public:
    ::System::UInt32 m_StageIndex; // 0x10
    ::System::Boolean m_TimeInfoUpdated; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_BeginTimeStamp_k_u_BackingField; // 0x18
    ::System::UInt32 m_PrevStageBeginTimeStamp_k_u_BackingField; // 0x1C
    ::System::UInt32 m_ReviewTimeStamp_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTimeInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateTimeInfo { static constexpr ::std::uintptr_t rva = 0xD8D5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTimeInfo"; using Fn = Fn_UpdateTimeInfo; };
    ::System::Void UpdateTimeInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_UPDATETIMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_UPDATETIMEINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_StageState = ::RPG::Client::LiveStreamStageState (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageState { static constexpr ::std::uintptr_t rva = 0xD8D5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageState"; using Fn = Fn_get_StageState; };
    ::RPG::Client::LiveStreamStageState get_StageState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_STAGESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LiveStreamStageState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_STAGESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrevStageBeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevStageBeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8D5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevStageBeginTimeStamp"; using Fn = Fn_get_PrevStageBeginTimeStamp; };
    ::System::UInt32 get_PrevStageBeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_PREVSTAGEBEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_PREVSTAGEBEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevStageBeginTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrevStageBeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8D5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevStageBeginTimeStamp"; using Fn = Fn_set_PrevStageBeginTimeStamp; };
    ::System::Void set_PrevStageBeginTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_SET_PREVSTAGEBEGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_SET_PREVSTAGEBEGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8D5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8D5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTimeStamp"; using Fn = Fn_set_BeginTimeStamp; };
    ::System::Void set_BeginTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_SET_BEGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_SET_BEGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReviewTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReviewTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8D5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReviewTimeStamp"; using Fn = Fn_get_ReviewTimeStamp; };
    ::System::UInt32 get_ReviewTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_REVIEWTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_GET_REVIEWTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReviewTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReviewTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8D5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReviewTimeStamp"; using Fn = Fn_set_ReviewTimeStamp; };
    ::System::Void set_ReviewTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_SET_REVIEWTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_SET_REVIEWTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateCurState = ::RPG::Client::LiveStreamStageState (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateCurState { static constexpr ::std::uintptr_t rva = 0xD8D5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateCurState"; using Fn = Fn_m_CalculateCurState; };
    ::RPG::Client::LiveStreamStageState m_CalculateCurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_CALCULATECURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LiveStreamStageState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONLIVESTREAMSTAGEDATA_CALCULATECURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionLiveStreamStageData) == 0x28, "AnniversaryCollectionLiveStreamStageData size mismatch");
static_assert(offsetof(AnniversaryCollectionLiveStreamStageData, m_StageIndex) == 0x10, "AnniversaryCollectionLiveStreamStageData.m_StageIndex offset mismatch");
static_assert(offsetof(AnniversaryCollectionLiveStreamStageData, m_TimeInfoUpdated) == 0x14, "AnniversaryCollectionLiveStreamStageData.m_TimeInfoUpdated offset mismatch");
static_assert(offsetof(AnniversaryCollectionLiveStreamStageData, m_BeginTimeStamp_k_u_BackingField) == 0x18, "AnniversaryCollectionLiveStreamStageData.m_BeginTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryCollectionLiveStreamStageData, m_PrevStageBeginTimeStamp_k_u_BackingField) == 0x1C, "AnniversaryCollectionLiveStreamStageData.m_PrevStageBeginTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryCollectionLiveStreamStageData, m_ReviewTimeStamp_k_u_BackingField) == 0x20, "AnniversaryCollectionLiveStreamStageData.m_ReviewTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
