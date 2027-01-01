#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDNECKFHLEM_CTOR_OFFSET UNITYSDK_OFFSET(0x15D15E60)
#define EDNECKFHLEM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x15D15F80)
#define EDNECKFHLEM_GET_TABVIEW_OFFSET UNITYSDK_OFFSET(0x15D16010)
#define EDNECKFHLEM_SET_TABVIEW_OFFSET UNITYSDK_OFFSET(0x15D16020)
#define EDNECKFHLEM_HNMKDEINJFP_OFFSET UNITYSDK_OFFSET(0x15D16030)
#define EDNECKFHLEM_KCEDLPGDJLN_OFFSET UNITYSDK_OFFSET(0x15D16070)
#define EDNECKFHLEM_GET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0x15D160B0)
#define EDNECKFHLEM_SET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0x15D160C0)
#define EDNECKFHLEM_IFNOFKAIFGB_OFFSET UNITYSDK_OFFSET(0x15D160D0)
#define EDNECKFHLEM_OLMBPFCOLFK_OFFSET UNITYSDK_OFFSET(0x15D16110)
#define EDNECKFHLEM_PCKEJOJIOOM_OFFSET UNITYSDK_OFFSET(0x15D16160)
#define EDNECKFHLEM_JNMHHAEPECA_OFFSET UNITYSDK_OFFSET(0x15D161A0)
#define EDNECKFHLEM_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x15D161F0)
#define EDNECKFHLEM_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x15D16200)
#define EDNECKFHLEM_PCOJIDKOJCO_OFFSET UNITYSDK_OFFSET(0x15D15F30)
#define EDNECKFHLEM_OBLPONMLAHE_OFFSET UNITYSDK_OFFSET(0x15D16210)
#define EDNECKFHLEM_HKMGGMCDCAO_OFFSET UNITYSDK_OFFSET(0x15D162E0)
#define EDNECKFHLEM_BJJENLHHGAG_OFFSET UNITYSDK_OFFSET(0x15D164B0)

