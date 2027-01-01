#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFBJCGFABAO_BILMMGGIBCF_CTOR_OFFSET UNITYSDK_OFFSET(0x1771F5E0)
#define HFBJCGFABAO_BILMMGGIBCF_GET_ATTRFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F2D0)
#define HFBJCGFABAO_BILMMGGIBCF_SET_ATTRFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F2E0)
#define HFBJCGFABAO_BILMMGGIBCF_GET_TRAITSFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F2F0)
#define HFBJCGFABAO_BILMMGGIBCF_SET_TRAITSFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F300)
#define HFBJCGFABAO_BILMMGGIBCF_GET_ATTRTRAITDETAILFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F310)
#define HFBJCGFABAO_BILMMGGIBCF_SET_ATTRTRAITDETAILFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F320)
#define HFBJCGFABAO_BILMMGGIBCF_GET_ORDERCONSTRAINTSFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F330)
#define HFBJCGFABAO_BILMMGGIBCF_SET_ORDERCONSTRAINTSFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F340)
#define HFBJCGFABAO_BILMMGGIBCF_GET_EXAMCONSTRAINTSFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F350)
#define HFBJCGFABAO_BILMMGGIBCF_SET_EXAMCONSTRAINTSFACTORY_OFFSET UNITYSDK_OFFSET(0x1771F360)
#define HFBJCGFABAO_BILMMGGIBCF_GET_CONSTANTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x1771F370)
#define HFBJCGFABAO_BILMMGGIBCF_SET_CONSTANTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x1771F380)
#define HFBJCGFABAO_BILMMGGIBCF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1771F390)

