#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDNNCLMOAFP_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3E720)
#define BDNNCLMOAFP_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xBB3E670)
#define BDNNCLMOAFP_AJDGNMOFOBK_OFFSET UNITYSDK_OFFSET(0xBB3E680)
#define BDNNCLMOAFP_GET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xBB3E6C0)
#define BDNNCLMOAFP_SET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xBB3E6D0)
#define BDNNCLMOAFP_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xBB3E6E0)
#define BDNNCLMOAFP_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xBB3E6F0)
#define BDNNCLMOAFP_GET_EDITSLOT_OFFSET UNITYSDK_OFFSET(0xBB3E700)
#define BDNNCLMOAFP_SET_EDITSLOT_OFFSET UNITYSDK_OFFSET(0xBB3E710)
#define BDNNCLMOAFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB3E730)

namespace offsets {
struct BDNNCLMOAFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86547u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsInteractable_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EditSlot_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_NJFFGCELHIM = 0x20u;
    static constexpr ::std::size_t kField_m_IsEquipped_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB3E720u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xBB3E670u;
    static constexpr int kSlot_get_SkillID = 4;
    static constexpr ::std::uintptr_t kRva_AJDGNMOFOBK = 0xBB3E680u;
    static constexpr int kSlot_AJDGNMOFOBK = 5;
    static constexpr ::std::uintptr_t kRva_get_IsEquipped = 0xBB3E6C0u;
    static constexpr int kSlot_get_IsEquipped = 6;
    static constexpr ::std::uintptr_t kRva_set_IsEquipped = 0xBB3E6D0u;
    static constexpr ::std::uintptr_t kRva_get_IsInteractable = 0xBB3E6E0u;
    static constexpr int kSlot_get_IsInteractable = 7;
    static constexpr ::std::uintptr_t kRva_set_IsInteractable = 0xBB3E6F0u;
    static constexpr ::std::uintptr_t kRva_get_EditSlot = 0xBB3E700u;
    static constexpr int kSlot_get_EditSlot = 8;
    static constexpr ::std::uintptr_t kRva_set_EditSlot = 0xBB3E710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB3E730u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDNNCLMOAFP_TypeDefinitionIndex = 86547u;
#pragma pack(push, 1)
class BDNNCLMOAFP : public ::Il2CppObject {
public:
    using MNAGBADAHDL = ::BDNNCLMOAFP__MNAGBADAHDL;
    ::Il2CppObject* m_IsInteractable_k_u_BackingField; // 0x10
    ::Il2CppObject* m_EditSlot_k_u_BackingField; // 0x18
    ::CPJMIBDGOEN* NJFFGCELHIM; // 0x20
    ::Il2CppObject* m_IsEquipped_k_u_BackingField; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::CPJMIBDGOEN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB3E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::CPJMIBDGOEN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::CPJMIBDGOEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xBB3E670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SkillID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AJDGNMOFOBK = ::CPJMIBDGOEN* (*)(void*, const ::MethodInfo*);
    struct Hook_AJDGNMOFOBK { static constexpr ::std::uintptr_t rva = 0xBB3E680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AJDGNMOFOBK"; using Fn = Fn_AJDGNMOFOBK; };
    ::CPJMIBDGOEN* AJDGNMOFOBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_AJDGNMOFOBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPJMIBDGOEN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_AJDGNMOFOBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CPJMIBDGOEN* CallVirtual_AJDGNMOFOBK() {
        return ::unitysdk::invoke_virtual<::CPJMIBDGOEN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsEquipped = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquipped { static constexpr ::std::uintptr_t rva = 0xBB3E6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsEquipped"; using Fn = Fn_get_IsEquipped; };
    ::Il2CppObject* get_IsEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_GET_ISEQUIPPED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_GET_ISEQUIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsEquipped() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsEquipped = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsEquipped { static constexpr ::std::uintptr_t rva = 0xBB3E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEquipped"; using Fn = Fn_set_IsEquipped; };
    ::System::Void set_IsEquipped(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_SET_ISEQUIPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_SET_ISEQUIPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInteractable = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInteractable { static constexpr ::std::uintptr_t rva = 0xBB3E6E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsInteractable"; using Fn = Fn_get_IsInteractable; };
    ::Il2CppObject* get_IsInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_GET_ISINTERACTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_GET_ISINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsInteractable() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsInteractable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsInteractable { static constexpr ::std::uintptr_t rva = 0xBB3E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInteractable"; using Fn = Fn_set_IsInteractable; };
    ::System::Void set_IsInteractable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_SET_ISINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_SET_ISINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EditSlot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditSlot { static constexpr ::std::uintptr_t rva = 0xBB3E700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_EditSlot"; using Fn = Fn_get_EditSlot; };
    ::Il2CppObject* get_EditSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_GET_EDITSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_GET_EDITSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EditSlot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_EditSlot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EditSlot { static constexpr ::std::uintptr_t rva = 0xBB3E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EditSlot"; using Fn = Fn_set_EditSlot; };
    ::System::Void set_EditSlot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_SET_EDITSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_SET_EDITSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB3E730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNNCLMOAFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNNCLMOAFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDNNCLMOAFP) == 0x38, "BDNNCLMOAFP size mismatch");
static_assert(offsetof(BDNNCLMOAFP, m_IsInteractable_k_u_BackingField) == 0x10, "BDNNCLMOAFP.m_IsInteractable_k_u_BackingField offset mismatch");
static_assert(offsetof(BDNNCLMOAFP, m_EditSlot_k_u_BackingField) == 0x18, "BDNNCLMOAFP.m_EditSlot_k_u_BackingField offset mismatch");
static_assert(offsetof(BDNNCLMOAFP, NJFFGCELHIM) == 0x20, "BDNNCLMOAFP.NJFFGCELHIM offset mismatch");
static_assert(offsetof(BDNNCLMOAFP, m_IsEquipped_k_u_BackingField) == 0x28, "BDNNCLMOAFP.m_IsEquipped_k_u_BackingField offset mismatch");
static_assert(offsetof(BDNNCLMOAFP, GFAMGLFOMGI) == 0x30, "BDNNCLMOAFP.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(BDNNCLMOAFP, m_SkillID_k_u_BackingField) == 0x34, "BDNNCLMOAFP.m_SkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
