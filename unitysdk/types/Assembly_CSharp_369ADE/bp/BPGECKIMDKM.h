#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define BPGECKIMDKM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD15AF80)
#define BPGECKIMDKM_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BPGECKIMDKM_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xB540)
#define BPGECKIMDKM_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEE50)
#define BPGECKIMDKM_SET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xFF70)
#define BPGECKIMDKM_GET_BEGINTIMEDATE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define BPGECKIMDKM_SET_BEGINTIMEDATE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define BPGECKIMDKM_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x3260)
#define BPGECKIMDKM_SET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define BPGECKIMDKM_GET_ENDTIMEDATE_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define BPGECKIMDKM_SET_ENDTIMEDATE_OFFSET UNITYSDK_OFFSET(0x9B00)

namespace offsets {
struct BPGECKIMDKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71044u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_BeginTimeStamp_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_BeginTimeDate_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_EndTimeStamp_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EndTimeDate_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD15AF80u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_ActivityID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xEE50u;
    static constexpr int kSlot_get_BeginTimeStamp = 4;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeStamp = 0xFF70u;
    static constexpr int kSlot_set_BeginTimeStamp = 5;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeDate = 0x1D40u;
    static constexpr int kSlot_get_BeginTimeDate = 6;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeDate = 0x9AC0u;
    static constexpr int kSlot_set_BeginTimeDate = 7;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0x3260u;
    static constexpr int kSlot_get_EndTimeStamp = 8;
    static constexpr ::std::uintptr_t kRva_set_EndTimeStamp = 0x2E6A0u;
    static constexpr int kSlot_set_EndTimeStamp = 9;
    static constexpr ::std::uintptr_t kRva_get_EndTimeDate = 0x9AF0u;
    static constexpr int kSlot_get_EndTimeDate = 10;
    static constexpr ::std::uintptr_t kRva_set_EndTimeDate = 0x9B00u;
    static constexpr int kSlot_set_EndTimeDate = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPGECKIMDKM_TypeDefinitionIndex = 71044u;
#pragma pack(push, 1)
struct BPGECKIMDKM {
    ::System::UInt32 m_ActivityID_k_u_BackingField; // 0x0
    ::System::UInt32 m_BeginTimeStamp_k_u_BackingField; // 0x4
    ::RPG::Client::DateTimePro m_BeginTimeDate_k_u_BackingField; // 0x8
    ::System::UInt32 m_EndTimeStamp_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::DateTimePro m_EndTimeDate_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::BPGECKIMDKM (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD15AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BPGECKIMDKM BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BPGECKIMDKM (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityID"; using Fn = Fn_set_ActivityID; };
    ::System::Void set_ActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_SET_ACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_SET_ACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_BeginTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_BeginTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_BeginTimeStamp"; using Fn = Fn_set_BeginTimeStamp; };
    ::System::Void set_BeginTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_SET_BEGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_SET_BEGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_BeginTimeStamp(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_BeginTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeDate { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BeginTimeDate"; using Fn = Fn_get_BeginTimeDate; };
    ::RPG::Client::DateTimePro get_BeginTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_GET_BEGINTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_GET_BEGINTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DateTimePro CallVirtual_get_BeginTimeDate() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DateTimePro>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_BeginTimeDate = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_BeginTimeDate { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_BeginTimeDate"; using Fn = Fn_set_BeginTimeDate; };
    ::System::Void set_BeginTimeDate(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_SET_BEGINTIMEDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_SET_BEGINTIMEDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_BeginTimeDate(::RPG::Client::DateTimePro a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EndTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_EndTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_EndTimeStamp"; using Fn = Fn_set_EndTimeStamp; };
    ::System::Void set_EndTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_SET_ENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_SET_ENDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EndTimeStamp(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_EndTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeDate { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_EndTimeDate"; using Fn = Fn_get_EndTimeDate; };
    ::RPG::Client::DateTimePro get_EndTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_GET_ENDTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_GET_ENDTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DateTimePro CallVirtual_get_EndTimeDate() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DateTimePro>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_EndTimeDate = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_EndTimeDate { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_EndTimeDate"; using Fn = Fn_set_EndTimeDate; };
    ::System::Void set_EndTimeDate(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGECKIMDKM_SET_ENDTIMEDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGECKIMDKM_SET_ENDTIMEDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EndTimeDate(::RPG::Client::DateTimePro a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPGECKIMDKM) == 0x20, "BPGECKIMDKM size mismatch");
static_assert(offsetof(BPGECKIMDKM, m_ActivityID_k_u_BackingField) == 0x0, "BPGECKIMDKM.m_ActivityID_k_u_BackingField offset mismatch");
static_assert(offsetof(BPGECKIMDKM, m_BeginTimeStamp_k_u_BackingField) == 0x4, "BPGECKIMDKM.m_BeginTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(BPGECKIMDKM, m_BeginTimeDate_k_u_BackingField) == 0x8, "BPGECKIMDKM.m_BeginTimeDate_k_u_BackingField offset mismatch");
static_assert(offsetof(BPGECKIMDKM, m_EndTimeStamp_k_u_BackingField) == 0x10, "BPGECKIMDKM.m_EndTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(BPGECKIMDKM, m_EndTimeDate_k_u_BackingField) == 0x18, "BPGECKIMDKM.m_EndTimeDate_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
