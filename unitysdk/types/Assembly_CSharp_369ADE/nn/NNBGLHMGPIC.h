#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingEffectHintKind.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NNBGLHMGPIC_CTOR_OFFSET UNITYSDK_OFFSET(0x2B3A0)
#define NNBGLHMGPIC_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NNBGLHMGPIC_SET_KIND_OFFSET UNITYSDK_OFFSET(0xB540)
#define NNBGLHMGPIC_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0x2A160)
#define NNBGLHMGPIC_SET_TEXTID_OFFSET UNITYSDK_OFFSET(0x2B400)
#define NNBGLHMGPIC_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x2020)
#define NNBGLHMGPIC_SET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x2B410)
#define NNBGLHMGPIC_GET_HOLDDURATION_OFFSET UNITYSDK_OFFSET(0x1B890)
#define NNBGLHMGPIC_SET_HOLDDURATION_OFFSET UNITYSDK_OFFSET(0x2B420)
#define NNBGLHMGPIC_GET_OVERLAPVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0x2B430)
#define NNBGLHMGPIC_SET_OVERLAPVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0x2B440)
#define NNBGLHMGPIC_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0x2B450)
#define NNBGLHMGPIC_SET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0x2B460)
#define NNBGLHMGPIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2B470)
#define NNBGLHMGPIC_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x2B480)
#define NNBGLHMGPIC_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCD3CBA0)
#define NNBGLHMGPIC_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCD3CC00)
#define NNBGLHMGPIC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2B4A0)
#define NNBGLHMGPIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x2B4B0)
#define NNBGLHMGPIC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2B530)
#define NNBGLHMGPIC_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x2B570)

namespace offsets {
struct NNBGLHMGPIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87721u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HoldDuration_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_OverlapVerticalOffset_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OverlapHorizontalRandomOffset_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2B3A0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_set_TextID = 0x2B400u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0x2020u;
    static constexpr ::std::uintptr_t kRva_set_WorldPosition = 0x2B410u;
    static constexpr ::std::uintptr_t kRva_get_HoldDuration = 0x1B890u;
    static constexpr ::std::uintptr_t kRva_set_HoldDuration = 0x2B420u;
    static constexpr ::std::uintptr_t kRva_get_OverlapVerticalOffset = 0x2B430u;
    static constexpr ::std::uintptr_t kRva_set_OverlapVerticalOffset = 0x2B440u;
    static constexpr ::std::uintptr_t kRva_get_OverlapHorizontalRandomOffset = 0x2B450u;
    static constexpr ::std::uintptr_t kRva_set_OverlapHorizontalRandomOffset = 0x2B460u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2B470u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x2B480u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xCD3CBA0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xCD3CC00u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2B4A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2B4B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2B530u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x2B570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNBGLHMGPIC_TypeDefinitionIndex = 87721u;
#pragma pack(push, 1)
struct NNBGLHMGPIC {
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind m_Kind_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::TextID m_TextID_k_u_BackingField; // 0x8
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x18
    ::System::Single m_HoldDuration_k_u_BackingField; // 0x24
    ::System::Single m_OverlapVerticalOffset_k_u_BackingField; // 0x28
    ::System::Single m_OverlapHorizontalRandomOffset_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::RPG::Client::TextID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a1, ::RPG::Client::TextID a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::RPG::Client::TextID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextID { static constexpr ::std::uintptr_t rva = 0x2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextID"; using Fn = Fn_set_TextID; };
    ::System::Void set_TextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_SET_TEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_SET_TEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0x2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_WorldPosition { static constexpr ::std::uintptr_t rva = 0x2B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldPosition"; using Fn = Fn_set_WorldPosition; };
    ::System::Void set_WorldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_SET_WORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_SET_WORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HoldDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoldDuration { static constexpr ::std::uintptr_t rva = 0x1B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoldDuration"; using Fn = Fn_get_HoldDuration; };
    ::System::Single get_HoldDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_GET_HOLDDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_GET_HOLDDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HoldDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_HoldDuration { static constexpr ::std::uintptr_t rva = 0x2B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoldDuration"; using Fn = Fn_set_HoldDuration; };
    ::System::Void set_HoldDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_SET_HOLDDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_SET_HOLDDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverlapVerticalOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverlapVerticalOffset { static constexpr ::std::uintptr_t rva = 0x2B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverlapVerticalOffset"; using Fn = Fn_get_OverlapVerticalOffset; };
    ::System::Single get_OverlapVerticalOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_GET_OVERLAPVERTICALOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_GET_OVERLAPVERTICALOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverlapVerticalOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OverlapVerticalOffset { static constexpr ::std::uintptr_t rva = 0x2B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverlapVerticalOffset"; using Fn = Fn_set_OverlapVerticalOffset; };
    ::System::Void set_OverlapVerticalOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_SET_OVERLAPVERTICALOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_SET_OVERLAPVERTICALOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverlapHorizontalRandomOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverlapHorizontalRandomOffset { static constexpr ::std::uintptr_t rva = 0x2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverlapHorizontalRandomOffset"; using Fn = Fn_get_OverlapHorizontalRandomOffset; };
    ::System::Single get_OverlapHorizontalRandomOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverlapHorizontalRandomOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OverlapHorizontalRandomOffset { static constexpr ::std::uintptr_t rva = 0x2B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverlapHorizontalRandomOffset"; using Fn = Fn_set_OverlapHorizontalRandomOffset; };
    ::System::Void set_OverlapHorizontalRandomOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_SET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_SET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2B470u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x2B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::NNBGLHMGPIC, ::NNBGLHMGPIC, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xCD3CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::NNBGLHMGPIC a1, ::NNBGLHMGPIC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NNBGLHMGPIC, ::NNBGLHMGPIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::NNBGLHMGPIC, ::NNBGLHMGPIC, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xCD3CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::NNBGLHMGPIC a1, ::NNBGLHMGPIC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NNBGLHMGPIC, ::NNBGLHMGPIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2B4A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2B4B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NNBGLHMGPIC, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2B530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NNBGLHMGPIC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NNBGLHMGPIC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NNBGLHMGPIC a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind*, ::RPG::Client::TextID*, ::UnityEngine::Vector3*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x2B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind* a1, ::RPG::Client::TextID* a2, ::UnityEngine::Vector3* a3, ::System::Single* a4, ::System::Single* a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBGLHMGPIC_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind*, ::RPG::Client::TextID*, ::UnityEngine::Vector3*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBGLHMGPIC_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNBGLHMGPIC) == 0x30, "NNBGLHMGPIC size mismatch");
static_assert(offsetof(NNBGLHMGPIC, m_Kind_k_u_BackingField) == 0x0, "NNBGLHMGPIC.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(NNBGLHMGPIC, m_TextID_k_u_BackingField) == 0x8, "NNBGLHMGPIC.m_TextID_k_u_BackingField offset mismatch");
static_assert(offsetof(NNBGLHMGPIC, m_WorldPosition_k_u_BackingField) == 0x18, "NNBGLHMGPIC.m_WorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(NNBGLHMGPIC, m_HoldDuration_k_u_BackingField) == 0x24, "NNBGLHMGPIC.m_HoldDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(NNBGLHMGPIC, m_OverlapVerticalOffset_k_u_BackingField) == 0x28, "NNBGLHMGPIC.m_OverlapVerticalOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(NNBGLHMGPIC, m_OverlapHorizontalRandomOffset_k_u_BackingField) == 0x2C, "NNBGLHMGPIC.m_OverlapHorizontalRandomOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
