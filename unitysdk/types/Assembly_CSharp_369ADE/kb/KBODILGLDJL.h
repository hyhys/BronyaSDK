#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBODILGLDJL_CTOR_OFFSET UNITYSDK_OFFSET(0xC292330)
#define KBODILGLDJL_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xC2921E0)
#define KBODILGLDJL_SET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xC2921F0)
#define KBODILGLDJL_GET_HASNEWENEMY_OFFSET UNITYSDK_OFFSET(0xC292200)
#define KBODILGLDJL_SET_HASNEWENEMY_OFFSET UNITYSDK_OFFSET(0xC292210)
#define KBODILGLDJL_GET_ENEMYTYPE_OFFSET UNITYSDK_OFFSET(0xC292220)
#define KBODILGLDJL_SET_ENEMYTYPE_OFFSET UNITYSDK_OFFSET(0xC292230)
#define KBODILGLDJL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC292240)
#define KBODILGLDJL_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC292250)
#define KBODILGLDJL_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC292260)
#define KBODILGLDJL_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC292270)
#define KBODILGLDJL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC292280)
#define KBODILGLDJL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC292290)
#define KBODILGLDJL_GET_CANINSPECT_OFFSET UNITYSDK_OFFSET(0xC2922A0)
#define KBODILGLDJL_SET_CANINSPECT_OFFSET UNITYSDK_OFFSET(0xC2922B0)
#define KBODILGLDJL_GET_HASREDDOT_OFFSET UNITYSDK_OFFSET(0xC2922C0)
#define KBODILGLDJL_SET_HASREDDOT_OFFSET UNITYSDK_OFFSET(0xC2922D0)
#define KBODILGLDJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2922E0)

