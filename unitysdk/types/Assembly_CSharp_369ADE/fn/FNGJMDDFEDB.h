#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNGJMDDFEDB_CTOR_OFFSET UNITYSDK_OFFSET(0x172DBB00)
#define FNGJMDDFEDB_GET_AVATARS_OFFSET UNITYSDK_OFFSET(0x172DBA30)
#define FNGJMDDFEDB_SET_AVATARS_OFFSET UNITYSDK_OFFSET(0x172DBA40)
#define FNGJMDDFEDB_GET_SELECTEDAVATARID_OFFSET UNITYSDK_OFFSET(0x172DBA50)
#define FNGJMDDFEDB_SET_SELECTEDAVATARID_OFFSET UNITYSDK_OFFSET(0x172DBA60)
#define FNGJMDDFEDB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172DBA70)
#define FNGJMDDFEDB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172DBB10)

namespace offsets {
struct FNGJMDDFEDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86601u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectedAvatarID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Avatars_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172DBB00u;
    static constexpr ::std::uintptr_t kRva_get_Avatars = 0x172DBA30u;
    static constexpr int kSlot_get_Avatars = 4;
    static constexpr ::std::uintptr_t kRva_set_Avatars = 0x172DBA40u;
    static constexpr ::std::uintptr_t kRva_get_SelectedAvatarID = 0x172DBA50u;
    static constexpr int kSlot_get_SelectedAvatarID = 5;
    static constexpr ::std::uintptr_t kRva_set_SelectedAvatarID = 0x172DBA60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x172DBA70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172DBB10u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNGJMDDFEDB_TypeDefinitionIndex = 86601u;
#pragma pack(push, 1)
class FNGJMDDFEDB : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SelectedAvatarID_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Avatars_k_u_BackingField; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172DBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGJMDDFEDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGJMDDFEDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatars { static constexpr ::std::uintptr_t rva = 0x172DBA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Avatars"; using Fn = Fn_get_Avatars; };
    ::Il2CppObject* get_Avatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGJMDDFEDB_GET_AVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGJMDDFEDB_GET_AVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Avatars() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Avatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Avatars { static constexpr ::std::uintptr_t rva = 0x172DBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatars"; using Fn = Fn_set_Avatars; };
    ::System::Void set_Avatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGJMDDFEDB_SET_AVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGJMDDFEDB_SET_AVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedAvatarID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedAvatarID { static constexpr ::std::uintptr_t rva = 0x172DBA50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SelectedAvatarID"; using Fn = Fn_get_SelectedAvatarID; };
    ::Il2CppObject* get_SelectedAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGJMDDFEDB_GET_SELECTEDAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGJMDDFEDB_GET_SELECTEDAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SelectedAvatarID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_SelectedAvatarID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SelectedAvatarID { static constexpr ::std::uintptr_t rva = 0x172DBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedAvatarID"; using Fn = Fn_set_SelectedAvatarID; };
    ::System::Void set_SelectedAvatarID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGJMDDFEDB_SET_SELECTEDAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGJMDDFEDB_SET_SELECTEDAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FNGJMDDFEDB* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x172DBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FNGJMDDFEDB* BPLPBPMEODA(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGJMDDFEDB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNGJMDDFEDB* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGJMDDFEDB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172DBB10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGJMDDFEDB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGJMDDFEDB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNGJMDDFEDB) == 0x28, "FNGJMDDFEDB size mismatch");
static_assert(offsetof(FNGJMDDFEDB, m_SelectedAvatarID_k_u_BackingField) == 0x10, "FNGJMDDFEDB.m_SelectedAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(FNGJMDDFEDB, m_Avatars_k_u_BackingField) == 0x18, "FNGJMDDFEDB.m_Avatars_k_u_BackingField offset mismatch");
static_assert(offsetof(FNGJMDDFEDB, GFAMGLFOMGI) == 0x20, "FNGJMDDFEDB.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