namespace offsets {
struct HFBJCGFABAO__BILMMGGIBCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84271u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExamConstraintsFactory_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TraitsFactory_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttrTraitDetailFactory_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OrderConstraintsFactory_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AttrFactory_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ConstantConfigRepository_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771F5E0u;
    static constexpr ::std::uintptr_t kRva_get_AttrFactory = 0x1771F2D0u;
    static constexpr ::std::uintptr_t kRva_set_AttrFactory = 0x1771F2E0u;
    static constexpr ::std::uintptr_t kRva_get_TraitsFactory = 0x1771F2F0u;
    static constexpr ::std::uintptr_t kRva_set_TraitsFactory = 0x1771F300u;
    static constexpr ::std::uintptr_t kRva_get_AttrTraitDetailFactory = 0x1771F310u;
    static constexpr ::std::uintptr_t kRva_set_AttrTraitDetailFactory = 0x1771F320u;
    static constexpr ::std::uintptr_t kRva_get_OrderConstraintsFactory = 0x1771F330u;
    static constexpr ::std::uintptr_t kRva_set_OrderConstraintsFactory = 0x1771F340u;
    static constexpr ::std::uintptr_t kRva_get_ExamConstraintsFactory = 0x1771F350u;
    static constexpr ::std::uintptr_t kRva_set_ExamConstraintsFactory = 0x1771F360u;
    static constexpr ::std::uintptr_t kRva_get_ConstantConfigRepository = 0x1771F370u;
    static constexpr ::std::uintptr_t kRva_set_ConstantConfigRepository = 0x1771F380u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1771F390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFBJCGFABAO__BILMMGGIBCF_TypeDefinitionIndex = 84271u;
#pragma pack(push, 1)
class HFBJCGFABAO__BILMMGGIBCF : public ::Il2CppObject {
public:
    ::KCPJAAHHPGK__MGCNDLBIFBA* m_ExamConstraintsFactory_k_u_BackingField; // 0x10
    ::MCPCIKHFBIO__POBLFGODFJA* m_TraitsFactory_k_u_BackingField; // 0x18
    ::OJOHBFMIDJD__GCNBCMCNMAM* m_AttrTraitDetailFactory_k_u_BackingField; // 0x20
    ::PDMBLCALNPD__LPHOHLAIJBE* m_OrderConstraintsFactory_k_u_BackingField; // 0x28
    ::DBIAFBMMBBA__MAHODCKDBNA* m_AttrFactory_k_u_BackingField; // 0x30
    ::KCHLIIEPMJG* m_ConstantConfigRepository_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttrFactory = ::DBIAFBMMBBA__MAHODCKDBNA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttrFactory { static constexpr ::std::uintptr_t rva = 0x1771F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttrFactory"; using Fn = Fn_get_AttrFactory; };
    ::DBIAFBMMBBA__MAHODCKDBNA* get_AttrFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_GET_ATTRFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBIAFBMMBBA__MAHODCKDBNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_GET_ATTRFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttrFactory = ::System::Void (*)(void*, ::DBIAFBMMBBA__MAHODCKDBNA*, const ::MethodInfo*);
    struct Hook_set_AttrFactory { static constexpr ::std::uintptr_t rva = 0x1771F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttrFactory"; using Fn = Fn_set_AttrFactory; };
    ::System::Void set_AttrFactory(::DBIAFBMMBBA__MAHODCKDBNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_SET_ATTRFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBIAFBMMBBA__MAHODCKDBNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_SET_ATTRFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitsFactory = ::MCPCIKHFBIO__POBLFGODFJA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitsFactory { static constexpr ::std::uintptr_t rva = 0x1771F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitsFactory"; using Fn = Fn_get_TraitsFactory; };
    ::MCPCIKHFBIO__POBLFGODFJA* get_TraitsFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_GET_TRAITSFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCPCIKHFBIO__POBLFGODFJA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_GET_TRAITSFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitsFactory = ::System::Void (*)(void*, ::MCPCIKHFBIO__POBLFGODFJA*, const ::MethodInfo*);
    struct Hook_set_TraitsFactory { static constexpr ::std::uintptr_t rva = 0x1771F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitsFactory"; using Fn = Fn_set_TraitsFactory; };
    ::System::Void set_TraitsFactory(::MCPCIKHFBIO__POBLFGODFJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_SET_TRAITSFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCPCIKHFBIO__POBLFGODFJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_SET_TRAITSFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttrTraitDetailFactory = ::OJOHBFMIDJD__GCNBCMCNMAM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttrTraitDetailFactory { static constexpr ::std::uintptr_t rva = 0x1771F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttrTraitDetailFactory"; using Fn = Fn_get_AttrTraitDetailFactory; };
    ::OJOHBFMIDJD__GCNBCMCNMAM* get_AttrTraitDetailFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_GET_ATTRTRAITDETAILFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJOHBFMIDJD__GCNBCMCNMAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_GET_ATTRTRAITDETAILFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttrTraitDetailFactory = ::System::Void (*)(void*, ::OJOHBFMIDJD__GCNBCMCNMAM*, const ::MethodInfo*);
    struct Hook_set_AttrTraitDetailFactory { static constexpr ::std::uintptr_t rva = 0x1771F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttrTraitDetailFactory"; using Fn = Fn_set_AttrTraitDetailFactory; };
    ::System::Void set_AttrTraitDetailFactory(::OJOHBFMIDJD__GCNBCMCNMAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_SET_ATTRTRAITDETAILFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOHBFMIDJD__GCNBCMCNMAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_SET_ATTRTRAITDETAILFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderConstraintsFactory = ::PDMBLCALNPD__LPHOHLAIJBE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderConstraintsFactory { static constexpr ::std::uintptr_t rva = 0x1771F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderConstraintsFactory"; using Fn = Fn_get_OrderConstraintsFactory; };
    ::PDMBLCALNPD__LPHOHLAIJBE* get_OrderConstraintsFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_GET_ORDERCONSTRAINTSFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDMBLCALNPD__LPHOHLAIJBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_GET_ORDERCONSTRAINTSFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderConstraintsFactory = ::System::Void (*)(void*, ::PDMBLCALNPD__LPHOHLAIJBE*, const ::MethodInfo*);
    struct Hook_set_OrderConstraintsFactory { static constexpr ::std::uintptr_t rva = 0x1771F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderConstraintsFactory"; using Fn = Fn_set_OrderConstraintsFactory; };
    ::System::Void set_OrderConstraintsFactory(::PDMBLCALNPD__LPHOHLAIJBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_SET_ORDERCONSTRAINTSFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDMBLCALNPD__LPHOHLAIJBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_SET_ORDERCONSTRAINTSFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExamConstraintsFactory = ::KCPJAAHHPGK__MGCNDLBIFBA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamConstraintsFactory { static constexpr ::std::uintptr_t rva = 0x1771F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamConstraintsFactory"; using Fn = Fn_get_ExamConstraintsFactory; };
    ::KCPJAAHHPGK__MGCNDLBIFBA* get_ExamConstraintsFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_GET_EXAMCONSTRAINTSFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCPJAAHHPGK__MGCNDLBIFBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_GET_EXAMCONSTRAINTSFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExamConstraintsFactory = ::System::Void (*)(void*, ::KCPJAAHHPGK__MGCNDLBIFBA*, const ::MethodInfo*);
    struct Hook_set_ExamConstraintsFactory { static constexpr ::std::uintptr_t rva = 0x1771F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExamConstraintsFactory"; using Fn = Fn_set_ExamConstraintsFactory; };
    ::System::Void set_ExamConstraintsFactory(::KCPJAAHHPGK__MGCNDLBIFBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_SET_EXAMCONSTRAINTSFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCPJAAHHPGK__MGCNDLBIFBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_SET_EXAMCONSTRAINTSFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConstantConfigRepository = ::KCHLIIEPMJG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstantConfigRepository { static constexpr ::std::uintptr_t rva = 0x1771F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstantConfigRepository"; using Fn = Fn_get_ConstantConfigRepository; };
    ::KCHLIIEPMJG* get_ConstantConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_GET_CONSTANTCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCHLIIEPMJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_GET_CONSTANTCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConstantConfigRepository = ::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*);
    struct Hook_set_ConstantConfigRepository { static constexpr ::std::uintptr_t rva = 0x1771F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConstantConfigRepository"; using Fn = Fn_set_ConstantConfigRepository; };
    ::System::Void set_ConstantConfigRepository(::KCHLIIEPMJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_SET_CONSTANTCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_SET_CONSTANTCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HFBJCGFABAO* (*)(void*, ::CCEIJBFAOAI*, ::JLNEKELMDNJ*, ::GGHEGHCAIEH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1771F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HFBJCGFABAO* BPLPBPMEODA(::CCEIJBFAOAI* a1, ::JLNEKELMDNJ* a2, ::GGHEGHCAIEH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_BILMMGGIBCF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBJCGFABAO* (*)(void*, ::CCEIJBFAOAI*, ::JLNEKELMDNJ*, ::GGHEGHCAIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_BILMMGGIBCF_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFBJCGFABAO__BILMMGGIBCF) == 0x40, "HFBJCGFABAO__BILMMGGIBCF size mismatch");
static_assert(offsetof(HFBJCGFABAO__BILMMGGIBCF, m_ExamConstraintsFactory_k_u_BackingField) == 0x10, "HFBJCGFABAO__BILMMGGIBCF.m_ExamConstraintsFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO__BILMMGGIBCF, m_TraitsFactory_k_u_BackingField) == 0x18, "HFBJCGFABAO__BILMMGGIBCF.m_TraitsFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO__BILMMGGIBCF, m_AttrTraitDetailFactory_k_u_BackingField) == 0x20, "HFBJCGFABAO__BILMMGGIBCF.m_AttrTraitDetailFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO__BILMMGGIBCF, m_OrderConstraintsFactory_k_u_BackingField) == 0x28, "HFBJCGFABAO__BILMMGGIBCF.m_OrderConstraintsFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO__BILMMGGIBCF, m_AttrFactory_k_u_BackingField) == 0x30, "HFBJCGFABAO__BILMMGGIBCF.m_AttrFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO__BILMMGGIBCF, m_ConstantConfigRepository_k_u_BackingField) == 0x38, "HFBJCGFABAO__BILMMGGIBCF.m_ConstantConfigRepository_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
