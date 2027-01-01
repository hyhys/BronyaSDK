#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAHCFLAFJAK_CTOR_OFFSET UNITYSDK_OFFSET(0xEE80)
#define AAHCFLAFJAK_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC800)
#define AAHCFLAFJAK_GET_TARGETRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define AAHCFLAFJAK_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define AAHCFLAFJAK_GET_LANEHEIGHT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define AAHCFLAFJAK_GET_LANEPOSITION_OFFSET UNITYSDK_OFFSET(0xEE70)

namespace offsets {
struct AAHCFLAFJAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82498u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_TargetRuntimeID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_LaneHeight_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_LanePosition_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE80u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_TargetRuntimeID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_LaneHeight = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_LanePosition = 0xEE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAHCFLAFJAK_TypeDefinitionIndex = 82498u;
#pragma pack(push, 1)
struct AAHCFLAFJAK {
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 m_TargetRuntimeID_k_u_BackingField; // 0x4
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x8
    ::System::Int32 m_LaneHeight_k_u_BackingField; // 0xC
    ::System::Single m_LanePosition_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHCFLAFJAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHCFLAFJAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHCFLAFJAK_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHCFLAFJAK_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRuntimeID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRuntimeID"; using Fn = Fn_get_TargetRuntimeID; };
    ::System::Int32 get_TargetRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHCFLAFJAK_GET_TARGETRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHCFLAFJAK_GET_TARGETRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHCFLAFJAK_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHCFLAFJAK_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaneHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneHeight { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneHeight"; using Fn = Fn_get_LaneHeight; };
    ::System::Int32 get_LaneHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHCFLAFJAK_GET_LANEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHCFLAFJAK_GET_LANEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LanePosition = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LanePosition { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LanePosition"; using Fn = Fn_get_LanePosition; };
    ::System::Single get_LanePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHCFLAFJAK_GET_LANEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHCFLAFJAK_GET_LANEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAHCFLAFJAK) == 0x14, "AAHCFLAFJAK size mismatch");
static_assert(offsetof(AAHCFLAFJAK, m_IsValid_k_u_BackingField) == 0x0, "AAHCFLAFJAK.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(AAHCFLAFJAK, m_TargetRuntimeID_k_u_BackingField) == 0x4, "AAHCFLAFJAK.m_TargetRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(AAHCFLAFJAK, m_LaneIndex_k_u_BackingField) == 0x8, "AAHCFLAFJAK.m_LaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(AAHCFLAFJAK, m_LaneHeight_k_u_BackingField) == 0xC, "AAHCFLAFJAK.m_LaneHeight_k_u_BackingField offset mismatch");
static_assert(offsetof(AAHCFLAFJAK, m_LanePosition_k_u_BackingField) == 0x10, "AAHCFLAFJAK.m_LanePosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
