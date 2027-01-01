#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BHHPHPGCODJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC535030)
#define BHHPHPGCODJ_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC534E20)
#define BHHPHPGCODJ_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC534E30)
#define BHHPHPGCODJ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC534E40)
#define BHHPHPGCODJ_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC534E50)
#define BHHPHPGCODJ_GET_LEVELNAME_OFFSET UNITYSDK_OFFSET(0xC534E60)
#define BHHPHPGCODJ_SET_LEVELNAME_OFFSET UNITYSDK_OFFSET(0xC534E70)
#define BHHPHPGCODJ_GET_TARGETDESC_OFFSET UNITYSDK_OFFSET(0xC534E80)
#define BHHPHPGCODJ_SET_TARGETDESC_OFFSET UNITYSDK_OFFSET(0xC534E90)
#define BHHPHPGCODJ_GET_SHOULDEXPLAINTARGET_OFFSET UNITYSDK_OFFSET(0xC534EA0)
#define BHHPHPGCODJ_SET_SHOULDEXPLAINTARGET_OFFSET UNITYSDK_OFFSET(0xC534EB0)
#define BHHPHPGCODJ_AHNHNBDCOLP_OFFSET UNITYSDK_OFFSET(0xC534EC0)
#define BHHPHPGCODJ_CPKOILJOBOB_OFFSET UNITYSDK_OFFSET(0xC534F00)
#define BHHPHPGCODJ_ADD_ONISCHECKEDCHANGED_OFFSET UNITYSDK_OFFSET(0xC534F70)
#define BHHPHPGCODJ_REMOVE_ONISCHECKEDCHANGED_OFFSET UNITYSDK_OFFSET(0xC534FD0)

