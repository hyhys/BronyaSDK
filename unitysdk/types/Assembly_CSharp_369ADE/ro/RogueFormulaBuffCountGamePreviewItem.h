#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueFormulaBuffCountItemBase.h"

#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF36D750)
#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_GET_ACHIEVEDBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xF36D770)
#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_GET_REQUIREDBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xF36D780)
#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_GET_ISBUFFCOUNTSATISFIED_OFFSET UNITYSDK_OFFSET(0xF36D790)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaBuffCountGamePreviewItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70351u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AchievedBuffCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RequiredBuffCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF36D750u;
    static constexpr ::std::uintptr_t kRva_get_AchievedBuffCount = 0xF36D770u;
    static constexpr int kSlot_get_AchievedBuffCount = 11;
    static constexpr ::std::uintptr_t kRva_get_RequiredBuffCount = 0xF36D780u;
    static constexpr int kSlot_get_RequiredBuffCount = 12;
    static constexpr ::std::uintptr_t kRva_get_IsBuffCountSatisfied = 0xF36D790u;
    static constexpr int kSlot_get_IsBuffCountSatisfied = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaBuffCountGamePreviewItem_TypeDefinitionIndex = 70351u;
#pragma pack(push, 1)
class RogueFormulaBuffCountGamePreviewItem : public ::RPG::Client::RogueFormulaBuffCountItemBase {
public:
    ::System::Int32 m_AchievedBuffCount_k_u_BackingField; // 0x18
    ::System::Int32 m_RequiredBuffCount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF36D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_AchievedBuffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievedBuffCount { static constexpr ::std::uintptr_t rva = 0xF36D770u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_AchievedBuffCount"; using Fn = Fn_get_AchievedBuffCount; };
    ::System::Int32 get_AchievedBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_GET_ACHIEVEDBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_GET_ACHIEVEDBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AchievedBuffCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_RequiredBuffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredBuffCount { static constexpr ::std::uintptr_t rva = 0xF36D780u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_RequiredBuffCount"; using Fn = Fn_get_RequiredBuffCount; };
    ::System::Int32 get_RequiredBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_GET_REQUIREDBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_GET_REQUIREDBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_RequiredBuffCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsBuffCountSatisfied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBuffCountSatisfied { static constexpr ::std::uintptr_t rva = 0xF36D790u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsBuffCountSatisfied"; using Fn = Fn_get_IsBuffCountSatisfied; };
    ::System::Boolean get_IsBuffCountSatisfied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_GET_ISBUFFCOUNTSATISFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTGAMEPREVIEWITEM_GET_ISBUFFCOUNTSATISFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBuffCountSatisfied() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaBuffCountGamePreviewItem) == 0x20, "RogueFormulaBuffCountGamePreviewItem size mismatch");
static_assert(offsetof(RogueFormulaBuffCountGamePreviewItem, m_AchievedBuffCount_k_u_BackingField) == 0x18, "RogueFormulaBuffCountGamePreviewItem.m_AchievedBuffCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaBuffCountGamePreviewItem, m_RequiredBuffCount_k_u_BackingField) == 0x1C, "RogueFormulaBuffCountGamePreviewItem.m_RequiredBuffCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
