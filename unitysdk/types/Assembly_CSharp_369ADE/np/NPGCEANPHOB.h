#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPGCEANPHOB_CTOR_OFFSET UNITYSDK_OFFSET(0xCDADB90)
#define NPGCEANPHOB_GET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xCDADAE0)
#define NPGCEANPHOB_DKPHFOGFAGI_OFFSET UNITYSDK_OFFSET(0xCDADAF0)
#define NPGCEANPHOB_GET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xCDADB30)
#define NPGCEANPHOB_SET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xCDADB40)
#define NPGCEANPHOB_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xCDADB50)
#define NPGCEANPHOB_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xCDADB60)
#define NPGCEANPHOB_GET_EDITSLOT_OFFSET UNITYSDK_OFFSET(0xCDADB70)
#define NPGCEANPHOB_SET_EDITSLOT_OFFSET UNITYSDK_OFFSET(0xCDADB80)
#define NPGCEANPHOB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDADBA0)

namespace offsets {
struct NPGCEANPHOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86536u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EditSlot_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsInteractable_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsEquipped_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_OJKNHCBIJPC = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::size_t kField_m_MiracleID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDADB90u;
    static constexpr ::std::uintptr_t kRva_get_MiracleID = 0xCDADAE0u;
    static constexpr int kSlot_get_MiracleID = 4;
    static constexpr ::std::uintptr_t kRva_DKPHFOGFAGI = 0xCDADAF0u;
    static constexpr int kSlot_DKPHFOGFAGI = 5;
    static constexpr ::std::uintptr_t kRva_get_IsEquipped = 0xCDADB30u;
    static constexpr int kSlot_get_IsEquipped = 6;
    static constexpr ::std::uintptr_t kRva_set_IsEquipped = 0xCDADB40u;
    static constexpr ::std::uintptr_t kRva_get_IsInteractable = 0xCDADB50u;
    static constexpr int kSlot_get_IsInteractable = 7;
    static constexpr ::std::uintptr_t kRva_set_IsInteractable = 0xCDADB60u;
    static constexpr ::std::uintptr_t kRva_get_EditSlot = 0xCDADB70u;
    static constexpr int kSlot_get_EditSlot = 8;
    static constexpr ::std::uintptr_t kRva_set_EditSlot = 0xCDADB80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDADBA0u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPGCEANPHOB_TypeDefinitionIndex = 86536u;
#pragma pack(push, 1)
class NPGCEANPHOB : public ::Il2CppObject {
public:
    using FEENAJCJHGO = ::NPGCEANPHOB__FEENAJCJHGO;
    ::Il2CppObject* m_EditSlot_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsInteractable_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsEquipped_k_u_BackingField; // 0x20
    ::IFNNDOEIBOP* OJKNHCBIJPC; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_MiracleID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::IFNNDOEIBOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDADB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::IFNNDOEIBOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::IFNNDOEIBOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MiracleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleID { static constexpr ::std::uintptr_t rva = 0xCDADAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MiracleID"; using Fn = Fn_get_MiracleID; };
    ::System::UInt32 get_MiracleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_GET_MIRACLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_GET_MIRACLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MiracleID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DKPHFOGFAGI = ::IFNNDOEIBOP* (*)(void*, const ::MethodInfo*);
    struct Hook_DKPHFOGFAGI { static constexpr ::std::uintptr_t rva = 0xCDADAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DKPHFOGFAGI"; using Fn = Fn_DKPHFOGFAGI; };
    ::IFNNDOEIBOP* DKPHFOGFAGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_DKPHFOGFAGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFNNDOEIBOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_DKPHFOGFAGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IFNNDOEIBOP* CallVirtual_DKPHFOGFAGI() {
        return ::unitysdk::invoke_virtual<::IFNNDOEIBOP*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsEquipped = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquipped { static constexpr ::std::uintptr_t rva = 0xCDADB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsEquipped"; using Fn = Fn_get_IsEquipped; };
    ::Il2CppObject* get_IsEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_GET_ISEQUIPPED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_GET_ISEQUIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsEquipped() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsEquipped = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsEquipped { static constexpr ::std::uintptr_t rva = 0xCDADB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEquipped"; using Fn = Fn_set_IsEquipped; };
    ::System::Void set_IsEquipped(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_SET_ISEQUIPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_SET_ISEQUIPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInteractable = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInteractable { static constexpr ::std::uintptr_t rva = 0xCDADB50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsInteractable"; using Fn = Fn_get_IsInteractable; };
    ::Il2CppObject* get_IsInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_GET_ISINTERACTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_GET_ISINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsInteractable() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsInteractable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsInteractable { static constexpr ::std::uintptr_t rva = 0xCDADB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInteractable"; using Fn = Fn_set_IsInteractable; };
    ::System::Void set_IsInteractable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_SET_ISINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_SET_ISINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EditSlot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditSlot { static constexpr ::std::uintptr_t rva = 0xCDADB70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_EditSlot"; using Fn = Fn_get_EditSlot; };
    ::Il2CppObject* get_EditSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_GET_EDITSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_GET_EDITSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EditSlot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_EditSlot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EditSlot { static constexpr ::std::uintptr_t rva = 0xCDADB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EditSlot"; using Fn = Fn_set_EditSlot; };
    ::System::Void set_EditSlot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_SET_EDITSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_SET_EDITSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDADBA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGCEANPHOB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGCEANPHOB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPGCEANPHOB) == 0x38, "NPGCEANPHOB size mismatch");
static_assert(offsetof(NPGCEANPHOB, m_EditSlot_k_u_BackingField) == 0x10, "NPGCEANPHOB.m_EditSlot_k_u_BackingField offset mismatch");
static_assert(offsetof(NPGCEANPHOB, m_IsInteractable_k_u_BackingField) == 0x18, "NPGCEANPHOB.m_IsInteractable_k_u_BackingField offset mismatch");
static_assert(offsetof(NPGCEANPHOB, m_IsEquipped_k_u_BackingField) == 0x20, "NPGCEANPHOB.m_IsEquipped_k_u_BackingField offset mismatch");
static_assert(offsetof(NPGCEANPHOB, OJKNHCBIJPC) == 0x28, "NPGCEANPHOB.OJKNHCBIJPC offset mismatch");
static_assert(offsetof(NPGCEANPHOB, GFAMGLFOMGI) == 0x30, "NPGCEANPHOB.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(NPGCEANPHOB, m_MiracleID_k_u_BackingField) == 0x34, "NPGCEANPHOB.m_MiracleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