namespace offsets {
struct BHHPHPGCODJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84114u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetDesc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OnIsCheckedChanged = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_PGNIIDNPONO = 0x38u;
    static constexpr ::std::size_t kField_m_ShouldExplainTarget_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC535030u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xC534E20u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xC534E30u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xC534E40u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xC534E50u;
    static constexpr ::std::uintptr_t kRva_get_LevelName = 0xC534E60u;
    static constexpr ::std::uintptr_t kRva_set_LevelName = 0xC534E70u;
    static constexpr ::std::uintptr_t kRva_get_TargetDesc = 0xC534E80u;
    static constexpr ::std::uintptr_t kRva_set_TargetDesc = 0xC534E90u;
    static constexpr ::std::uintptr_t kRva_get_ShouldExplainTarget = 0xC534EA0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldExplainTarget = 0xC534EB0u;
    static constexpr ::std::uintptr_t kRva_AHNHNBDCOLP = 0xC534EC0u;
    static constexpr ::std::uintptr_t kRva_CPKOILJOBOB = 0xC534F00u;
    static constexpr ::std::uintptr_t kRva_add_OnIsCheckedChanged = 0xC534F70u;
    static constexpr ::std::uintptr_t kRva_remove_OnIsCheckedChanged = 0xC534FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHHPHPGCODJ_TypeDefinitionIndex = 84114u;
#pragma pack(push, 1)
class BHHPHPGCODJ : public ::Il2CppObject {
public:
    using ADPCHNCFIJM = ::BHHPHPGCODJ__ADPCHNCFIJM;
    ::System::String* m_TargetDesc_k_u_BackingField; // 0x10
    ::System::Action* OnIsCheckedChanged; // 0x18
    ::KFGGDNIGKGG* m_Type_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_LevelName_k_u_BackingField; // 0x28
    ::System::Boolean PGNIIDNPONO; // 0x38
    ::System::Boolean m_ShouldExplainTarget_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 m_Level_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC535030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::KFGGDNIGKGG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xC534E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::KFGGDNIGKGG* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFGGDNIGKGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xC534E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::KFGGDNIGKGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xC534E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Int32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xC534E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelName { static constexpr ::std::uintptr_t rva = 0xC534E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelName"; using Fn = Fn_get_LevelName; };
    ::RPG::Client::TextID get_LevelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_GET_LEVELNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_GET_LEVELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_LevelName { static constexpr ::std::uintptr_t rva = 0xC534E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelName"; using Fn = Fn_set_LevelName; };
    ::System::Void set_LevelName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_SET_LEVELNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_SET_LEVELNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetDesc { static constexpr ::std::uintptr_t rva = 0xC534E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetDesc"; using Fn = Fn_get_TargetDesc; };
    ::System::String* get_TargetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_GET_TARGETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_GET_TARGETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TargetDesc { static constexpr ::std::uintptr_t rva = 0xC534E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetDesc"; using Fn = Fn_set_TargetDesc; };
    ::System::Void set_TargetDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_SET_TARGETDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_SET_TARGETDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldExplainTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldExplainTarget { static constexpr ::std::uintptr_t rva = 0xC534EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldExplainTarget"; using Fn = Fn_get_ShouldExplainTarget; };
    ::System::Boolean get_ShouldExplainTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_GET_SHOULDEXPLAINTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_GET_SHOULDEXPLAINTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldExplainTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldExplainTarget { static constexpr ::std::uintptr_t rva = 0xC534EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldExplainTarget"; using Fn = Fn_set_ShouldExplainTarget; };
    ::System::Void set_ShouldExplainTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_SET_SHOULDEXPLAINTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_SET_SHOULDEXPLAINTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHNHNBDCOLP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AHNHNBDCOLP { static constexpr ::std::uintptr_t rva = 0xC534EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNHNBDCOLP"; using Fn = Fn_AHNHNBDCOLP; };
    ::System::Boolean AHNHNBDCOLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_AHNHNBDCOLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_AHNHNBDCOLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPKOILJOBOB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPKOILJOBOB { static constexpr ::std::uintptr_t rva = 0xC534F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPKOILJOBOB"; using Fn = Fn_CPKOILJOBOB; };
    ::System::Void CPKOILJOBOB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_CPKOILJOBOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_CPKOILJOBOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnIsCheckedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnIsCheckedChanged { static constexpr ::std::uintptr_t rva = 0xC534F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnIsCheckedChanged"; using Fn = Fn_add_OnIsCheckedChanged; };
    ::System::Void add_OnIsCheckedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_ADD_ONISCHECKEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_ADD_ONISCHECKEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnIsCheckedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnIsCheckedChanged { static constexpr ::std::uintptr_t rva = 0xC534FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnIsCheckedChanged"; using Fn = Fn_remove_OnIsCheckedChanged; };
    ::System::Void remove_OnIsCheckedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_REMOVE_ONISCHECKEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_REMOVE_ONISCHECKEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHHPHPGCODJ) == 0x40, "BHHPHPGCODJ size mismatch");
static_assert(offsetof(BHHPHPGCODJ, m_TargetDesc_k_u_BackingField) == 0x10, "BHHPHPGCODJ.m_TargetDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(BHHPHPGCODJ, OnIsCheckedChanged) == 0x18, "BHHPHPGCODJ.OnIsCheckedChanged offset mismatch");
static_assert(offsetof(BHHPHPGCODJ, m_Type_k_u_BackingField) == 0x20, "BHHPHPGCODJ.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(BHHPHPGCODJ, m_LevelName_k_u_BackingField) == 0x28, "BHHPHPGCODJ.m_LevelName_k_u_BackingField offset mismatch");
static_assert(offsetof(BHHPHPGCODJ, PGNIIDNPONO) == 0x38, "BHHPHPGCODJ.PGNIIDNPONO offset mismatch");
static_assert(offsetof(BHHPHPGCODJ, m_ShouldExplainTarget_k_u_BackingField) == 0x39, "BHHPHPGCODJ.m_ShouldExplainTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(BHHPHPGCODJ, m_Level_k_u_BackingField) == 0x3C, "BHHPHPGCODJ.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
