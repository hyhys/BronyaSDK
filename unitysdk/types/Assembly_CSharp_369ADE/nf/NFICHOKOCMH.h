#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JEOCDNBFEBF.h"

#define NFICHOKOCMH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC160C0)
#define NFICHOKOCMH_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xCC14C20)
#define NFICHOKOCMH_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xCC14C30)
#define NFICHOKOCMH_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xCC14C40)
#define NFICHOKOCMH_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xCC14C50)
#define NFICHOKOCMH_GET_SHOULDTRYRAISEONENTER_OFFSET UNITYSDK_OFFSET(0xCC14C60)
#define NFICHOKOCMH_SET_SHOULDTRYRAISEONENTER_OFFSET UNITYSDK_OFFSET(0xCC14C70)
#define NFICHOKOCMH_LBBLNALEPMN_OFFSET UNITYSDK_OFFSET(0xCC14C80)
#define NFICHOKOCMH_AGIMGKGCLJP_OFFSET UNITYSDK_OFFSET(0xCC156A0)
#define NFICHOKOCMH_ANNGAHLCEHP_OFFSET UNITYSDK_OFFSET(0xCC15850)
#define NFICHOKOCMH_IOKCMGANCOF_OFFSET UNITYSDK_OFFSET(0xCC15F40)

namespace offsets {
struct NFICHOKOCMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84201u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ShouldTryRaiseOnEnter_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC160C0u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xCC14C20u;
    static constexpr ::std::uintptr_t kRva_set_Context = 0xCC14C30u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xCC14C40u;
    static constexpr ::std::uintptr_t kRva_set_Source = 0xCC14C50u;
    static constexpr ::std::uintptr_t kRva_get_ShouldTryRaiseOnEnter = 0xCC14C60u;
    static constexpr ::std::uintptr_t kRva_set_ShouldTryRaiseOnEnter = 0xCC14C70u;
    static constexpr ::std::uintptr_t kRva_LBBLNALEPMN = 0xCC14C80u;
    static constexpr int kSlot_LBBLNALEPMN = 4;
    static constexpr ::std::uintptr_t kRva_AGIMGKGCLJP = 0xCC156A0u;
    static constexpr int kSlot_AGIMGKGCLJP = 5;
    static constexpr ::std::uintptr_t kRva_ANNGAHLCEHP = 0xCC15850u;
    static constexpr ::std::uintptr_t kRva_IOKCMGANCOF = 0xCC15F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFICHOKOCMH_TypeDefinitionIndex = 84201u;
#pragma pack(push, 1)
class NFICHOKOCMH : public ::JEOCDNBFEBF {
public:
    using MFMKGBLMFGI = ::NFICHOKOCMH__MFMKGBLMFGI;
    ::HFCHPMGNMOM* m_Source_k_u_BackingField; // 0x10
    ::NFICHOKOCMH__MFMKGBLMFGI* m_Context_k_u_BackingField; // 0x18
    ::System::Boolean m_ShouldTryRaiseOnEnter_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC160C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::NFICHOKOCMH__MFMKGBLMFGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xCC14C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::NFICHOKOCMH__MFMKGBLMFGI* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFICHOKOCMH__MFMKGBLMFGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::NFICHOKOCMH__MFMKGBLMFGI*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0xCC14C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::NFICHOKOCMH__MFMKGBLMFGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFICHOKOCMH__MFMKGBLMFGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xCC14C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::HFCHPMGNMOM* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0xCC14C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldTryRaiseOnEnter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldTryRaiseOnEnter { static constexpr ::std::uintptr_t rva = 0xCC14C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldTryRaiseOnEnter"; using Fn = Fn_get_ShouldTryRaiseOnEnter; };
    ::System::Boolean get_ShouldTryRaiseOnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_GET_SHOULDTRYRAISEONENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_GET_SHOULDTRYRAISEONENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldTryRaiseOnEnter = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldTryRaiseOnEnter { static constexpr ::std::uintptr_t rva = 0xCC14C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldTryRaiseOnEnter"; using Fn = Fn_set_ShouldTryRaiseOnEnter; };
    ::System::Void set_ShouldTryRaiseOnEnter(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_SET_SHOULDTRYRAISEONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_SET_SHOULDTRYRAISEONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBBLNALEPMN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBBLNALEPMN { static constexpr ::std::uintptr_t rva = 0xCC14C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBBLNALEPMN"; using Fn = Fn_LBBLNALEPMN; };
    ::System::Void LBBLNALEPMN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_LBBLNALEPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_LBBLNALEPMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LBBLNALEPMN(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AGIMGKGCLJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGIMGKGCLJP { static constexpr ::std::uintptr_t rva = 0xCC156A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGIMGKGCLJP"; using Fn = Fn_AGIMGKGCLJP; };
    ::System::Void AGIMGKGCLJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_AGIMGKGCLJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_AGIMGKGCLJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AGIMGKGCLJP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ANNGAHLCEHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANNGAHLCEHP { static constexpr ::std::uintptr_t rva = 0xCC15850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNGAHLCEHP"; using Fn = Fn_ANNGAHLCEHP; };
    ::System::Void ANNGAHLCEHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_ANNGAHLCEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_ANNGAHLCEHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOKCMGANCOF = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IOKCMGANCOF { static constexpr ::std::uintptr_t rva = 0xCC15F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKCMGANCOF"; using Fn = Fn_IOKCMGANCOF; };
    ::System::Void IOKCMGANCOF(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFICHOKOCMH_IOKCMGANCOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFICHOKOCMH_IOKCMGANCOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFICHOKOCMH) == 0x28, "NFICHOKOCMH size mismatch");
static_assert(offsetof(NFICHOKOCMH, m_Source_k_u_BackingField) == 0x10, "NFICHOKOCMH.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(NFICHOKOCMH, m_Context_k_u_BackingField) == 0x18, "NFICHOKOCMH.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(NFICHOKOCMH, m_ShouldTryRaiseOnEnter_k_u_BackingField) == 0x20, "NFICHOKOCMH.m_ShouldTryRaiseOnEnter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
