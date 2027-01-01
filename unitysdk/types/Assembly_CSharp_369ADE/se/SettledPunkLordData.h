#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PunkLordData.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define RPG_CLIENT_SETTLEDPUNKLORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D9DF0)
#define RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCSETTLEDRECORDINFO_OFFSET UNITYSDK_OFFSET(0xF4D9E20)
#define RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCSETTLEDRECORD_OFFSET UNITYSDK_OFFSET(0xF4D9FE0)
#define RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCSETTLEDRECORD_OFFSET_2 UNITYSDK_OFFSET(0xF4DA040)
#define RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCATTACKNUMUSERECORD_OFFSET UNITYSDK_OFFSET(0xF4DA250)
#define RPG_CLIENT_SETTLEDPUNKLORDDATA_GET_CREATEDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF4DA410)
#define RPG_CLIENT_SETTLEDPUNKLORDDATA_SET_CREATEDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF4DA420)
#define RPG_CLIENT_SETTLEDPUNKLORDDATA_GET_CREATEDDATETIME_OFFSET UNITYSDK_OFFSET(0xF4DA430)
#define RPG_CLIENT_SETTLEDPUNKLORDDATA_SET_CREATEDDATETIME_OFFSET UNITYSDK_OFFSET(0xF4DA440)

namespace RPG::Client {
namespace offsets {
struct SettledPunkLordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69883u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CreatedDateTime_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_CreatedTimeStamp_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D9DF0u;
    static constexpr ::std::uintptr_t kRva_SyncSettledRecordInfo = 0xF4D9E20u;
    static constexpr ::std::uintptr_t kRva_SyncSettledRecord = 0xF4D9FE0u;
    static constexpr ::std::uintptr_t kRva_SyncSettledRecord_2 = 0xF4DA040u;
    static constexpr ::std::uintptr_t kRva_SyncAttackNumUseRecord = 0xF4DA250u;
    static constexpr ::std::uintptr_t kRva_get_CreatedTimeStamp = 0xF4DA410u;
    static constexpr ::std::uintptr_t kRva_set_CreatedTimeStamp = 0xF4DA420u;
    static constexpr ::std::uintptr_t kRva_get_CreatedDateTime = 0xF4DA430u;
    static constexpr ::std::uintptr_t kRva_set_CreatedDateTime = 0xF4DA440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SettledPunkLordData_TypeDefinitionIndex = 69883u;
#pragma pack(push, 1)
class SettledPunkLordData : public ::RPG::Client::PunkLordData {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::SettledPunkLordData__u_u_c_u_DisplayClass1_0;
    ::System::DateTime m_CreatedDateTime_k_u_BackingField; // 0x98
    ::System::UInt32 m_CreatedTimeStamp_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTLEDPUNKLORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTLEDPUNKLORDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SyncSettledRecordInfo = ::System::Void (*)(void*, ::FGFGINEFBBK*, const ::MethodInfo*);
    struct Hook_SyncSettledRecordInfo { static constexpr ::std::uintptr_t rva = 0xF4D9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSettledRecordInfo"; using Fn = Fn_SyncSettledRecordInfo; };
    ::System::Void SyncSettledRecordInfo(::FGFGINEFBBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCSETTLEDRECORDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGFGINEFBBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCSETTLEDRECORDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSettledRecord = ::System::Void (*)(void*, ::GMDHIALLILJ*, const ::MethodInfo*);
    struct Hook_SyncSettledRecord { static constexpr ::std::uintptr_t rva = 0xF4D9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSettledRecord"; using Fn = Fn_SyncSettledRecord; };
    ::System::Void SyncSettledRecord(::GMDHIALLILJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCSETTLEDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMDHIALLILJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCSETTLEDRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSettledRecord_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncSettledRecord_2 { static constexpr ::std::uintptr_t rva = 0xF4DA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSettledRecord"; using Fn = Fn_SyncSettledRecord_2; };
    ::System::Void SyncSettledRecord_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCSETTLEDRECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCSETTLEDRECORD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAttackNumUseRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncAttackNumUseRecord { static constexpr ::std::uintptr_t rva = 0xF4DA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAttackNumUseRecord"; using Fn = Fn_SyncAttackNumUseRecord; };
    ::System::Void SyncAttackNumUseRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCATTACKNUMUSERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTLEDPUNKLORDDATA_SYNCATTACKNUMUSERECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CreatedTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreatedTimeStamp { static constexpr ::std::uintptr_t rva = 0xF4DA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreatedTimeStamp"; using Fn = Fn_get_CreatedTimeStamp; };
    ::System::UInt32 get_CreatedTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTLEDPUNKLORDDATA_GET_CREATEDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTLEDPUNKLORDDATA_GET_CREATEDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreatedTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CreatedTimeStamp { static constexpr ::std::uintptr_t rva = 0xF4DA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreatedTimeStamp"; using Fn = Fn_set_CreatedTimeStamp; };
    ::System::Void set_CreatedTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTLEDPUNKLORDDATA_SET_CREATEDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTLEDPUNKLORDDATA_SET_CREATEDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreatedDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreatedDateTime { static constexpr ::std::uintptr_t rva = 0xF4DA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreatedDateTime"; using Fn = Fn_get_CreatedDateTime; };
    ::System::DateTime get_CreatedDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTLEDPUNKLORDDATA_GET_CREATEDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTLEDPUNKLORDDATA_GET_CREATEDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreatedDateTime = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_set_CreatedDateTime { static constexpr ::std::uintptr_t rva = 0xF4DA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreatedDateTime"; using Fn = Fn_set_CreatedDateTime; };
    ::System::Void set_CreatedDateTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTLEDPUNKLORDDATA_SET_CREATEDDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTLEDPUNKLORDDATA_SET_CREATEDDATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SettledPunkLordData) == 0xA8, "SettledPunkLordData size mismatch");
static_assert(offsetof(SettledPunkLordData, m_CreatedDateTime_k_u_BackingField) == 0x98, "SettledPunkLordData.m_CreatedDateTime_k_u_BackingField offset mismatch");
static_assert(offsetof(SettledPunkLordData, m_CreatedTimeStamp_k_u_BackingField) == 0xA0, "SettledPunkLordData.m_CreatedTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
