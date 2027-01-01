#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDNBBCOBGPH_OHOIELHKMPF_CTOR_OFFSET UNITYSDK_OFFSET(0x1C830)
#define MDNBBCOBGPH_OHOIELHKMPF_GET_AVATARIDS_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MDNBBCOBGPH_OHOIELHKMPF_GET_BESTSELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define MDNBBCOBGPH_OHOIELHKMPF_SET_BESTSELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define MDNBBCOBGPH_OHOIELHKMPF_GET_MATCHEDPOSITIONS_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define MDNBBCOBGPH_OHOIELHKMPF_COMPARETO_OFFSET UNITYSDK_OFFSET(0x24470)

namespace offsets {
struct MDNBBCOBGPH__OHOIELHKMPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71249u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIDs_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_BestSelectionCount_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_MatchedPositions_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C830u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIDs = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_BestSelectionCount = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_BestSelectionCount = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_MatchedPositions = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x24470u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDNBBCOBGPH__OHOIELHKMPF_TypeDefinitionIndex = 71249u;
#pragma pack(push, 1)
struct MDNBBCOBGPH__OHOIELHKMPF {
    ::Il2CppList<::System::UInt32>* m_AvatarIDs_k_u_BackingField; // 0x0
    ::System::Int32 m_BestSelectionCount_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppList<::System::Int32>* m_MatchedPositions_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::System::UInt32>* a1, ::System::Int32 a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_OHOIELHKMPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_OHOIELHKMPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_AvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIDs { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIDs"; using Fn = Fn_get_AvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_AvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_OHOIELHKMPF_GET_AVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_OHOIELHKMPF_GET_AVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BestSelectionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestSelectionCount { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestSelectionCount"; using Fn = Fn_get_BestSelectionCount; };
    ::System::Int32 get_BestSelectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_OHOIELHKMPF_GET_BESTSELECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_OHOIELHKMPF_GET_BESTSELECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BestSelectionCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BestSelectionCount { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BestSelectionCount"; using Fn = Fn_set_BestSelectionCount; };
    ::System::Void set_BestSelectionCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_OHOIELHKMPF_SET_BESTSELECTIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_OHOIELHKMPF_SET_BESTSELECTIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MatchedPositions = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchedPositions { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchedPositions"; using Fn = Fn_get_MatchedPositions; };
    ::Il2CppList<::System::Int32>* get_MatchedPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_OHOIELHKMPF_GET_MATCHEDPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_OHOIELHKMPF_GET_MATCHEDPOSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::MDNBBCOBGPH__OHOIELHKMPF, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x24470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::MDNBBCOBGPH__OHOIELHKMPF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNBBCOBGPH_OHOIELHKMPF_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MDNBBCOBGPH__OHOIELHKMPF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNBBCOBGPH_OHOIELHKMPF_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::MDNBBCOBGPH__OHOIELHKMPF a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDNBBCOBGPH__OHOIELHKMPF) == 0x18, "MDNBBCOBGPH__OHOIELHKMPF size mismatch");
static_assert(offsetof(MDNBBCOBGPH__OHOIELHKMPF, m_AvatarIDs_k_u_BackingField) == 0x0, "MDNBBCOBGPH__OHOIELHKMPF.m_AvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MDNBBCOBGPH__OHOIELHKMPF, m_BestSelectionCount_k_u_BackingField) == 0x8, "MDNBBCOBGPH__OHOIELHKMPF.m_BestSelectionCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MDNBBCOBGPH__OHOIELHKMPF, m_MatchedPositions_k_u_BackingField) == 0x10, "MDNBBCOBGPH__OHOIELHKMPF.m_MatchedPositions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