namespace offsets {
struct EDNECKFHLEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75974u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataContext_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TabView_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x20u;
    static constexpr ::std::size_t kField_CPEPOHBPJHM = 0x28u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x30u;
    static constexpr ::std::size_t kField_FHBNNGCEPFD = 0x34u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_NHJPEBLAJEN = 0x36u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D15E60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x15D15F80u;
    static constexpr ::std::uintptr_t kRva_get_TabView = 0x15D16010u;
    static constexpr ::std::uintptr_t kRva_set_TabView = 0x15D16020u;
    static constexpr ::std::uintptr_t kRva_HNMKDEINJFP = 0x15D16030u;
    static constexpr ::std::uintptr_t kRva_KCEDLPGDJLN = 0x15D16070u;
    static constexpr ::std::uintptr_t kRva_get_DataContext = 0x15D160B0u;
    static constexpr ::std::uintptr_t kRva_set_DataContext = 0x15D160C0u;
    static constexpr ::std::uintptr_t kRva_IFNOFKAIFGB = 0x15D160D0u;
    static constexpr ::std::uintptr_t kRva_OLMBPFCOLFK = 0x15D16110u;
    static constexpr ::std::uintptr_t kRva_PCKEJOJIOOM = 0x15D16160u;
    static constexpr ::std::uintptr_t kRva_JNMHHAEPECA = 0x15D161A0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0x15D161F0u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0x15D16200u;
    static constexpr ::std::uintptr_t kRva_PCOJIDKOJCO = 0x15D15F30u;
    static constexpr ::std::uintptr_t kRva_OBLPONMLAHE = 0x15D16210u;
    static constexpr ::std::uintptr_t kRva_HKMGGMCDCAO = 0x15D162E0u;
    static constexpr ::std::uintptr_t kRva_BJJENLHHGAG = 0x15D164B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDNECKFHLEM_TypeDefinitionIndex = 75974u;
#pragma pack(push, 1)
class EDNECKFHLEM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_DataContext_k_u_BackingField; // 0x10
    ::RPG::Client::TabView* m_TabView_k_u_BackingField; // 0x18
    ::PFIDBJDJEKK* LFGMLJCCPCH; // 0x20
    ::NJOJGMKFPFA* CPEPOHBPJHM; // 0x28
    ::System::Int32 FFNBLDFFMCN; // 0x30
    ::System::Boolean FHBNNGCEPFD; // 0x34
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x35
    ::System::Boolean NHJPEBLAJEN; // 0x36
    ::std::uint8_t _tail_pad_0x37[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJOJGMKFPFA*, ::PFIDBJDJEKK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D15E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJOJGMKFPFA* a1, ::PFIDBJDJEKK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJOJGMKFPFA*, ::PFIDBJDJEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EDNECKFHLEM* (*)(::NJOJGMKFPFA*, ::PFIDBJDJEKK*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x15D15F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EDNECKFHLEM* BPLPBPMEODA(::NJOJGMKFPFA* a1, ::PFIDBJDJEKK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDNECKFHLEM* (*)(::NJOJGMKFPFA*, ::PFIDBJDJEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_TabView = ::RPG::Client::TabView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabView { static constexpr ::std::uintptr_t rva = 0x15D16010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabView"; using Fn = Fn_get_TabView; };
    ::RPG::Client::TabView* get_TabView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_GET_TABVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TabView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_GET_TABVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TabView = ::System::Void (*)(void*, ::RPG::Client::TabView*, const ::MethodInfo*);
    struct Hook_set_TabView { static constexpr ::std::uintptr_t rva = 0x15D16020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TabView"; using Fn = Fn_set_TabView; };
    ::System::Void set_TabView(::RPG::Client::TabView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_SET_TABVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TabView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_SET_TABVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNMKDEINJFP = ::NJOJGMKFPFA* (*)(void*, const ::MethodInfo*);
    struct Hook_HNMKDEINJFP { static constexpr ::std::uintptr_t rva = 0x15D16030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNMKDEINJFP"; using Fn = Fn_HNMKDEINJFP; };
    ::NJOJGMKFPFA* HNMKDEINJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_HNMKDEINJFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJOJGMKFPFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_HNMKDEINJFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCEDLPGDJLN = ::PFIDBJDJEKK* (*)(void*, const ::MethodInfo*);
    struct Hook_KCEDLPGDJLN { static constexpr ::std::uintptr_t rva = 0x15D16070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEDLPGDJLN"; using Fn = Fn_KCEDLPGDJLN; };
    ::PFIDBJDJEKK* KCEDLPGDJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_KCEDLPGDJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFIDBJDJEKK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_KCEDLPGDJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataContext = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataContext { static constexpr ::std::uintptr_t rva = 0x15D160B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataContext"; using Fn = Fn_get_DataContext; };
    ::Il2CppObject* get_DataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_GET_DATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_GET_DATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataContext = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DataContext { static constexpr ::std::uintptr_t rva = 0x15D160C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataContext"; using Fn = Fn_set_DataContext; };
    ::System::Void set_DataContext(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_SET_DATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_SET_DATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFNOFKAIFGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IFNOFKAIFGB { static constexpr ::std::uintptr_t rva = 0x15D160D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFNOFKAIFGB"; using Fn = Fn_IFNOFKAIFGB; };
    ::System::Boolean IFNOFKAIFGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_IFNOFKAIFGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_IFNOFKAIFGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMBPFCOLFK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OLMBPFCOLFK { static constexpr ::std::uintptr_t rva = 0x15D16110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMBPFCOLFK"; using Fn = Fn_OLMBPFCOLFK; };
    ::System::Void OLMBPFCOLFK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_OLMBPFCOLFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_OLMBPFCOLFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCKEJOJIOOM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCKEJOJIOOM { static constexpr ::std::uintptr_t rva = 0x15D16160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKEJOJIOOM"; using Fn = Fn_PCKEJOJIOOM; };
    ::System::Int32 PCKEJOJIOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_PCKEJOJIOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_PCKEJOJIOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNMHHAEPECA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JNMHHAEPECA { static constexpr ::std::uintptr_t rva = 0x15D161A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMHHAEPECA"; using Fn = Fn_JNMHHAEPECA; };
    ::System::Void JNMHHAEPECA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_JNMHHAEPECA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_JNMHHAEPECA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0x15D161F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0x15D16200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCOJIDKOJCO = ::System::Void (*)(void*, ::PFIDBJDJEKK*, const ::MethodInfo*);
    struct Hook_PCOJIDKOJCO { static constexpr ::std::uintptr_t rva = 0x15D15F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOJIDKOJCO"; using Fn = Fn_PCOJIDKOJCO; };
    ::System::Void PCOJIDKOJCO(::PFIDBJDJEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_PCOJIDKOJCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFIDBJDJEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_PCOJIDKOJCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBLPONMLAHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBLPONMLAHE { static constexpr ::std::uintptr_t rva = 0x15D16210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLPONMLAHE"; using Fn = Fn_OBLPONMLAHE; };
    ::System::Void OBLPONMLAHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_OBLPONMLAHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_OBLPONMLAHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKMGGMCDCAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKMGGMCDCAO { static constexpr ::std::uintptr_t rva = 0x15D162E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKMGGMCDCAO"; using Fn = Fn_HKMGGMCDCAO; };
    ::System::Void HKMGGMCDCAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_HKMGGMCDCAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_HKMGGMCDCAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJJENLHHGAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJJENLHHGAG { static constexpr ::std::uintptr_t rva = 0x15D164B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJJENLHHGAG"; using Fn = Fn_BJJENLHHGAG; };
    ::System::Void BJJENLHHGAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNECKFHLEM_BJJENLHHGAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNECKFHLEM_BJJENLHHGAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDNECKFHLEM) == 0x38, "EDNECKFHLEM size mismatch");
static_assert(offsetof(EDNECKFHLEM, m_DataContext_k_u_BackingField) == 0x10, "EDNECKFHLEM.m_DataContext_k_u_BackingField offset mismatch");
static_assert(offsetof(EDNECKFHLEM, m_TabView_k_u_BackingField) == 0x18, "EDNECKFHLEM.m_TabView_k_u_BackingField offset mismatch");
static_assert(offsetof(EDNECKFHLEM, LFGMLJCCPCH) == 0x20, "EDNECKFHLEM.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(EDNECKFHLEM, CPEPOHBPJHM) == 0x28, "EDNECKFHLEM.CPEPOHBPJHM offset mismatch");
static_assert(offsetof(EDNECKFHLEM, FFNBLDFFMCN) == 0x30, "EDNECKFHLEM.FFNBLDFFMCN offset mismatch");
static_assert(offsetof(EDNECKFHLEM, FHBNNGCEPFD) == 0x34, "EDNECKFHLEM.FHBNNGCEPFD offset mismatch");
static_assert(offsetof(EDNECKFHLEM, m_IsLocked_k_u_BackingField) == 0x35, "EDNECKFHLEM.m_IsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(EDNECKFHLEM, NHJPEBLAJEN) == 0x36, "EDNECKFHLEM.NHJPEBLAJEN offset mismatch");
UNITYSDK_DIAG_POP
