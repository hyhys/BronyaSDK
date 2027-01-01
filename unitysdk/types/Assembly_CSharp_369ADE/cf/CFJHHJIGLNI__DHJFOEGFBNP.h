#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CFJHHJIGLNI_DHJFOEGFBNP_CTOR_OFFSET UNITYSDK_OFFSET(0xF60B0)
#define CFJHHJIGLNI_DHJFOEGFBNP_GET_DUETIME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define CFJHHJIGLNI_DHJFOEGFBNP_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define CFJHHJIGLNI_DHJFOEGFBNP_GET_ENTRYINDEX_OFFSET UNITYSDK_OFFSET(0x3260)
#define CFJHHJIGLNI_DHJFOEGFBNP_GET_GENERATION_OFFSET UNITYSDK_OFFSET(0x15E20)

namespace offsets {
struct CFJHHJIGLNI__DHJFOEGFBNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82691u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DueTime_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Sequence_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_EntryIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Generation_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60B0u;
    static constexpr ::std::uintptr_t kRva_get_DueTime = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_EntryIndex = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_Generation = 0x15E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFJHHJIGLNI__DHJFOEGFBNP_TypeDefinitionIndex = 82691u;
#pragma pack(push, 1)
struct CFJHHJIGLNI__DHJFOEGFBNP {
    ::RPG::GameCore::FixPoint m_DueTime_k_u_BackingField; // 0x0
    ::System::Int64 m_Sequence_k_u_BackingField; // 0x8
    ::System::Int32 m_EntryIndex_k_u_BackingField; // 0x10
    ::System::UInt32 m_Generation_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int64, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::System::Int64 a2, ::System::Int32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_DHJFOEGFBNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int64, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_DHJFOEGFBNP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_DueTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DueTime { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DueTime"; using Fn = Fn_get_DueTime; };
    ::RPG::GameCore::FixPoint get_DueTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_DHJFOEGFBNP_GET_DUETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_DHJFOEGFBNP_GET_DUETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sequence = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::System::Int64 get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_DHJFOEGFBNP_GET_SEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_DHJFOEGFBNP_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntryIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryIndex { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntryIndex"; using Fn = Fn_get_EntryIndex; };
    ::System::Int32 get_EntryIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_DHJFOEGFBNP_GET_ENTRYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_DHJFOEGFBNP_GET_ENTRYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Generation = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Generation { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Generation"; using Fn = Fn_get_Generation; };
    ::System::UInt32 get_Generation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFJHHJIGLNI_DHJFOEGFBNP_GET_GENERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFJHHJIGLNI_DHJFOEGFBNP_GET_GENERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFJHHJIGLNI__DHJFOEGFBNP) == 0x18, "CFJHHJIGLNI__DHJFOEGFBNP size mismatch");
static_assert(offsetof(CFJHHJIGLNI__DHJFOEGFBNP, m_DueTime_k_u_BackingField) == 0x0, "CFJHHJIGLNI__DHJFOEGFBNP.m_DueTime_k_u_BackingField offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__DHJFOEGFBNP, m_Sequence_k_u_BackingField) == 0x8, "CFJHHJIGLNI__DHJFOEGFBNP.m_Sequence_k_u_BackingField offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__DHJFOEGFBNP, m_EntryIndex_k_u_BackingField) == 0x10, "CFJHHJIGLNI__DHJFOEGFBNP.m_EntryIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(CFJHHJIGLNI__DHJFOEGFBNP, m_Generation_k_u_BackingField) == 0x14, "CFJHHJIGLNI__DHJFOEGFBNP.m_Generation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
