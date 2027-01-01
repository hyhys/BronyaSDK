#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLALEJAPDEK_CTOR_OFFSET UNITYSDK_OFFSET(0x17547C90)
#define GLALEJAPDEK_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x17547CF0)
#define GLALEJAPDEK_OENAKHEJNBJ_OFFSET UNITYSDK_OFFSET(0x17547ED0)
#define GLALEJAPDEK_GET_MAINITEM_OFFSET UNITYSDK_OFFSET(0x17547F40)
#define GLALEJAPDEK_GET_SUBITEM_OFFSET UNITYSDK_OFFSET(0x17547F80)
#define GLALEJAPDEK_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0x17547FC0)
#define GLALEJAPDEK_SET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0x17547FD0)
#define GLALEJAPDEK_SYNC_B_1_0_OFFSET UNITYSDK_OFFSET(0x17547FE0)
#define GLALEJAPDEK_SYNC_B_1_1_OFFSET UNITYSDK_OFFSET(0x17548010)

namespace offsets {
struct GLALEJAPDEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70356u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOIKEOMHJNG = 0x10u;
    static constexpr ::std::size_t kField_IELIDNPHFGE = 0x18u;
    static constexpr ::std::size_t kField_m_IsActivated_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17547C90u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x17547CF0u;
    static constexpr int kSlot_ALJIOCDBMKO = 4;
    static constexpr ::std::uintptr_t kRva_OENAKHEJNBJ = 0x17547ED0u;
    static constexpr int kSlot_OENAKHEJNBJ = 5;
    static constexpr ::std::uintptr_t kRva_get_MainItem = 0x17547F40u;
    static constexpr int kSlot_get_MainItem = 6;
    static constexpr ::std::uintptr_t kRva_get_SubItem = 0x17547F80u;
    static constexpr int kSlot_get_SubItem = 7;
    static constexpr ::std::uintptr_t kRva_get_IsActivated = 0x17547FC0u;
    static constexpr int kSlot_get_IsActivated = 8;
    static constexpr ::std::uintptr_t kRva_set_IsActivated = 0x17547FD0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_1_0 = 0x17547FE0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_1_1 = 0x17548010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLALEJAPDEK_TypeDefinitionIndex = 70356u;
#pragma pack(push, 1)
class GLALEJAPDEK : public ::Il2CppObject {
public:
    ::RPG::Client::RogueFormulaBuffCountServerItem* KOIKEOMHJNG; // 0x10
    ::RPG::Client::RogueFormulaBuffCountServerItem* IELIDNPHFGE; // 0x18
    ::System::Boolean m_IsActivated_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournFormulaRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17547C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueTournFormulaRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLALEJAPDEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournFormulaRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLALEJAPDEK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x17547CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::LEJFIEPMMGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLALEJAPDEK_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLALEJAPDEK_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ALJIOCDBMKO(::LEJFIEPMMGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OENAKHEJNBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OENAKHEJNBJ { static constexpr ::std::uintptr_t rva = 0x17547ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OENAKHEJNBJ"; using Fn = Fn_OENAKHEJNBJ; };
    ::System::Void OENAKHEJNBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLALEJAPDEK_OENAKHEJNBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLALEJAPDEK_OENAKHEJNBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OENAKHEJNBJ(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_MainItem = ::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainItem { static constexpr ::std::uintptr_t rva = 0x17547F40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MainItem"; using Fn = Fn_get_MainItem; };
    ::RPG::Client::IRogueFormulaBuffCountItem* get_MainItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLALEJAPDEK_GET_MAINITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLALEJAPDEK_GET_MAINITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueFormulaBuffCountItem* CallVirtual_get_MainItem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueFormulaBuffCountItem*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SubItem = ::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubItem { static constexpr ::std::uintptr_t rva = 0x17547F80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SubItem"; using Fn = Fn_get_SubItem; };
    ::RPG::Client::IRogueFormulaBuffCountItem* get_SubItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLALEJAPDEK_GET_SUBITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLALEJAPDEK_GET_SUBITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueFormulaBuffCountItem* CallVirtual_get_SubItem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueFormulaBuffCountItem*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivated { static constexpr ::std::uintptr_t rva = 0x17547FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsActivated"; using Fn = Fn_get_IsActivated; };
    ::System::Boolean get_IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLALEJAPDEK_GET_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLALEJAPDEK_GET_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActivated() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsActivated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActivated { static constexpr ::std::uintptr_t rva = 0x17547FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActivated"; using Fn = Fn_set_IsActivated; };
    ::System::Void set_IsActivated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLALEJAPDEK_SET_ISACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLALEJAPDEK_SET_ISACTIVATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Sync_b_u_1_0 = ::System::Boolean (*)(void*, ::CBDMGEGELFM*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x17547FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__1_0"; using Fn = Fn_m_Sync_b_u_1_0; };
    ::System::Boolean m_Sync_b_u_1_0(::CBDMGEGELFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLALEJAPDEK_SYNC_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CBDMGEGELFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLALEJAPDEK_SYNC_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Sync_b_u_1_1 = ::System::Boolean (*)(void*, ::CBDMGEGELFM*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0x17548010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__1_1"; using Fn = Fn_m_Sync_b_u_1_1; };
    ::System::Boolean m_Sync_b_u_1_1(::CBDMGEGELFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLALEJAPDEK_SYNC_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CBDMGEGELFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLALEJAPDEK_SYNC_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLALEJAPDEK) == 0x28, "GLALEJAPDEK size mismatch");
static_assert(offsetof(GLALEJAPDEK, KOIKEOMHJNG) == 0x10, "GLALEJAPDEK.KOIKEOMHJNG offset mismatch");
static_assert(offsetof(GLALEJAPDEK, IELIDNPHFGE) == 0x18, "GLALEJAPDEK.IELIDNPHFGE offset mismatch");
static_assert(offsetof(GLALEJAPDEK, m_IsActivated_k_u_BackingField) == 0x20, "GLALEJAPDEK.m_IsActivated_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
