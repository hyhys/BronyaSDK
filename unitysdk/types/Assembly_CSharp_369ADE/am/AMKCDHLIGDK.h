#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMKCDHLIGDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1709F0F0)
#define AMKCDHLIGDK_GET_MAINITEM_OFFSET UNITYSDK_OFFSET(0x1709F160)
#define AMKCDHLIGDK_GET_SUBITEM_OFFSET UNITYSDK_OFFSET(0x1709F170)
#define AMKCDHLIGDK_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0x1709F180)

namespace offsets {
struct AMKCDHLIGDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70358u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SubItem_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709F0F0u;
    static constexpr ::std::uintptr_t kRva_get_MainItem = 0x1709F160u;
    static constexpr int kSlot_get_MainItem = 4;
    static constexpr ::std::uintptr_t kRva_get_SubItem = 0x1709F170u;
    static constexpr int kSlot_get_SubItem = 5;
    static constexpr ::std::uintptr_t kRva_get_IsActivated = 0x1709F180u;
    static constexpr int kSlot_get_IsActivated = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMKCDHLIGDK_TypeDefinitionIndex = 70358u;
#pragma pack(push, 1)
class AMKCDHLIGDK : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueFormulaBuffCountItem* m_MainItem_k_u_BackingField; // 0x10
    ::RPG::Client::IRogueFormulaBuffCountItem* m_SubItem_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournFormulaRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueTournFormulaRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMKCDHLIGDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournFormulaRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMKCDHLIGDK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainItem = ::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainItem { static constexpr ::std::uintptr_t rva = 0x1709F160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MainItem"; using Fn = Fn_get_MainItem; };
    ::RPG::Client::IRogueFormulaBuffCountItem* get_MainItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMKCDHLIGDK_GET_MAINITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMKCDHLIGDK_GET_MAINITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueFormulaBuffCountItem* CallVirtual_get_MainItem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueFormulaBuffCountItem*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SubItem = ::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubItem { static constexpr ::std::uintptr_t rva = 0x1709F170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SubItem"; using Fn = Fn_get_SubItem; };
    ::RPG::Client::IRogueFormulaBuffCountItem* get_SubItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMKCDHLIGDK_GET_SUBITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMKCDHLIGDK_GET_SUBITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueFormulaBuffCountItem* CallVirtual_get_SubItem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueFormulaBuffCountItem*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivated { static constexpr ::std::uintptr_t rva = 0x1709F180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsActivated"; using Fn = Fn_get_IsActivated; };
    ::System::Boolean get_IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMKCDHLIGDK_GET_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMKCDHLIGDK_GET_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActivated() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMKCDHLIGDK) == 0x20, "AMKCDHLIGDK size mismatch");
static_assert(offsetof(AMKCDHLIGDK, m_MainItem_k_u_BackingField) == 0x10, "AMKCDHLIGDK.m_MainItem_k_u_BackingField offset mismatch");
static_assert(offsetof(AMKCDHLIGDK, m_SubItem_k_u_BackingField) == 0x18, "AMKCDHLIGDK.m_SubItem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
