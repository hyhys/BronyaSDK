#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/an/AnchorType.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFB840)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xFB850)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xE832DF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xE832E30)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xFB870)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_EQUALS_OFFSET UNITYSDK_OFFSET(0xFB880)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xFB8F0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct AnchorIdentifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81665u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorID = 0x0u;
    static constexpr ::std::size_t kField_Type = 0x4u;
    static constexpr ::std::size_t kField_DishID = 0x8u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFB840u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xFB850u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xE832DF0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xE832E30u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xFB870u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xFB880u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xFB8F0u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnchorIdentifier_TypeDefinitionIndex = 81665u;
#pragma pack(push, 1)
struct AnchorIdentifier {
    ::System::UInt32 AnchorID; // 0x0
    ::RPG::Client::LittleGame::ComicDessert::AnchorType Type; // 0x4
    ::System::UInt32 DishID; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFB840u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xFB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xE832DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier a1, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xE832E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier a1, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xFB870u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xFB880u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xFB8F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ANCHORIDENTIFIER_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnchorIdentifier) == 0xC, "AnchorIdentifier size mismatch");
static_assert(offsetof(AnchorIdentifier, AnchorID) == 0x0, "AnchorIdentifier.AnchorID offset mismatch");
static_assert(offsetof(AnchorIdentifier, Type) == 0x4, "AnchorIdentifier.Type offset mismatch");
static_assert(offsetof(AnchorIdentifier, DishID) == 0x8, "AnchorIdentifier.DishID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
