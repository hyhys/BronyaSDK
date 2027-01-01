#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingEffectHintKind.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OJJAPBPEMFK_CTOR_OFFSET UNITYSDK_OFFSET(0x2FB00)
#define OJJAPBPEMFK_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OJJAPBPEMFK_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEE50)
#define OJJAPBPEMFK_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0x2A160)
#define OJJAPBPEMFK_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x2020)
#define OJJAPBPEMFK_GET_HOLDDURATION_OFFSET UNITYSDK_OFFSET(0x1B890)
#define OJJAPBPEMFK_GET_OVERLAPVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0x2B430)
#define OJJAPBPEMFK_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0x2B450)

namespace offsets {
struct OJJAPBPEMFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82638u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HoldDuration_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_OverlapVerticalOffset_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OverlapHorizontalRandomOffset_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2FB00u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0x2020u;
    static constexpr ::std::uintptr_t kRva_get_HoldDuration = 0x1B890u;
    static constexpr ::std::uintptr_t kRva_get_OverlapVerticalOffset = 0x2B430u;
    static constexpr ::std::uintptr_t kRva_get_OverlapHorizontalRandomOffset = 0x2B450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJJAPBPEMFK_TypeDefinitionIndex = 82638u;
#pragma pack(push, 1)
struct OJJAPBPEMFK {
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x0
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind m_Kind_k_u_BackingField; // 0x4
    ::RPG::Client::TextID m_TextID_k_u_BackingField; // 0x8
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x18
    ::System::Single m_HoldDuration_k_u_BackingField; // 0x24
    ::System::Single m_OverlapVerticalOffset_k_u_BackingField; // 0x28
    ::System::Single m_OverlapHorizontalRandomOffset_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::RPG::Client::TextID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a2, ::RPG::Client::TextID a3, ::UnityEngine::Vector3 a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJJAPBPEMFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::RPG::Client::TextID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJJAPBPEMFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJJAPBPEMFK_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJJAPBPEMFK_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJJAPBPEMFK_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJJAPBPEMFK_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJJAPBPEMFK_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJJAPBPEMFK_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0x2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJJAPBPEMFK_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJJAPBPEMFK_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoldDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoldDuration { static constexpr ::std::uintptr_t rva = 0x1B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoldDuration"; using Fn = Fn_get_HoldDuration; };
    ::System::Single get_HoldDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJJAPBPEMFK_GET_HOLDDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJJAPBPEMFK_GET_HOLDDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverlapVerticalOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverlapVerticalOffset { static constexpr ::std::uintptr_t rva = 0x2B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverlapVerticalOffset"; using Fn = Fn_get_OverlapVerticalOffset; };
    ::System::Single get_OverlapVerticalOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJJAPBPEMFK_GET_OVERLAPVERTICALOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJJAPBPEMFK_GET_OVERLAPVERTICALOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverlapHorizontalRandomOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverlapHorizontalRandomOffset { static constexpr ::std::uintptr_t rva = 0x2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverlapHorizontalRandomOffset"; using Fn = Fn_get_OverlapHorizontalRandomOffset; };
    ::System::Single get_OverlapHorizontalRandomOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJJAPBPEMFK_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJJAPBPEMFK_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJJAPBPEMFK) == 0x30, "OJJAPBPEMFK size mismatch");
static_assert(offsetof(OJJAPBPEMFK, m_RuntimeID_k_u_BackingField) == 0x0, "OJJAPBPEMFK.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(OJJAPBPEMFK, m_Kind_k_u_BackingField) == 0x4, "OJJAPBPEMFK.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(OJJAPBPEMFK, m_TextID_k_u_BackingField) == 0x8, "OJJAPBPEMFK.m_TextID_k_u_BackingField offset mismatch");
static_assert(offsetof(OJJAPBPEMFK, m_WorldPosition_k_u_BackingField) == 0x18, "OJJAPBPEMFK.m_WorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(OJJAPBPEMFK, m_HoldDuration_k_u_BackingField) == 0x24, "OJJAPBPEMFK.m_HoldDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(OJJAPBPEMFK, m_OverlapVerticalOffset_k_u_BackingField) == 0x28, "OJJAPBPEMFK.m_OverlapVerticalOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(OJJAPBPEMFK, m_OverlapHorizontalRandomOffset_k_u_BackingField) == 0x2C, "OJJAPBPEMFK.m_OverlapHorizontalRandomOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
