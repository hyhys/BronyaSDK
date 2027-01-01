#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDCLCCGGLBI_CTOR_OFFSET UNITYSDK_OFFSET(0x15243490)
#define EDCLCCGGLBI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x15243550)
#define EDCLCCGGLBI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x15243640)
#define EDCLCCGGLBI_GET_ADVNPCVISIBLEHANDLER_OFFSET UNITYSDK_OFFSET(0x152436F0)
#define EDCLCCGGLBI_SET_ADVNPCVISIBLEHANDLER_OFFSET UNITYSDK_OFFSET(0x15243700)
#define EDCLCCGGLBI_GET_ADVSTILLNPCVISIBLEHANDLER_OFFSET UNITYSDK_OFFSET(0x15243710)
#define EDCLCCGGLBI_SET_ADVSTILLNPCVISIBLEHANDLER_OFFSET UNITYSDK_OFFSET(0x15243720)
#define EDCLCCGGLBI_GET_ADVMONSTERVISIBLEHANDLER_OFFSET UNITYSDK_OFFSET(0x15243730)
#define EDCLCCGGLBI_SET_ADVMONSTERVISIBLEHANDLER_OFFSET UNITYSDK_OFFSET(0x15243740)
#define EDCLCCGGLBI_GET_ADVPROPVISIBLEHANDLER_OFFSET UNITYSDK_OFFSET(0x15243750)
#define EDCLCCGGLBI_SET_ADVPROPVISIBLEHANDLER_OFFSET UNITYSDK_OFFSET(0x15243760)

