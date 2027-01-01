#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBAGNFLHFDF_CTOR_OFFSET UNITYSDK_OFFSET(0x2C400)
#define OBAGNFLHFDF_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OBAGNFLHFDF_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define OBAGNFLHFDF_GET_SOURCELANEPOSITION_OFFSET UNITYSDK_OFFSET(0x1C80)
#define OBAGNFLHFDF_GET_TARGETLANEPOSITION_OFFSET UNITYSDK_OFFSET(0xEE70)

namespace offsets {
struct OBAGNFLHFDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82606u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_SourceLanePosition_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_TargetLanePosition_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2C400u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_SourceLanePosition = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_get_TargetLanePosition = 0xEE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBAGNFLHFDF_TypeDefinitionIndex = 82606u;
#pragma pack(push, 1)
struct OBAGNFLHFDF {
    ::AOPFJGOELGI* m_Entity_k_u_BackingField; // 0x0
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x8
    ::System::Single m_SourceLanePosition_k_u_BackingField; // 0xC
    ::System::Single m_TargetLanePosition_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOPFJGOELGI* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAGNFLHFDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAGNFLHFDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Entity = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::AOPFJGOELGI* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAGNFLHFDF_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAGNFLHFDF_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAGNFLHFDF_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAGNFLHFDF_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceLanePosition = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceLanePosition { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceLanePosition"; using Fn = Fn_get_SourceLanePosition; };
    ::System::Single get_SourceLanePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAGNFLHFDF_GET_SOURCELANEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAGNFLHFDF_GET_SOURCELANEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetLanePosition = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetLanePosition { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetLanePosition"; using Fn = Fn_get_TargetLanePosition; };
    ::System::Single get_TargetLanePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBAGNFLHFDF_GET_TARGETLANEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBAGNFLHFDF_GET_TARGETLANEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBAGNFLHFDF) == 0x18, "OBAGNFLHFDF size mismatch");
static_assert(offsetof(OBAGNFLHFDF, m_Entity_k_u_BackingField) == 0x0, "OBAGNFLHFDF.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(OBAGNFLHFDF, m_LaneIndex_k_u_BackingField) == 0x8, "OBAGNFLHFDF.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(OBAGNFLHFDF, m_SourceLanePosition_k_u_BackingField) == 0xC, "OBAGNFLHFDF.m_SourceLanePosition_k_u_BackingField offset mismatch");
static_assert(offsetof(OBAGNFLHFDF, m_TargetLanePosition_k_u_BackingField) == 0x10, "OBAGNFLHFDF.m_TargetLanePosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
