#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PGPEPPIADJP_CTOR_OFFSET UNITYSDK_OFFSET(0xD376AF0)
#define PGPEPPIADJP_GET_ID_OFFSET UNITYSDK_OFFSET(0xD376B00)
#define PGPEPPIADJP_SET_ID_OFFSET UNITYSDK_OFFSET(0xD376B10)
#define PGPEPPIADJP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD376B20)
#define PGPEPPIADJP_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD376B30)
#define PGPEPPIADJP_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD376B40)
#define PGPEPPIADJP_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD376B60)
#define PGPEPPIADJP_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD376B70)
#define PGPEPPIADJP_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD376B80)
#define PGPEPPIADJP_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xD376B90)
#define PGPEPPIADJP_SET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xD376BA0)
#define PGPEPPIADJP_APAHLLJBBPD_OFFSET UNITYSDK_OFFSET(0xD376BB0)
#define PGPEPPIADJP_GET_STACKBUFFID_OFFSET UNITYSDK_OFFSET(0xD376C00)
#define PGPEPPIADJP_SET_STACKBUFFID_OFFSET UNITYSDK_OFFSET(0xD376C10)
#define PGPEPPIADJP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD376C20)

namespace offsets {
struct PGPEPPIADJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85998u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillEffect_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_StackBuffID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD376AF0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD376B00u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD376B10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD376B20u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD376B30u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xD376B40u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xD376B60u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD376B70u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD376B80u;
    static constexpr ::std::uintptr_t kRva_get_SkillEffect = 0xD376B90u;
    static constexpr ::std::uintptr_t kRva_set_SkillEffect = 0xD376BA0u;
    static constexpr ::std::uintptr_t kRva_APAHLLJBBPD = 0xD376BB0u;
    static constexpr ::std::uintptr_t kRva_get_StackBuffID = 0xD376C00u;
    static constexpr ::std::uintptr_t kRva_set_StackBuffID = 0xD376C10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD376C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGPEPPIADJP_TypeDefinitionIndex = 85998u;
#pragma pack(push, 1)
class PGPEPPIADJP : public ::Il2CppObject {
public:
    ::NAPMNOHFIME* m_SkillEffect_k_u_BackingField; // 0x10
    ::AGNDOBLEOLK m_Description_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::System::UInt32 m_StackBuffID_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD376AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD376B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD376B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD376B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD376B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::AGNDOBLEOLK (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xD376B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::AGNDOBLEOLK get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::AGNDOBLEOLK, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xD376B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::AGNDOBLEOLK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGNDOBLEOLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD376B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD376B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillEffect = ::NAPMNOHFIME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffect { static constexpr ::std::uintptr_t rva = 0xD376B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEffect"; using Fn = Fn_get_SkillEffect; };
    ::NAPMNOHFIME* get_SkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_GET_SKILLEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAPMNOHFIME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_GET_SKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillEffect = ::System::Void (*)(void*, ::NAPMNOHFIME*, const ::MethodInfo*);
    struct Hook_set_SkillEffect { static constexpr ::std::uintptr_t rva = 0xD376BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillEffect"; using Fn = Fn_set_SkillEffect; };
    ::System::Void set_SkillEffect(::NAPMNOHFIME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_SET_SKILLEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAPMNOHFIME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_SET_SKILLEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APAHLLJBBPD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_APAHLLJBBPD { static constexpr ::std::uintptr_t rva = 0xD376BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APAHLLJBBPD"; using Fn = Fn_APAHLLJBBPD; };
    ::System::UInt32 APAHLLJBBPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_APAHLLJBBPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_APAHLLJBBPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StackBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackBuffID { static constexpr ::std::uintptr_t rva = 0xD376C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StackBuffID"; using Fn = Fn_get_StackBuffID; };
    ::System::UInt32 get_StackBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_GET_STACKBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_GET_STACKBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StackBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StackBuffID { static constexpr ::std::uintptr_t rva = 0xD376C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StackBuffID"; using Fn = Fn_set_StackBuffID; };
    ::System::Void set_StackBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_SET_STACKBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_SET_STACKBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PGPEPPIADJP* (*)(::System::UInt32, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD376C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PGPEPPIADJP* BPLPBPMEODA(::System::UInt32 a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPEPPIADJP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGPEPPIADJP* (*)(::System::UInt32, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPEPPIADJP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGPEPPIADJP) == 0x50, "PGPEPPIADJP size mismatch");
static_assert(offsetof(PGPEPPIADJP, m_SkillEffect_k_u_BackingField) == 0x10, "PGPEPPIADJP.m_SkillEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(PGPEPPIADJP, m_Description_k_u_BackingField) == 0x18, "PGPEPPIADJP.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(PGPEPPIADJP, m_IconPath_k_u_BackingField) == 0x30, "PGPEPPIADJP.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PGPEPPIADJP, m_ID_k_u_BackingField) == 0x38, "PGPEPPIADJP.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(PGPEPPIADJP, m_StackBuffID_k_u_BackingField) == 0x3C, "PGPEPPIADJP.m_StackBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(PGPEPPIADJP, m_Name_k_u_BackingField) == 0x40, "PGPEPPIADJP.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
