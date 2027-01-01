#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD90E70)
#define RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_REFRESH_OFFSET UNITYSDK_OFFSET(0xDD90490)
#define RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD97A00)
#define RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETROGUEMODIFIERSELECTDATA_OFFSET UNITYSDK_OFFSET(0xDD97A50)
#define RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETROGUEMODIFIEREFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xDD92800)
#define RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETRANDOMRESULTID_OFFSET UNITYSDK_OFFSET(0xDD97BA0)
#define RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETRANDOMRESULTTEXT_OFFSET UNITYSDK_OFFSET(0xDD97C00)
#define RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GET_MODIFIERID_OFFSET UNITYSDK_OFFSET(0xDD90430)
#define RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GET_MODIFIERSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xDD97CF0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueModifierDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70111u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD90E70u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDD90490u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD97A00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetRogueModifierSelectData = 0xDD97A50u;
    static constexpr ::std::uintptr_t kRva_GetRogueModifierEffectType = 0xDD92800u;
    static constexpr ::std::uintptr_t kRva_GetRandomResultID = 0xDD97BA0u;
    static constexpr ::std::uintptr_t kRva_GetRandomResultText = 0xDD97C00u;
    static constexpr ::std::uintptr_t kRva_get_ModifierID = 0xDD90430u;
    static constexpr ::std::uintptr_t kRva_get_ModifierSourceType = 0xDD97CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueModifierDataItem_TypeDefinitionIndex = 70111u;
#pragma pack(push, 1)
class ChessRogueModifierDataItem : public ::Il2CppObject {
public:
    ::BMCNDLNONMO* m_Proto; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD90E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDD90490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD97A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRogueModifierSelectData = ::RPG::Client::ChessRogueModifierSelectData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueModifierSelectData { static constexpr ::std::uintptr_t rva = 0xDD97A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueModifierSelectData"; using Fn = Fn_GetRogueModifierSelectData; };
    ::RPG::Client::ChessRogueModifierSelectData* GetRogueModifierSelectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETROGUEMODIFIERSELECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueModifierSelectData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETROGUEMODIFIERSELECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueModifierEffectType = ::RPG::GameCore::ModifierEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueModifierEffectType { static constexpr ::std::uintptr_t rva = 0xDD92800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueModifierEffectType"; using Fn = Fn_GetRogueModifierEffectType; };
    ::RPG::GameCore::ModifierEffectType GetRogueModifierEffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETROGUEMODIFIEREFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETROGUEMODIFIEREFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRandomResultID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRandomResultID { static constexpr ::std::uintptr_t rva = 0xDD97BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomResultID"; using Fn = Fn_GetRandomResultID; };
    ::System::UInt32 GetRandomResultID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETRANDOMRESULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETRANDOMRESULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRandomResultText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetRandomResultText { static constexpr ::std::uintptr_t rva = 0xDD97C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomResultText"; using Fn = Fn_GetRandomResultText; };
    ::RPG::Client::TextID GetRandomResultText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETRANDOMRESULTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GETRANDOMRESULTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifierID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierID { static constexpr ::std::uintptr_t rva = 0xDD90430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierID"; using Fn = Fn_get_ModifierID; };
    ::System::UInt64 get_ModifierID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GET_MODIFIERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GET_MODIFIERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifierSourceType = ::AMEIKAGDIFC (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierSourceType { static constexpr ::std::uintptr_t rva = 0xDD97CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierSourceType"; using Fn = Fn_get_ModifierSourceType; };
    ::AMEIKAGDIFC get_ModifierSourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GET_MODIFIERSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AMEIKAGDIFC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERDATAITEM_GET_MODIFIERSOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueModifierDataItem) == 0x18, "ChessRogueModifierDataItem size mismatch");
static_assert(offsetof(ChessRogueModifierDataItem, m_Proto) == 0x10, "ChessRogueModifierDataItem.m_Proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
