#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOGPOPFADBM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD98370)
#define NOGPOPFADBM_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCD98390)
#define NOGPOPFADBM_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xCD983A0)
#define NOGPOPFADBM_GET_ACCUMULATEDPOINTS_OFFSET UNITYSDK_OFFSET(0xCD983B0)
#define NOGPOPFADBM_GET_REMAININGUSECOUNT_OFFSET UNITYSDK_OFFSET(0xCD983C0)

namespace offsets {
struct NOGPOPFADBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81017u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AccumulatedPoints_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RemainingUseCount_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BoardRuntimeID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD98370u;
    static constexpr ::std::uintptr_t kRva_get_BoardRuntimeID = 0xCD98390u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xCD983A0u;
    static constexpr ::std::uintptr_t kRva_get_AccumulatedPoints = 0xCD983B0u;
    static constexpr ::std::uintptr_t kRva_get_RemainingUseCount = 0xCD983C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOGPOPFADBM_TypeDefinitionIndex = 81017u;
#pragma pack(push, 1)
class NOGPOPFADBM : public ::Il2CppObject {
public:
    ::System::Int32 m_AccumulatedPoints_k_u_BackingField; // 0x10
    ::System::Int32 m_RemainingUseCount_k_u_BackingField; // 0x14
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x18
    ::System::Int32 m_BoardRuntimeID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD98370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGPOPFADBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGPOPFADBM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_BoardRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardRuntimeID { static constexpr ::std::uintptr_t rva = 0xCD98390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardRuntimeID"; using Fn = Fn_get_BoardRuntimeID; };
    ::System::Int32 get_BoardRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGPOPFADBM_GET_BOARDRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGPOPFADBM_GET_BOARDRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xCD983A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGPOPFADBM_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGPOPFADBM_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccumulatedPoints = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccumulatedPoints { static constexpr ::std::uintptr_t rva = 0xCD983B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccumulatedPoints"; using Fn = Fn_get_AccumulatedPoints; };
    ::System::Int32 get_AccumulatedPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGPOPFADBM_GET_ACCUMULATEDPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGPOPFADBM_GET_ACCUMULATEDPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingUseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingUseCount { static constexpr ::std::uintptr_t rva = 0xCD983C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingUseCount"; using Fn = Fn_get_RemainingUseCount; };
    ::System::Int32 get_RemainingUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGPOPFADBM_GET_REMAININGUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGPOPFADBM_GET_REMAININGUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOGPOPFADBM) == 0x20, "NOGPOPFADBM size mismatch");
static_assert(offsetof(NOGPOPFADBM, m_AccumulatedPoints_k_u_BackingField) == 0x10, "NOGPOPFADBM.m_AccumulatedPoints_k_u_BackingField offset mismatch");
static_assert(offsetof(NOGPOPFADBM, m_RemainingUseCount_k_u_BackingField) == 0x14, "NOGPOPFADBM.m_RemainingUseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(NOGPOPFADBM, m_SkillID_k_u_BackingField) == 0x18, "NOGPOPFADBM.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(NOGPOPFADBM, m_BoardRuntimeID_k_u_BackingField) == 0x1C, "NOGPOPFADBM.m_BoardRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
