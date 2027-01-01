#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFBJCGFABAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1771F2C0)
#define HFBJCGFABAO_GET_ATTR_OFFSET UNITYSDK_OFFSET(0x1771F080)
#define HFBJCGFABAO_SET_ATTR_OFFSET UNITYSDK_OFFSET(0x1771F090)
#define HFBJCGFABAO_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0x1771F0A0)
#define HFBJCGFABAO_SET_TRAITS_OFFSET UNITYSDK_OFFSET(0x1771F0B0)
#define HFBJCGFABAO_GET_ATTRTRAITDETAIL_OFFSET UNITYSDK_OFFSET(0x1771F0C0)
#define HFBJCGFABAO_SET_ATTRTRAITDETAIL_OFFSET UNITYSDK_OFFSET(0x1771F0D0)
#define HFBJCGFABAO_GET_ORDERCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1771F0E0)
#define HFBJCGFABAO_SET_ORDERCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1771F0F0)
#define HFBJCGFABAO_GET_EXAMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1771F100)
#define HFBJCGFABAO_SET_EXAMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1771F110)
#define HFBJCGFABAO_GET_OVERLAP_OFFSET UNITYSDK_OFFSET(0x1771F120)
#define HFBJCGFABAO_SET_OVERLAP_OFFSET UNITYSDK_OFFSET(0x1771F130)
#define HFBJCGFABAO_GET_INTEGRATION_OFFSET UNITYSDK_OFFSET(0x1771F140)
#define HFBJCGFABAO_SET_INTEGRATION_OFFSET UNITYSDK_OFFSET(0x1771F150)
#define HFBJCGFABAO_GET_BOARD_OFFSET UNITYSDK_OFFSET(0x1771F160)
#define HFBJCGFABAO_SET_BOARD_OFFSET UNITYSDK_OFFSET(0x1771F170)
#define HFBJCGFABAO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1771F180)

