#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDSELECTCARD_CTOR_OFFSET UNITYSDK_OFFSET(0xFB11AA0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARD_CREATE_OFFSET UNITYSDK_OFFSET(0xFB119C0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARD_CREATEFROMSELECTINFO_OFFSET UNITYSDK_OFFSET(0xFB11AB0)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARD_GET_CARDDATA_OFFSET UNITYSDK_OFFSET(0xFB11B00)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARD_SET_CARDDATA_OFFSET UNITYSDK_OFFSET(0xFB11B10)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARD_GET_REROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xFB11B20)
#define RPG_GAMECORE_EVOLVEBUILDSELECTCARD_SET_REROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xFB11B30)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildSelectCard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55867u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ReRollCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB11AA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xFB119C0u;
    static constexpr ::std::uintptr_t kRva_CreateFromSelectInfo = 0xFB11AB0u;
    static constexpr ::std::uintptr_t kRva_get_CardData = 0xFB11B00u;
    static constexpr ::std::uintptr_t kRva_set_CardData = 0xFB11B10u;
    static constexpr ::std::uintptr_t kRva_get_ReRollCount = 0xFB11B20u;
    static constexpr ::std::uintptr_t kRva_set_ReRollCount = 0xFB11B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildSelectCard_TypeDefinitionIndex = 55867u;
#pragma pack(push, 1)
class EvolveBuildSelectCard : public ::Il2CppObject {
public:
    ::RPG::Client::EvolveBuildCard* m_CardData_k_u_BackingField; // 0x10
    ::System::UInt32 m_ReRollCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB11AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::GameCore::EvolveBuildSelectCard* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xFB119C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::GameCore::EvolveBuildSelectCard* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSelectCard* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARD_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateFromSelectInfo = ::RPG::GameCore::EvolveBuildSelectCard* (*)(::HKOJMGEMDNN*, const ::MethodInfo*);
    struct Hook_CreateFromSelectInfo { static constexpr ::std::uintptr_t rva = 0xFB11AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromSelectInfo"; using Fn = Fn_CreateFromSelectInfo; };
    static ::RPG::GameCore::EvolveBuildSelectCard* CreateFromSelectInfo(::HKOJMGEMDNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARD_CREATEFROMSELECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSelectCard* (*)(::HKOJMGEMDNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARD_CREATEFROMSELECTINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CardData = ::RPG::Client::EvolveBuildCard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardData { static constexpr ::std::uintptr_t rva = 0xFB11B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardData"; using Fn = Fn_get_CardData; };
    ::RPG::Client::EvolveBuildCard* get_CardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARD_GET_CARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARD_GET_CARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardData = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildCard*, const ::MethodInfo*);
    struct Hook_set_CardData { static constexpr ::std::uintptr_t rva = 0xFB11B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardData"; using Fn = Fn_set_CardData; };
    ::System::Void set_CardData(::RPG::Client::EvolveBuildCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARD_SET_CARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARD_SET_CARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReRollCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReRollCount { static constexpr ::std::uintptr_t rva = 0xFB11B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReRollCount"; using Fn = Fn_get_ReRollCount; };
    ::System::UInt32 get_ReRollCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARD_GET_REROLLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARD_GET_REROLLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReRollCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReRollCount { static constexpr ::std::uintptr_t rva = 0xFB11B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReRollCount"; using Fn = Fn_set_ReRollCount; };
    ::System::Void set_ReRollCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSELECTCARD_SET_REROLLCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSELECTCARD_SET_REROLLCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildSelectCard) == 0x20, "EvolveBuildSelectCard size mismatch");
static_assert(offsetof(EvolveBuildSelectCard, m_CardData_k_u_BackingField) == 0x10, "EvolveBuildSelectCard.m_CardData_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSelectCard, m_ReRollCount_k_u_BackingField) == 0x18, "EvolveBuildSelectCard.m_ReRollCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
