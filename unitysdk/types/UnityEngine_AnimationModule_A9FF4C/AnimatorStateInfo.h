#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANIMATORSTATEINFO_ISNAME_OFFSET UNITYSDK_OFFSET(0x3F083B0)
#define UNITYENGINE_ANIMATORSTATEINFO_GET_FULLPATHHASH_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_ANIMATORSTATEINFO_GET_NAMEHASH_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_ANIMATORSTATEINFO_GET_SHORTNAMEHASH_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_ANIMATORSTATEINFO_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x1C80)
#define UNITYENGINE_ANIMATORSTATEINFO_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xEE70)
#define UNITYENGINE_ANIMATORSTATEINFO_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xFB570)
#define UNITYENGINE_ANIMATORSTATEINFO_GET_SPEEDMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x29C20)
#define UNITYENGINE_ANIMATORSTATEINFO_GET_TAGHASH_OFFSET UNITYSDK_OFFSET(0x15E40)
#define UNITYENGINE_ANIMATORSTATEINFO_ISTAG_OFFSET UNITYSDK_OFFSET(0x3F08430)
#define UNITYENGINE_ANIMATORSTATEINFO_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x3F070A0)

namespace UnityEngine {
namespace offsets {
struct AnimatorStateInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5725u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x0u;
    static constexpr ::std::size_t kField_m_Path = 0x4u;
    static constexpr ::std::size_t kField_m_FullPath = 0x8u;
    static constexpr ::std::size_t kField_m_NormalizedTime = 0xCu;
    static constexpr ::std::size_t kField_m_Length = 0x10u;
    static constexpr ::std::size_t kField_m_Speed = 0x14u;
    static constexpr ::std::size_t kField_m_SpeedMultiplier = 0x18u;
    static constexpr ::std::size_t kField_m_Tag = 0x1Cu;
    static constexpr ::std::size_t kField_m_Loop = 0x20u;
    static constexpr ::std::uintptr_t kRva_IsName = 0x3F083B0u;
    static constexpr ::std::uintptr_t kRva_get_fullPathHash = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_nameHash = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_shortNameHash = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_normalizedTime = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_get_length = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_get_speed = 0xFB570u;
    static constexpr ::std::uintptr_t kRva_get_speedMultiplier = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_get_tagHash = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_IsTag = 0x3F08430u;
    static constexpr ::std::uintptr_t kRva_get_loop = 0x3F070A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorStateInfo_TypeDefinitionIndex = 5725u;
#pragma pack(push, 1)
struct AnimatorStateInfo {
    ::System::Int32 m_Name; // 0x0
    ::System::Int32 m_Path; // 0x4
    ::System::Int32 m_FullPath; // 0x8
    ::System::Single m_NormalizedTime; // 0xC
    ::System::Single m_Length; // 0x10
    ::System::Single m_Speed; // 0x14
    ::System::Single m_SpeedMultiplier; // 0x18
    ::System::Int32 m_Tag; // 0x1C
    ::System::Int32 m_Loop; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsName = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsName { static constexpr ::std::uintptr_t rva = 0x3F083B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsName"; using Fn = Fn_IsName; };
    ::System::Boolean IsName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_ISNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_ISNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fullPathHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fullPathHash { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fullPathHash"; using Fn = Fn_get_fullPathHash; };
    ::System::Int32 get_fullPathHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_GET_FULLPATHHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_GET_FULLPATHHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_nameHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_nameHash { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nameHash"; using Fn = Fn_get_nameHash; };
    ::System::Int32 get_nameHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_GET_NAMEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_GET_NAMEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shortNameHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_shortNameHash { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shortNameHash"; using Fn = Fn_get_shortNameHash; };
    ::System::Int32 get_shortNameHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_GET_SHORTNAMEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_GET_SHORTNAMEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalizedTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalizedTime { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalizedTime"; using Fn = Fn_get_normalizedTime; };
    ::System::Single get_normalizedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_GET_NORMALIZEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_GET_NORMALIZEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_length { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_length"; using Fn = Fn_get_length; };
    ::System::Single get_length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_speed { static constexpr ::std::uintptr_t rva = 0xFB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_speed"; using Fn = Fn_get_speed; };
    ::System::Single get_speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_speedMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_speedMultiplier { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_speedMultiplier"; using Fn = Fn_get_speedMultiplier; };
    ::System::Single get_speedMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_GET_SPEEDMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_GET_SPEEDMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tagHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tagHash { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tagHash"; using Fn = Fn_get_tagHash; };
    ::System::Int32 get_tagHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_GET_TAGHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_GET_TAGHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTag = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsTag { static constexpr ::std::uintptr_t rva = 0x3F08430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTag"; using Fn = Fn_IsTag; };
    ::System::Boolean IsTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_ISTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_ISTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_loop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_loop { static constexpr ::std::uintptr_t rva = 0x3F070A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loop"; using Fn = Fn_get_loop; };
    ::System::Boolean get_loop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORSTATEINFO_GET_LOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORSTATEINFO_GET_LOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorStateInfo) == 0x24, "AnimatorStateInfo size mismatch");
static_assert(offsetof(AnimatorStateInfo, m_Name) == 0x0, "AnimatorStateInfo.m_Name offset mismatch");
static_assert(offsetof(AnimatorStateInfo, m_Path) == 0x4, "AnimatorStateInfo.m_Path offset mismatch");
static_assert(offsetof(AnimatorStateInfo, m_FullPath) == 0x8, "AnimatorStateInfo.m_FullPath offset mismatch");
static_assert(offsetof(AnimatorStateInfo, m_NormalizedTime) == 0xC, "AnimatorStateInfo.m_NormalizedTime offset mismatch");
static_assert(offsetof(AnimatorStateInfo, m_Length) == 0x10, "AnimatorStateInfo.m_Length offset mismatch");
static_assert(offsetof(AnimatorStateInfo, m_Speed) == 0x14, "AnimatorStateInfo.m_Speed offset mismatch");
static_assert(offsetof(AnimatorStateInfo, m_SpeedMultiplier) == 0x18, "AnimatorStateInfo.m_SpeedMultiplier offset mismatch");
static_assert(offsetof(AnimatorStateInfo, m_Tag) == 0x1C, "AnimatorStateInfo.m_Tag offset mismatch");
static_assert(offsetof(AnimatorStateInfo, m_Loop) == 0x20, "AnimatorStateInfo.m_Loop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