namespace offsets {
struct HFBJCGFABAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84270u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Traits_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Overlap_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Integration_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OrderConstraints_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AttrTraitDetail_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Attr_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExamConstraints_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Board_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771F2C0u;
    static constexpr ::std::uintptr_t kRva_get_Attr = 0x1771F080u;
    static constexpr ::std::uintptr_t kRva_set_Attr = 0x1771F090u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0x1771F0A0u;
    static constexpr ::std::uintptr_t kRva_set_Traits = 0x1771F0B0u;
    static constexpr ::std::uintptr_t kRva_get_AttrTraitDetail = 0x1771F0C0u;
    static constexpr ::std::uintptr_t kRva_set_AttrTraitDetail = 0x1771F0D0u;
    static constexpr ::std::uintptr_t kRva_get_OrderConstraints = 0x1771F0E0u;
    static constexpr ::std::uintptr_t kRva_set_OrderConstraints = 0x1771F0F0u;
    static constexpr ::std::uintptr_t kRva_get_ExamConstraints = 0x1771F100u;
    static constexpr ::std::uintptr_t kRva_set_ExamConstraints = 0x1771F110u;
    static constexpr ::std::uintptr_t kRva_get_Overlap = 0x1771F120u;
    static constexpr ::std::uintptr_t kRva_set_Overlap = 0x1771F130u;
    static constexpr ::std::uintptr_t kRva_get_Integration = 0x1771F140u;
    static constexpr ::std::uintptr_t kRva_set_Integration = 0x1771F150u;
    static constexpr ::std::uintptr_t kRva_get_Board = 0x1771F160u;
    static constexpr ::std::uintptr_t kRva_set_Board = 0x1771F170u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1771F180u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFBJCGFABAO_TypeDefinitionIndex = 84270u;
#pragma pack(push, 1)
class HFBJCGFABAO : public ::Il2CppObject {
public:
    using BILMMGGIBCF = ::HFBJCGFABAO__BILMMGGIBCF;
    ::MCPCIKHFBIO* m_Traits_k_u_BackingField; // 0x10
    ::IIIBPJDFPLJ* m_Overlap_k_u_BackingField; // 0x18
    ::ABHHLGLKCNO* m_Integration_k_u_BackingField; // 0x20
    ::PDMBLCALNPD* m_OrderConstraints_k_u_BackingField; // 0x28
    ::OJOHBFMIDJD* m_AttrTraitDetail_k_u_BackingField; // 0x30
    ::DBIAFBMMBBA* m_Attr_k_u_BackingField; // 0x38
    ::KCPJAAHHPGK* m_ExamConstraints_k_u_BackingField; // 0x40
    ::HPNFJGOCNLC* m_Board_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attr = ::DBIAFBMMBBA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attr { static constexpr ::std::uintptr_t rva = 0x1771F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attr"; using Fn = Fn_get_Attr; };
    ::DBIAFBMMBBA* get_Attr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_GET_ATTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBIAFBMMBBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_GET_ATTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attr = ::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*);
    struct Hook_set_Attr { static constexpr ::std::uintptr_t rva = 0x1771F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attr"; using Fn = Fn_set_Attr; };
    ::System::Void set_Attr(::DBIAFBMMBBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_SET_ATTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_SET_ATTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Traits = ::MCPCIKHFBIO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0x1771F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::MCPCIKHFBIO* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCPCIKHFBIO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Traits = ::System::Void (*)(void*, ::MCPCIKHFBIO*, const ::MethodInfo*);
    struct Hook_set_Traits { static constexpr ::std::uintptr_t rva = 0x1771F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Traits"; using Fn = Fn_set_Traits; };
    ::System::Void set_Traits(::MCPCIKHFBIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_SET_TRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCPCIKHFBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_SET_TRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttrTraitDetail = ::OJOHBFMIDJD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttrTraitDetail { static constexpr ::std::uintptr_t rva = 0x1771F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttrTraitDetail"; using Fn = Fn_get_AttrTraitDetail; };
    ::OJOHBFMIDJD* get_AttrTraitDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_GET_ATTRTRAITDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJOHBFMIDJD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_GET_ATTRTRAITDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttrTraitDetail = ::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*);
    struct Hook_set_AttrTraitDetail { static constexpr ::std::uintptr_t rva = 0x1771F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttrTraitDetail"; using Fn = Fn_set_AttrTraitDetail; };
    ::System::Void set_AttrTraitDetail(::OJOHBFMIDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_SET_ATTRTRAITDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_SET_ATTRTRAITDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderConstraints = ::PDMBLCALNPD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderConstraints { static constexpr ::std::uintptr_t rva = 0x1771F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderConstraints"; using Fn = Fn_get_OrderConstraints; };
    ::PDMBLCALNPD* get_OrderConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_GET_ORDERCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDMBLCALNPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_GET_ORDERCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderConstraints = ::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*);
    struct Hook_set_OrderConstraints { static constexpr ::std::uintptr_t rva = 0x1771F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderConstraints"; using Fn = Fn_set_OrderConstraints; };
    ::System::Void set_OrderConstraints(::PDMBLCALNPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_SET_ORDERCONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_SET_ORDERCONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExamConstraints = ::KCPJAAHHPGK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamConstraints { static constexpr ::std::uintptr_t rva = 0x1771F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamConstraints"; using Fn = Fn_get_ExamConstraints; };
    ::KCPJAAHHPGK* get_ExamConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_GET_EXAMCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCPJAAHHPGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_GET_EXAMCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExamConstraints = ::System::Void (*)(void*, ::KCPJAAHHPGK*, const ::MethodInfo*);
    struct Hook_set_ExamConstraints { static constexpr ::std::uintptr_t rva = 0x1771F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExamConstraints"; using Fn = Fn_set_ExamConstraints; };
    ::System::Void set_ExamConstraints(::KCPJAAHHPGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_SET_EXAMCONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCPJAAHHPGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_SET_EXAMCONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Overlap = ::IIIBPJDFPLJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Overlap { static constexpr ::std::uintptr_t rva = 0x1771F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Overlap"; using Fn = Fn_get_Overlap; };
    ::IIIBPJDFPLJ* get_Overlap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_GET_OVERLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIIBPJDFPLJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_GET_OVERLAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Overlap = ::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*);
    struct Hook_set_Overlap { static constexpr ::std::uintptr_t rva = 0x1771F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Overlap"; using Fn = Fn_set_Overlap; };
    ::System::Void set_Overlap(::IIIBPJDFPLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_SET_OVERLAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_SET_OVERLAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Integration = ::ABHHLGLKCNO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Integration { static constexpr ::std::uintptr_t rva = 0x1771F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Integration"; using Fn = Fn_get_Integration; };
    ::ABHHLGLKCNO* get_Integration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_GET_INTEGRATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABHHLGLKCNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_GET_INTEGRATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Integration = ::System::Void (*)(void*, ::ABHHLGLKCNO*, const ::MethodInfo*);
    struct Hook_set_Integration { static constexpr ::std::uintptr_t rva = 0x1771F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Integration"; using Fn = Fn_set_Integration; };
    ::System::Void set_Integration(::ABHHLGLKCNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_SET_INTEGRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABHHLGLKCNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_SET_INTEGRATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Board = ::HPNFJGOCNLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Board { static constexpr ::std::uintptr_t rva = 0x1771F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Board"; using Fn = Fn_get_Board; };
    ::HPNFJGOCNLC* get_Board(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_GET_BOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPNFJGOCNLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_GET_BOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Board = ::System::Void (*)(void*, ::HPNFJGOCNLC*, const ::MethodInfo*);
    struct Hook_set_Board { static constexpr ::std::uintptr_t rva = 0x1771F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Board"; using Fn = Fn_set_Board; };
    ::System::Void set_Board(::HPNFJGOCNLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_SET_BOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPNFJGOCNLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_SET_BOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1771F180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBJCGFABAO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBJCGFABAO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFBJCGFABAO) == 0x50, "HFBJCGFABAO size mismatch");
static_assert(offsetof(HFBJCGFABAO, m_Traits_k_u_BackingField) == 0x10, "HFBJCGFABAO.m_Traits_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO, m_Overlap_k_u_BackingField) == 0x18, "HFBJCGFABAO.m_Overlap_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO, m_Integration_k_u_BackingField) == 0x20, "HFBJCGFABAO.m_Integration_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO, m_OrderConstraints_k_u_BackingField) == 0x28, "HFBJCGFABAO.m_OrderConstraints_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO, m_AttrTraitDetail_k_u_BackingField) == 0x30, "HFBJCGFABAO.m_AttrTraitDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO, m_Attr_k_u_BackingField) == 0x38, "HFBJCGFABAO.m_Attr_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO, m_ExamConstraints_k_u_BackingField) == 0x40, "HFBJCGFABAO.m_ExamConstraints_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBJCGFABAO, m_Board_k_u_BackingField) == 0x48, "HFBJCGFABAO.m_Board_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
