#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJLGHJCHJFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EC7A0)
#define KJLGHJCHJFJ_GET_CURRENTCYCLEID_OFFSET UNITYSDK_OFFSET(0xC3EC760)
#define KJLGHJCHJFJ_SET_CURRENTCYCLEID_OFFSET UNITYSDK_OFFSET(0xC3EC770)
#define KJLGHJCHJFJ_GET_FINISHEDLEVELIDS_OFFSET UNITYSDK_OFFSET(0xC3EC780)
#define KJLGHJCHJFJ_SET_FINISHEDLEVELIDS_OFFSET UNITYSDK_OFFSET(0xC3EC790)

namespace offsets {
struct KJLGHJCHJFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78260u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishedLevelIds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentCycleId_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3EC7A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCycleId = 0xC3EC760u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCycleId = 0xC3EC770u;
    static constexpr ::std::uintptr_t kRva_get_FinishedLevelIds = 0xC3EC780u;
    static constexpr ::std::uintptr_t kRva_set_FinishedLevelIds = 0xC3EC790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJLGHJCHJFJ_TypeDefinitionIndex = 78260u;
#pragma pack(push, 1)
class KJLGHJCHJFJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FinishedLevelIds_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurrentCycleId_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3EC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLGHJCHJFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLGHJCHJFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentCycleId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCycleId { static constexpr ::std::uintptr_t rva = 0xC3EC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCycleId"; using Fn = Fn_get_CurrentCycleId; };
    ::System::UInt32 get_CurrentCycleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLGHJCHJFJ_GET_CURRENTCYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLGHJCHJFJ_GET_CURRENTCYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCycleId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentCycleId { static constexpr ::std::uintptr_t rva = 0xC3EC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCycleId"; using Fn = Fn_set_CurrentCycleId; };
    ::System::Void set_CurrentCycleId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLGHJCHJFJ_SET_CURRENTCYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLGHJCHJFJ_SET_CURRENTCYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedLevelIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedLevelIds { static constexpr ::std::uintptr_t rva = 0xC3EC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedLevelIds"; using Fn = Fn_get_FinishedLevelIds; };
    ::Il2CppObject* get_FinishedLevelIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLGHJCHJFJ_GET_FINISHEDLEVELIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLGHJCHJFJ_GET_FINISHEDLEVELIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedLevelIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FinishedLevelIds { static constexpr ::std::uintptr_t rva = 0xC3EC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedLevelIds"; using Fn = Fn_set_FinishedLevelIds; };
    ::System::Void set_FinishedLevelIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLGHJCHJFJ_SET_FINISHEDLEVELIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLGHJCHJFJ_SET_FINISHEDLEVELIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJLGHJCHJFJ) == 0x20, "KJLGHJCHJFJ size mismatch");
static_assert(offsetof(KJLGHJCHJFJ, m_FinishedLevelIds_k_u_BackingField) == 0x10, "KJLGHJCHJFJ.m_FinishedLevelIds_k_u_BackingField offset mismatch");
static_assert(offsetof(KJLGHJCHJFJ, m_CurrentCycleId_k_u_BackingField) == 0x18, "KJLGHJCHJFJ.m_CurrentCycleId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
