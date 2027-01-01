#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICIMFKPDDMD_NIMOMLGAEID_CTOR_OFFSET UNITYSDK_OFFSET(0x1793F000)
#define ICIMFKPDDMD_NIMOMLGAEID_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1793F010)
#define ICIMFKPDDMD_NIMOMLGAEID_GET_ENABLECAPACITYLIMIT_OFFSET UNITYSDK_OFFSET(0x1793F030)
#define ICIMFKPDDMD_NIMOMLGAEID_SET_ENABLECAPACITYLIMIT_OFFSET UNITYSDK_OFFSET(0x1793F040)
#define ICIMFKPDDMD_NIMOMLGAEID_GET_MAXRETAINEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1793F050)
#define ICIMFKPDDMD_NIMOMLGAEID_SET_MAXRETAINEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1793F060)

namespace offsets {
struct ICIMFKPDDMD__NIMOMLGAEID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74372u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x10u;
    static constexpr ::std::size_t kField_JPHGPKBOHPE = 0x18u;
    static constexpr ::std::size_t kField_HNOBLPHCDBN = 0x20u;
    static constexpr ::std::size_t kField_m_EnableCapacityLimit_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_MaxRetainedCount_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793F000u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1793F010u;
    static constexpr ::std::uintptr_t kRva_get_EnableCapacityLimit = 0x1793F030u;
    static constexpr ::std::uintptr_t kRva_set_EnableCapacityLimit = 0x1793F040u;
    static constexpr ::std::uintptr_t kRva_get_MaxRetainedCount = 0x1793F050u;
    static constexpr ::std::uintptr_t kRva_set_MaxRetainedCount = 0x1793F060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICIMFKPDDMD__NIMOMLGAEID_TypeDefinitionIndex = 74372u;
#pragma pack(push, 1)
class ICIMFKPDDMD__NIMOMLGAEID : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* DHIPFJBEJPI; // 0x10
    ::Il2CppObject* JPHGPKBOHPE; // 0x18
    ::System::Boolean HNOBLPHCDBN; // 0x20
    ::System::Boolean m_EnableCapacityLimit_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 m_MaxRetainedCount_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_NIMOMLGAEID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_NIMOMLGAEID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1793F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::UnityEngine::Transform* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_NIMOMLGAEID_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_NIMOMLGAEID_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_EnableCapacityLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableCapacityLimit { static constexpr ::std::uintptr_t rva = 0x1793F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableCapacityLimit"; using Fn = Fn_get_EnableCapacityLimit; };
    ::System::Boolean get_EnableCapacityLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_NIMOMLGAEID_GET_ENABLECAPACITYLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_NIMOMLGAEID_GET_ENABLECAPACITYLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableCapacityLimit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableCapacityLimit { static constexpr ::std::uintptr_t rva = 0x1793F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableCapacityLimit"; using Fn = Fn_set_EnableCapacityLimit; };
    ::System::Void set_EnableCapacityLimit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_NIMOMLGAEID_SET_ENABLECAPACITYLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_NIMOMLGAEID_SET_ENABLECAPACITYLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRetainedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRetainedCount { static constexpr ::std::uintptr_t rva = 0x1793F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRetainedCount"; using Fn = Fn_get_MaxRetainedCount; };
    ::System::Int32 get_MaxRetainedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_NIMOMLGAEID_GET_MAXRETAINEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_NIMOMLGAEID_GET_MAXRETAINEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRetainedCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxRetainedCount { static constexpr ::std::uintptr_t rva = 0x1793F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRetainedCount"; using Fn = Fn_set_MaxRetainedCount; };
    ::System::Void set_MaxRetainedCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_NIMOMLGAEID_SET_MAXRETAINEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_NIMOMLGAEID_SET_MAXRETAINEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICIMFKPDDMD__NIMOMLGAEID) == 0x28, "ICIMFKPDDMD__NIMOMLGAEID size mismatch");
static_assert(offsetof(ICIMFKPDDMD__NIMOMLGAEID, DHIPFJBEJPI) == 0x10, "ICIMFKPDDMD__NIMOMLGAEID.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(ICIMFKPDDMD__NIMOMLGAEID, JPHGPKBOHPE) == 0x18, "ICIMFKPDDMD__NIMOMLGAEID.JPHGPKBOHPE offset mismatch");
static_assert(offsetof(ICIMFKPDDMD__NIMOMLGAEID, HNOBLPHCDBN) == 0x20, "ICIMFKPDDMD__NIMOMLGAEID.HNOBLPHCDBN offset mismatch");
static_assert(offsetof(ICIMFKPDDMD__NIMOMLGAEID, m_EnableCapacityLimit_k_u_BackingField) == 0x21, "ICIMFKPDDMD__NIMOMLGAEID.m_EnableCapacityLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(ICIMFKPDDMD__NIMOMLGAEID, m_MaxRetainedCount_k_u_BackingField) == 0x24, "ICIMFKPDDMD__NIMOMLGAEID.m_MaxRetainedCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
