#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VerseParam.h"

#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xFEBD0)
#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GET_SUBMAPID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GET_VERSEPARAM_OFFSET UNITYSDK_OFFSET(0x2A160)
#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFEBF0)
#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_EQUALS_OFFSET UNITYSDK_OFFSET(0xFECA0)
#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xFEDA0)
#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0xFEDB0)
#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xED95350)
#define RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xEDA4C30)

namespace RPG::Client::NavMap {
namespace offsets {
struct LittleGameCartographerIdentifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77906u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_SubMapID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_VerseParam_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEBD0u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_SubMapID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_VerseParam = 0x2A160u;
    static constexpr int kSlot_get_VerseParam = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xFEBF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFECA0u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xFEDA0u;
    static constexpr int kSlot_Equals_2 = 5;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0xFEDB0u;
    static constexpr int kSlot_Equals_3 = 0;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xED95350u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xEDA4C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameCartographerIdentifier_TypeDefinitionIndex = 77906u;
#pragma pack(push, 1)
struct LittleGameCartographerIdentifier {
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x0
    ::System::UInt32 m_SubMapID_k_u_BackingField; // 0x4
    ::RPG::Client::VerseParam m_VerseParam_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::VerseParam, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::VerseParam a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VerseParam, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMapID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMapID"; using Fn = Fn_get_SubMapID; };
    ::System::UInt32 get_SubMapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GET_SUBMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GET_SUBMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VerseParam = ::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*);
    struct Hook_get_VerseParam { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_VerseParam"; using Fn = Fn_get_VerseParam; };
    ::RPG::Client::VerseParam get_VerseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GET_VERSEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GET_VERSEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::VerseParam CallVirtual_get_VerseParam() {
        return ::unitysdk::invoke_virtual<::RPG::Client::VerseParam>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xFEBF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::LittleGameCartographerIdentifier, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFECA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::NavMap::LittleGameCartographerIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::LittleGameCartographerIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::NavMap::LittleGameCartographerIdentifier a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xFEDA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::NavMap::ICartographerIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::NavMap::ICartographerIdentifier* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0xFEDB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::NavMap::LittleGameCartographerIdentifier, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xED95350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::NavMap::LittleGameCartographerIdentifier a1, ::RPG::Client::NavMap::ICartographerIdentifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::LittleGameCartographerIdentifier, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::NavMap::LittleGameCartographerIdentifier, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xEDA4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::NavMap::LittleGameCartographerIdentifier a1, ::RPG::Client::NavMap::ICartographerIdentifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::LittleGameCartographerIdentifier, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_LITTLEGAMECARTOGRAPHERIDENTIFIER_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameCartographerIdentifier) == 0x18, "LittleGameCartographerIdentifier size mismatch");
static_assert(offsetof(LittleGameCartographerIdentifier, m_FloorID_k_u_BackingField) == 0x0, "LittleGameCartographerIdentifier.m_FloorID_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleGameCartographerIdentifier, m_SubMapID_k_u_BackingField) == 0x4, "LittleGameCartographerIdentifier.m_SubMapID_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleGameCartographerIdentifier, m_VerseParam_k_u_BackingField) == 0x8, "LittleGameCartographerIdentifier.m_VerseParam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
