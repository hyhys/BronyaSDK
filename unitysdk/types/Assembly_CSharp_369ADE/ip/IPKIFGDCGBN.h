#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPKIFGDCGBN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2D450)
#define IPKIFGDCGBN_GET_CAR_OFFSET UNITYSDK_OFFSET(0xBF2D2F0)
#define IPKIFGDCGBN_SET_CAR_OFFSET UNITYSDK_OFFSET(0xBF2D300)
#define IPKIFGDCGBN_GET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xBF2D310)
#define IPKIFGDCGBN_SET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xBF2D320)
#define IPKIFGDCGBN_GET_TRACKBESTTIMES_OFFSET UNITYSDK_OFFSET(0xBF2D330)
#define IPKIFGDCGBN_SET_TRACKBESTTIMES_OFFSET UNITYSDK_OFFSET(0xBF2D340)
#define IPKIFGDCGBN_NINKMLPPAEC_OFFSET UNITYSDK_OFFSET(0xBF2D350)
#define IPKIFGDCGBN_PBLFFLAKGEB_OFFSET UNITYSDK_OFFSET(0xBF2D3E0)

namespace offsets {
struct IPKIFGDCGBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87157u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackBestTimes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Car_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DriverID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF2D450u;
    static constexpr ::std::uintptr_t kRva_get_Car = 0xBF2D2F0u;
    static constexpr ::std::uintptr_t kRva_set_Car = 0xBF2D300u;
    static constexpr ::std::uintptr_t kRva_get_DriverID = 0xBF2D310u;
    static constexpr ::std::uintptr_t kRva_set_DriverID = 0xBF2D320u;
    static constexpr ::std::uintptr_t kRva_get_TrackBestTimes = 0xBF2D330u;
    static constexpr ::std::uintptr_t kRva_set_TrackBestTimes = 0xBF2D340u;
    static constexpr ::std::uintptr_t kRva_NINKMLPPAEC = 0xBF2D350u;
    static constexpr ::std::uintptr_t kRva_PBLFFLAKGEB = 0xBF2D3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPKIFGDCGBN_TypeDefinitionIndex = 87157u;
#pragma pack(push, 1)
class IPKIFGDCGBN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_TrackBestTimes_k_u_BackingField; // 0x10
    ::MDJGEHDPFPI* m_Car_k_u_BackingField; // 0x18
    ::System::UInt32 m_DriverID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF2D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKIFGDCGBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKIFGDCGBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Car = ::MDJGEHDPFPI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Car { static constexpr ::std::uintptr_t rva = 0xBF2D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Car"; using Fn = Fn_get_Car; };
    ::MDJGEHDPFPI* get_Car(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKIFGDCGBN_GET_CAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJGEHDPFPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKIFGDCGBN_GET_CAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Car = ::System::Void (*)(void*, ::MDJGEHDPFPI*, const ::MethodInfo*);
    struct Hook_set_Car { static constexpr ::std::uintptr_t rva = 0xBF2D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Car"; using Fn = Fn_set_Car; };
    ::System::Void set_Car(::MDJGEHDPFPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKIFGDCGBN_SET_CAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDJGEHDPFPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKIFGDCGBN_SET_CAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DriverID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DriverID { static constexpr ::std::uintptr_t rva = 0xBF2D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DriverID"; using Fn = Fn_get_DriverID; };
    ::System::UInt32 get_DriverID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKIFGDCGBN_GET_DRIVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKIFGDCGBN_GET_DRIVERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DriverID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DriverID { static constexpr ::std::uintptr_t rva = 0xBF2D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DriverID"; using Fn = Fn_set_DriverID; };
    ::System::Void set_DriverID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKIFGDCGBN_SET_DRIVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKIFGDCGBN_SET_DRIVERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackBestTimes = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackBestTimes { static constexpr ::std::uintptr_t rva = 0xBF2D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackBestTimes"; using Fn = Fn_get_TrackBestTimes; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_TrackBestTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKIFGDCGBN_GET_TRACKBESTTIMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKIFGDCGBN_GET_TRACKBESTTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackBestTimes = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TrackBestTimes { static constexpr ::std::uintptr_t rva = 0xBF2D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackBestTimes"; using Fn = Fn_set_TrackBestTimes; };
    ::System::Void set_TrackBestTimes(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKIFGDCGBN_SET_TRACKBESTTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKIFGDCGBN_SET_TRACKBESTTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINKMLPPAEC = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NINKMLPPAEC { static constexpr ::std::uintptr_t rva = 0xBF2D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINKMLPPAEC"; using Fn = Fn_NINKMLPPAEC; };
    ::System::UInt32 NINKMLPPAEC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKIFGDCGBN_NINKMLPPAEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKIFGDCGBN_NINKMLPPAEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBLFFLAKGEB = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBLFFLAKGEB { static constexpr ::std::uintptr_t rva = 0xBF2D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLFFLAKGEB"; using Fn = Fn_PBLFFLAKGEB; };
    ::System::Void PBLFFLAKGEB(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKIFGDCGBN_PBLFFLAKGEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKIFGDCGBN_PBLFFLAKGEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPKIFGDCGBN) == 0x28, "IPKIFGDCGBN size mismatch");
static_assert(offsetof(IPKIFGDCGBN, m_TrackBestTimes_k_u_BackingField) == 0x10, "IPKIFGDCGBN.m_TrackBestTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(IPKIFGDCGBN, m_Car_k_u_BackingField) == 0x18, "IPKIFGDCGBN.m_Car_k_u_BackingField offset mismatch");
static_assert(offsetof(IPKIFGDCGBN, m_DriverID_k_u_BackingField) == 0x20, "IPKIFGDCGBN.m_DriverID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
