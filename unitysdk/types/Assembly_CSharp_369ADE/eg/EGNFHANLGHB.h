#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGNFHANLGHB_CTOR_OFFSET UNITYSDK_OFFSET(0x16BF11B0)
#define EGNFHANLGHB_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x16BF11E0)
#define EGNFHANLGHB_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x16BF11F0)
#define EGNFHANLGHB_GET_ISFIRSTDRINKONDAY_OFFSET UNITYSDK_OFFSET(0x16BF1200)
#define EGNFHANLGHB_SET_ISFIRSTDRINKONDAY_OFFSET UNITYSDK_OFFSET(0x16BF1210)
#define EGNFHANLGHB_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x16BF1220)
#define EGNFHANLGHB_SET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x16BF1230)

namespace offsets {
struct EGNFHANLGHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66250u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFirstDrinkOnDay_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PerformanceId_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_GroupId_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BF11B0u;
    static constexpr ::std::uintptr_t kRva_get_GroupId = 0x16BF11E0u;
    static constexpr ::std::uintptr_t kRva_set_GroupId = 0x16BF11F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstDrinkOnDay = 0x16BF1200u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstDrinkOnDay = 0x16BF1210u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceId = 0x16BF1220u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceId = 0x16BF1230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGNFHANLGHB_TypeDefinitionIndex = 66250u;
#pragma pack(push, 1)
class EGNFHANLGHB : public ::Il2CppObject {
public:
    ::System::Boolean m_IsFirstDrinkOnDay_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_PerformanceId_k_u_BackingField; // 0x14
    ::System::UInt32 m_GroupId_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerCheersPerformanceRow*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BF11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DrinkMakerCheersPerformanceRow* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNFHANLGHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerCheersPerformanceRow*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNFHANLGHB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_GroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupId { static constexpr ::std::uintptr_t rva = 0x16BF11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupId"; using Fn = Fn_get_GroupId; };
    ::System::UInt32 get_GroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNFHANLGHB_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNFHANLGHB_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupId { static constexpr ::std::uintptr_t rva = 0x16BF11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupId"; using Fn = Fn_set_GroupId; };
    ::System::Void set_GroupId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNFHANLGHB_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNFHANLGHB_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstDrinkOnDay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstDrinkOnDay { static constexpr ::std::uintptr_t rva = 0x16BF1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstDrinkOnDay"; using Fn = Fn_get_IsFirstDrinkOnDay; };
    ::System::Boolean get_IsFirstDrinkOnDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNFHANLGHB_GET_ISFIRSTDRINKONDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNFHANLGHB_GET_ISFIRSTDRINKONDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstDrinkOnDay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstDrinkOnDay { static constexpr ::std::uintptr_t rva = 0x16BF1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstDrinkOnDay"; using Fn = Fn_set_IsFirstDrinkOnDay; };
    ::System::Void set_IsFirstDrinkOnDay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNFHANLGHB_SET_ISFIRSTDRINKONDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNFHANLGHB_SET_ISFIRSTDRINKONDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceId { static constexpr ::std::uintptr_t rva = 0x16BF1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceId"; using Fn = Fn_get_PerformanceId; };
    ::System::UInt32 get_PerformanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNFHANLGHB_GET_PERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNFHANLGHB_GET_PERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PerformanceId { static constexpr ::std::uintptr_t rva = 0x16BF1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceId"; using Fn = Fn_set_PerformanceId; };
    ::System::Void set_PerformanceId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNFHANLGHB_SET_PERFORMANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNFHANLGHB_SET_PERFORMANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGNFHANLGHB) == 0x20, "EGNFHANLGHB size mismatch");
static_assert(offsetof(EGNFHANLGHB, m_IsFirstDrinkOnDay_k_u_BackingField) == 0x10, "EGNFHANLGHB.m_IsFirstDrinkOnDay_k_u_BackingField offset mismatch");
static_assert(offsetof(EGNFHANLGHB, m_PerformanceId_k_u_BackingField) == 0x14, "EGNFHANLGHB.m_PerformanceId_k_u_BackingField offset mismatch");
static_assert(offsetof(EGNFHANLGHB, m_GroupId_k_u_BackingField) == 0x18, "EGNFHANLGHB.m_GroupId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