namespace offsets {
struct EDCLCCGGLBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63240u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdvPropVisibleHandler_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AdvNPCVisibleHandler_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AdvMonsterVisibleHandler_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AdvStillNPCVisibleHandler_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15243490u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x15243550u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x15243640u;
    static constexpr ::std::uintptr_t kRva_get_AdvNPCVisibleHandler = 0x152436F0u;
    static constexpr ::std::uintptr_t kRva_set_AdvNPCVisibleHandler = 0x15243700u;
    static constexpr ::std::uintptr_t kRva_get_AdvStillNPCVisibleHandler = 0x15243710u;
    static constexpr ::std::uintptr_t kRva_set_AdvStillNPCVisibleHandler = 0x15243720u;
    static constexpr ::std::uintptr_t kRva_get_AdvMonsterVisibleHandler = 0x15243730u;
    static constexpr ::std::uintptr_t kRva_set_AdvMonsterVisibleHandler = 0x15243740u;
    static constexpr ::std::uintptr_t kRva_get_AdvPropVisibleHandler = 0x15243750u;
    static constexpr ::std::uintptr_t kRva_set_AdvPropVisibleHandler = 0x15243760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDCLCCGGLBI_TypeDefinitionIndex = 63240u;
#pragma pack(push, 1)
class EDCLCCGGLBI : public ::Il2CppObject {
public:
    ::BKMLAKCCPHD* m_AdvPropVisibleHandler_k_u_BackingField; // 0x10
    ::MPJJHEFFKFK* m_AdvNPCVisibleHandler_k_u_BackingField; // 0x18
    ::BIEBKAENNNE* m_AdvMonsterVisibleHandler_k_u_BackingField; // 0x20
    ::EAKHPFFGJFN* m_AdvStillNPCVisibleHandler_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15243490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x15243550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x15243640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdvNPCVisibleHandler = ::MPJJHEFFKFK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvNPCVisibleHandler { static constexpr ::std::uintptr_t rva = 0x152436F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvNPCVisibleHandler"; using Fn = Fn_get_AdvNPCVisibleHandler; };
    ::MPJJHEFFKFK* get_AdvNPCVisibleHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_GET_ADVNPCVISIBLEHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPJJHEFFKFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_GET_ADVNPCVISIBLEHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdvNPCVisibleHandler = ::System::Void (*)(void*, ::MPJJHEFFKFK*, const ::MethodInfo*);
    struct Hook_set_AdvNPCVisibleHandler { static constexpr ::std::uintptr_t rva = 0x15243700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdvNPCVisibleHandler"; using Fn = Fn_set_AdvNPCVisibleHandler; };
    ::System::Void set_AdvNPCVisibleHandler(::MPJJHEFFKFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_SET_ADVNPCVISIBLEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJJHEFFKFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_SET_ADVNPCVISIBLEHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdvStillNPCVisibleHandler = ::EAKHPFFGJFN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvStillNPCVisibleHandler { static constexpr ::std::uintptr_t rva = 0x15243710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvStillNPCVisibleHandler"; using Fn = Fn_get_AdvStillNPCVisibleHandler; };
    ::EAKHPFFGJFN* get_AdvStillNPCVisibleHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_GET_ADVSTILLNPCVISIBLEHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAKHPFFGJFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_GET_ADVSTILLNPCVISIBLEHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdvStillNPCVisibleHandler = ::System::Void (*)(void*, ::EAKHPFFGJFN*, const ::MethodInfo*);
    struct Hook_set_AdvStillNPCVisibleHandler { static constexpr ::std::uintptr_t rva = 0x15243720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdvStillNPCVisibleHandler"; using Fn = Fn_set_AdvStillNPCVisibleHandler; };
    ::System::Void set_AdvStillNPCVisibleHandler(::EAKHPFFGJFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_SET_ADVSTILLNPCVISIBLEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAKHPFFGJFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_SET_ADVSTILLNPCVISIBLEHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdvMonsterVisibleHandler = ::BIEBKAENNNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvMonsterVisibleHandler { static constexpr ::std::uintptr_t rva = 0x15243730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvMonsterVisibleHandler"; using Fn = Fn_get_AdvMonsterVisibleHandler; };
    ::BIEBKAENNNE* get_AdvMonsterVisibleHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_GET_ADVMONSTERVISIBLEHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIEBKAENNNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_GET_ADVMONSTERVISIBLEHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdvMonsterVisibleHandler = ::System::Void (*)(void*, ::BIEBKAENNNE*, const ::MethodInfo*);
    struct Hook_set_AdvMonsterVisibleHandler { static constexpr ::std::uintptr_t rva = 0x15243740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdvMonsterVisibleHandler"; using Fn = Fn_set_AdvMonsterVisibleHandler; };
    ::System::Void set_AdvMonsterVisibleHandler(::BIEBKAENNNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_SET_ADVMONSTERVISIBLEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIEBKAENNNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_SET_ADVMONSTERVISIBLEHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdvPropVisibleHandler = ::BKMLAKCCPHD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvPropVisibleHandler { static constexpr ::std::uintptr_t rva = 0x15243750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvPropVisibleHandler"; using Fn = Fn_get_AdvPropVisibleHandler; };
    ::BKMLAKCCPHD* get_AdvPropVisibleHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_GET_ADVPROPVISIBLEHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKMLAKCCPHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_GET_ADVPROPVISIBLEHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdvPropVisibleHandler = ::System::Void (*)(void*, ::BKMLAKCCPHD*, const ::MethodInfo*);
    struct Hook_set_AdvPropVisibleHandler { static constexpr ::std::uintptr_t rva = 0x15243760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdvPropVisibleHandler"; using Fn = Fn_set_AdvPropVisibleHandler; };
    ::System::Void set_AdvPropVisibleHandler(::BKMLAKCCPHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCLCCGGLBI_SET_ADVPROPVISIBLEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKMLAKCCPHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCLCCGGLBI_SET_ADVPROPVISIBLEHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDCLCCGGLBI) == 0x30, "EDCLCCGGLBI size mismatch");
static_assert(offsetof(EDCLCCGGLBI, m_AdvPropVisibleHandler_k_u_BackingField) == 0x10, "EDCLCCGGLBI.m_AdvPropVisibleHandler_k_u_BackingField offset mismatch");
static_assert(offsetof(EDCLCCGGLBI, m_AdvNPCVisibleHandler_k_u_BackingField) == 0x18, "EDCLCCGGLBI.m_AdvNPCVisibleHandler_k_u_BackingField offset mismatch");
static_assert(offsetof(EDCLCCGGLBI, m_AdvMonsterVisibleHandler_k_u_BackingField) == 0x20, "EDCLCCGGLBI.m_AdvMonsterVisibleHandler_k_u_BackingField offset mismatch");
static_assert(offsetof(EDCLCCGGLBI, m_AdvStillNPCVisibleHandler_k_u_BackingField) == 0x28, "EDCLCCGGLBI.m_AdvStillNPCVisibleHandler_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
