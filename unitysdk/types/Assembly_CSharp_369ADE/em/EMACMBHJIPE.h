#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMACMBHJIPE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F38310)
#define EMACMBHJIPE_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16F38220)
#define EMACMBHJIPE_SET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16F38230)
#define EMACMBHJIPE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x16F38240)
#define EMACMBHJIPE_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x16F38250)
#define EMACMBHJIPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x16F38260)
#define EMACMBHJIPE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x16F38270)
#define EMACMBHJIPE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x16F38280)
#define EMACMBHJIPE_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x16F38290)
#define EMACMBHJIPE_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x16F382A0)
#define EMACMBHJIPE_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x16F382B0)
#define EMACMBHJIPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F382C0)

namespace offsets {
struct EMACMBHJIPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87996u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnemyID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Attributes_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F38310u;
    static constexpr ::std::uintptr_t kRva_get_EnemyID = 0x16F38220u;
    static constexpr int kSlot_get_EnemyID = 4;
    static constexpr ::std::uintptr_t kRva_set_EnemyID = 0x16F38230u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x16F38240u;
    static constexpr int kSlot_get_IsVisible = 5;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0x16F38250u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x16F38260u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x16F38270u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x16F38280u;
    static constexpr int kSlot_get_Description = 7;
    static constexpr ::std::uintptr_t kRva_set_Description = 0x16F38290u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x16F382A0u;
    static constexpr int kSlot_get_Attributes = 8;
    static constexpr ::std::uintptr_t kRva_set_Attributes = 0x16F382B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F382C0u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMACMBHJIPE_TypeDefinitionIndex = 87996u;
#pragma pack(push, 1)
class EMACMBHJIPE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsVisible_k_u_BackingField; // 0x10
    ::Il2CppObject* m_EnemyID_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Description_k_u_BackingField; // 0x28
    ::Il2CppObject* m_Attributes_k_u_BackingField; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F38310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyID { static constexpr ::std::uintptr_t rva = 0x16F38220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EnemyID"; using Fn = Fn_get_EnemyID; };
    ::Il2CppObject* get_EnemyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_GET_ENEMYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_GET_ENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EnemyID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_EnemyID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EnemyID { static constexpr ::std::uintptr_t rva = 0x16F38230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyID"; using Fn = Fn_set_EnemyID; };
    ::System::Void set_EnemyID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_SET_ENEMYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_SET_ENEMYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x16F38240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::Il2CppObject* get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_GET_ISVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0x16F38250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x16F38260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x16F38270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x16F38280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::Il2CppObject* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0x16F38290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Attributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x16F382A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppObject* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Attributes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Attributes { static constexpr ::std::uintptr_t rva = 0x16F382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attributes"; using Fn = Fn_set_Attributes; };
    ::System::Void set_Attributes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_SET_ATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_SET_ATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F382C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMACMBHJIPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMACMBHJIPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMACMBHJIPE) == 0x40, "EMACMBHJIPE size mismatch");
static_assert(offsetof(EMACMBHJIPE, m_IsVisible_k_u_BackingField) == 0x10, "EMACMBHJIPE.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(EMACMBHJIPE, m_EnemyID_k_u_BackingField) == 0x18, "EMACMBHJIPE.m_EnemyID_k_u_BackingField offset mismatch");
static_assert(offsetof(EMACMBHJIPE, m_Name_k_u_BackingField) == 0x20, "EMACMBHJIPE.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(EMACMBHJIPE, m_Description_k_u_BackingField) == 0x28, "EMACMBHJIPE.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(EMACMBHJIPE, m_Attributes_k_u_BackingField) == 0x30, "EMACMBHJIPE.m_Attributes_k_u_BackingField offset mismatch");
static_assert(offsetof(EMACMBHJIPE, GFAMGLFOMGI) == 0x38, "EMACMBHJIPE.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