namespace offsets {
struct KBODILGLDJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88099u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HasNewEnemy_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HasRedDot_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CanInspect_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnemyType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EnemyID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC292330u;
    static constexpr ::std::uintptr_t kRva_get_EnemyID = 0xC2921E0u;
    static constexpr int kSlot_get_EnemyID = 4;
    static constexpr ::std::uintptr_t kRva_set_EnemyID = 0xC2921F0u;
    static constexpr ::std::uintptr_t kRva_get_HasNewEnemy = 0xC292200u;
    static constexpr int kSlot_get_HasNewEnemy = 5;
    static constexpr ::std::uintptr_t kRva_set_HasNewEnemy = 0xC292210u;
    static constexpr ::std::uintptr_t kRva_get_EnemyType = 0xC292220u;
    static constexpr int kSlot_get_EnemyType = 6;
    static constexpr ::std::uintptr_t kRva_set_EnemyType = 0xC292230u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC292240u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC292250u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xC292260u;
    static constexpr int kSlot_get_Description = 8;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xC292270u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC292280u;
    static constexpr int kSlot_get_IconPath = 9;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xC292290u;
    static constexpr ::std::uintptr_t kRva_get_CanInspect = 0xC2922A0u;
    static constexpr int kSlot_get_CanInspect = 10;
    static constexpr ::std::uintptr_t kRva_set_CanInspect = 0xC2922B0u;
    static constexpr ::std::uintptr_t kRva_get_HasRedDot = 0xC2922C0u;
    static constexpr int kSlot_get_HasRedDot = 11;
    static constexpr ::std::uintptr_t kRva_set_HasRedDot = 0xC2922D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2922E0u;
    static constexpr int kSlot_Dispose = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBODILGLDJL_TypeDefinitionIndex = 88099u;
#pragma pack(push, 1)
class KBODILGLDJL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Description_k_u_BackingField; // 0x10
    ::Il2CppObject* m_HasNewEnemy_k_u_BackingField; // 0x18
    ::Il2CppObject* m_HasRedDot_k_u_BackingField; // 0x20
    ::Il2CppObject* m_CanInspect_k_u_BackingField; // 0x28
    ::Il2CppObject* m_EnemyType_k_u_BackingField; // 0x30
    ::Il2CppObject* m_EnemyID_k_u_BackingField; // 0x38
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x40
    ::Il2CppObject* m_IconPath_k_u_BackingField; // 0x48
    ::System::Boolean GFAMGLFOMGI; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC292330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyID { static constexpr ::std::uintptr_t rva = 0xC2921E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EnemyID"; using Fn = Fn_get_EnemyID; };
    ::Il2CppObject* get_EnemyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_GET_ENEMYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_GET_ENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EnemyID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_EnemyID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EnemyID { static constexpr ::std::uintptr_t rva = 0xC2921F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyID"; using Fn = Fn_set_EnemyID; };
    ::System::Void set_EnemyID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_SET_ENEMYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_SET_ENEMYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasNewEnemy = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNewEnemy { static constexpr ::std::uintptr_t rva = 0xC292200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HasNewEnemy"; using Fn = Fn_get_HasNewEnemy; };
    ::Il2CppObject* get_HasNewEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_GET_HASNEWENEMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_GET_HASNEWENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasNewEnemy() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_HasNewEnemy = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasNewEnemy { static constexpr ::std::uintptr_t rva = 0xC292210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasNewEnemy"; using Fn = Fn_set_HasNewEnemy; };
    ::System::Void set_HasNewEnemy(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_SET_HASNEWENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_SET_HASNEWENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyType { static constexpr ::std::uintptr_t rva = 0xC292220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EnemyType"; using Fn = Fn_get_EnemyType; };
    ::Il2CppObject* get_EnemyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_GET_ENEMYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_GET_ENEMYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EnemyType() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_EnemyType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EnemyType { static constexpr ::std::uintptr_t rva = 0xC292230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyType"; using Fn = Fn_set_EnemyType; };
    ::System::Void set_EnemyType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_SET_ENEMYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_SET_ENEMYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC292240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC292250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xC292260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::Il2CppObject* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xC292270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC292280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::Il2CppObject* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xC292290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanInspect = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanInspect { static constexpr ::std::uintptr_t rva = 0xC2922A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CanInspect"; using Fn = Fn_get_CanInspect; };
    ::Il2CppObject* get_CanInspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_GET_CANINSPECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_GET_CANINSPECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CanInspect() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_CanInspect = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CanInspect { static constexpr ::std::uintptr_t rva = 0xC2922B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanInspect"; using Fn = Fn_set_CanInspect; };
    ::System::Void set_CanInspect(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_SET_CANINSPECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_SET_CANINSPECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRedDot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRedDot { static constexpr ::std::uintptr_t rva = 0xC2922C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_HasRedDot"; using Fn = Fn_get_HasRedDot; };
    ::Il2CppObject* get_HasRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_GET_HASREDDOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_GET_HASREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasRedDot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_HasRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasRedDot { static constexpr ::std::uintptr_t rva = 0xC2922D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasRedDot"; using Fn = Fn_set_HasRedDot; };
    ::System::Void set_HasRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_SET_HASREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_SET_HASREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2922E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBODILGLDJL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBODILGLDJL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBODILGLDJL) == 0x58, "KBODILGLDJL size mismatch");
static_assert(offsetof(KBODILGLDJL, m_Description_k_u_BackingField) == 0x10, "KBODILGLDJL.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(KBODILGLDJL, m_HasNewEnemy_k_u_BackingField) == 0x18, "KBODILGLDJL.m_HasNewEnemy_k_u_BackingField offset mismatch");
static_assert(offsetof(KBODILGLDJL, m_HasRedDot_k_u_BackingField) == 0x20, "KBODILGLDJL.m_HasRedDot_k_u_BackingField offset mismatch");
static_assert(offsetof(KBODILGLDJL, m_CanInspect_k_u_BackingField) == 0x28, "KBODILGLDJL.m_CanInspect_k_u_BackingField offset mismatch");
static_assert(offsetof(KBODILGLDJL, m_EnemyType_k_u_BackingField) == 0x30, "KBODILGLDJL.m_EnemyType_k_u_BackingField offset mismatch");
static_assert(offsetof(KBODILGLDJL, m_EnemyID_k_u_BackingField) == 0x38, "KBODILGLDJL.m_EnemyID_k_u_BackingField offset mismatch");
static_assert(offsetof(KBODILGLDJL, m_Name_k_u_BackingField) == 0x40, "KBODILGLDJL.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(KBODILGLDJL, m_IconPath_k_u_BackingField) == 0x48, "KBODILGLDJL.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KBODILGLDJL, GFAMGLFOMGI) == 0x50, "KBODILGLDJL.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
