#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IENOIGHMEKO_CTOR_OFFSET UNITYSDK_OFFSET(0x179FFED0)
#define IENOIGHMEKO_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0x179FFDC0)
#define IENOIGHMEKO_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0x179FFDD0)
#define IENOIGHMEKO_GET_UPGRADED_OFFSET UNITYSDK_OFFSET(0x179FFDE0)
#define IENOIGHMEKO_SET_UPGRADED_OFFSET UNITYSDK_OFFSET(0x179FFDF0)
#define IENOIGHMEKO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x179FFE00)
#define IENOIGHMEKO_SET_NAME_OFFSET UNITYSDK_OFFSET(0x179FFE10)
#define IENOIGHMEKO_GET_ISCORE_OFFSET UNITYSDK_OFFSET(0x179FFE20)
#define IENOIGHMEKO_SET_ISCORE_OFFSET UNITYSDK_OFFSET(0x179FFE30)
#define IENOIGHMEKO_GET_SHOWCOREMARK_OFFSET UNITYSDK_OFFSET(0x179FFE40)
#define IENOIGHMEKO_SET_SHOWCOREMARK_OFFSET UNITYSDK_OFFSET(0x179FFE50)
#define IENOIGHMEKO_GET_SELECT_OFFSET UNITYSDK_OFFSET(0x179FFE60)
#define IENOIGHMEKO_SET_SELECT_OFFSET UNITYSDK_OFFSET(0x179FFE70)
#define IENOIGHMEKO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179FFE80)

namespace offsets {
struct IENOIGHMEKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86544u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowCoreMark_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Select_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Upgraded_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsCore_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179FFED0u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0x179FFDC0u;
    static constexpr int kSlot_get_SkillType = 4;
    static constexpr ::std::uintptr_t kRva_set_SkillType = 0x179FFDD0u;
    static constexpr ::std::uintptr_t kRva_get_Upgraded = 0x179FFDE0u;
    static constexpr int kSlot_get_Upgraded = 5;
    static constexpr ::std::uintptr_t kRva_set_Upgraded = 0x179FFDF0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x179FFE00u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x179FFE10u;
    static constexpr ::std::uintptr_t kRva_get_IsCore = 0x179FFE20u;
    static constexpr int kSlot_get_IsCore = 7;
    static constexpr ::std::uintptr_t kRva_set_IsCore = 0x179FFE30u;
    static constexpr ::std::uintptr_t kRva_get_ShowCoreMark = 0x179FFE40u;
    static constexpr int kSlot_get_ShowCoreMark = 8;
    static constexpr ::std::uintptr_t kRva_set_ShowCoreMark = 0x179FFE50u;
    static constexpr ::std::uintptr_t kRva_get_Select = 0x179FFE60u;
    static constexpr int kSlot_get_Select = 9;
    static constexpr ::std::uintptr_t kRva_set_Select = 0x179FFE70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179FFE80u;
    static constexpr int kSlot_Dispose = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IENOIGHMEKO_TypeDefinitionIndex = 86544u;
#pragma pack(push, 1)
class IENOIGHMEKO : public ::Il2CppObject {
public:
    using EFGCGMOCNPA = ::IENOIGHMEKO__EFGCGMOCNPA;
    ::Il2CppObject* m_ShowCoreMark_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Select_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Upgraded_k_u_BackingField; // 0x20
    ::Il2CppObject* m_SkillType_k_u_BackingField; // 0x28
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x30
    ::Il2CppObject* m_IsCore_k_u_BackingField; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179FFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0x179FFDC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::Il2CppObject* get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_GET_SKILLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkillType() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SkillType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SkillType { static constexpr ::std::uintptr_t rva = 0x179FFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillType"; using Fn = Fn_set_SkillType; };
    ::System::Void set_SkillType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_SET_SKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_SET_SKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Upgraded = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Upgraded { static constexpr ::std::uintptr_t rva = 0x179FFDE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Upgraded"; using Fn = Fn_get_Upgraded; };
    ::Il2CppObject* get_Upgraded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_GET_UPGRADED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_GET_UPGRADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Upgraded() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Upgraded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Upgraded { static constexpr ::std::uintptr_t rva = 0x179FFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Upgraded"; using Fn = Fn_set_Upgraded; };
    ::System::Void set_Upgraded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_SET_UPGRADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_SET_UPGRADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x179FFE00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x179FFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCore = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCore { static constexpr ::std::uintptr_t rva = 0x179FFE20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsCore"; using Fn = Fn_get_IsCore; };
    ::Il2CppObject* get_IsCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_GET_ISCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_GET_ISCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsCore() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsCore = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsCore { static constexpr ::std::uintptr_t rva = 0x179FFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCore"; using Fn = Fn_set_IsCore; };
    ::System::Void set_IsCore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_SET_ISCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_SET_ISCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowCoreMark = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowCoreMark { static constexpr ::std::uintptr_t rva = 0x179FFE40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ShowCoreMark"; using Fn = Fn_get_ShowCoreMark; };
    ::Il2CppObject* get_ShowCoreMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_GET_SHOWCOREMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_GET_SHOWCOREMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ShowCoreMark() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ShowCoreMark = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ShowCoreMark { static constexpr ::std::uintptr_t rva = 0x179FFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowCoreMark"; using Fn = Fn_set_ShowCoreMark; };
    ::System::Void set_ShowCoreMark(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_SET_SHOWCOREMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_SET_SHOWCOREMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Select = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Select { static constexpr ::std::uintptr_t rva = 0x179FFE60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Select"; using Fn = Fn_get_Select; };
    ::Il2CppObject* get_Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_GET_SELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_GET_SELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Select() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Select = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Select { static constexpr ::std::uintptr_t rva = 0x179FFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Select"; using Fn = Fn_set_Select; };
    ::System::Void set_Select(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_SET_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_SET_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179FFE80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IENOIGHMEKO) == 0x48, "IENOIGHMEKO size mismatch");
static_assert(offsetof(IENOIGHMEKO, m_ShowCoreMark_k_u_BackingField) == 0x10, "IENOIGHMEKO.m_ShowCoreMark_k_u_BackingField offset mismatch");
static_assert(offsetof(IENOIGHMEKO, m_Select_k_u_BackingField) == 0x18, "IENOIGHMEKO.m_Select_k_u_BackingField offset mismatch");
static_assert(offsetof(IENOIGHMEKO, m_Upgraded_k_u_BackingField) == 0x20, "IENOIGHMEKO.m_Upgraded_k_u_BackingField offset mismatch");
static_assert(offsetof(IENOIGHMEKO, m_SkillType_k_u_BackingField) == 0x28, "IENOIGHMEKO.m_SkillType_k_u_BackingField offset mismatch");
static_assert(offsetof(IENOIGHMEKO, m_Name_k_u_BackingField) == 0x30, "IENOIGHMEKO.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(IENOIGHMEKO, m_IsCore_k_u_BackingField) == 0x38, "IENOIGHMEKO.m_IsCore_k_u_BackingField offset mismatch");
static_assert(offsetof(IENOIGHMEKO, GFAMGLFOMGI) == 0x40, "IENOIGHMEKO.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
