#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPMAOLIGPAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC583AA0)
#define KPMAOLIGPAP_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xC583B10)
#define KPMAOLIGPAP_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xC583B20)
#define KPMAOLIGPAP_GET_RESOLVEDPROFILE_OFFSET UNITYSDK_OFFSET(0xC583B30)
#define KPMAOLIGPAP_SET_RESOLVEDPROFILE_OFFSET UNITYSDK_OFFSET(0xC583B40)
#define KPMAOLIGPAP_CNHNAJOKJFG_OFFSET UNITYSDK_OFFSET(0xC583B50)
#define KPMAOLIGPAP_PFBHEJFEODA_OFFSET UNITYSDK_OFFSET(0xC583B60)
#define KPMAOLIGPAP_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC583BA0)
#define KPMAOLIGPAP_JBHOKFEIJOC_OFFSET UNITYSDK_OFFSET(0xC583FF0)
#define KPMAOLIGPAP_OHFGPGIAINJ_OFFSET UNITYSDK_OFFSET(0xC584050)
#define KPMAOLIGPAP_JLJLAOADGGI_OFFSET UNITYSDK_OFFSET(0xC5840D0)
#define KPMAOLIGPAP_KIACFBDHJPH_OFFSET UNITYSDK_OFFSET(0xC584120)
#define KPMAOLIGPAP_BPFHDPHJBBI_OFFSET UNITYSDK_OFFSET(0xC5841D0)
#define KPMAOLIGPAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC584220)
#define KPMAOLIGPAP_OCODIDEGBDC_OFFSET UNITYSDK_OFFSET(0xC583E30)

namespace offsets {
struct KPMAOLIGPAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63107u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JPNMOJGMOMF = 0x18u;
    static constexpr ::std::size_t kField_m_ResolvedProfile_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_LOJJMGIOPEK = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC583AA0u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xC583B10u;
    static constexpr ::std::uintptr_t kRva_set_Context = 0xC583B20u;
    static constexpr ::std::uintptr_t kRva_get_ResolvedProfile = 0xC583B30u;
    static constexpr ::std::uintptr_t kRva_set_ResolvedProfile = 0xC583B40u;
    static constexpr ::std::uintptr_t kRva_CNHNAJOKJFG = 0xC583B50u;
    static constexpr ::std::uintptr_t kRva_PFBHEJFEODA = 0xC583B60u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC583BA0u;
    static constexpr ::std::uintptr_t kRva_JBHOKFEIJOC = 0xC583FF0u;
    static constexpr ::std::uintptr_t kRva_OHFGPGIAINJ = 0xC584050u;
    static constexpr ::std::uintptr_t kRva_JLJLAOADGGI = 0xC5840D0u;
    static constexpr ::std::uintptr_t kRva_KIACFBDHJPH = 0xC584120u;
    static constexpr ::std::uintptr_t kRva_BPFHDPHJBBI = 0xC5841D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC584220u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OCODIDEGBDC = 0xC583E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPMAOLIGPAP_TypeDefinitionIndex = 63107u;
#pragma pack(push, 1)
class KPMAOLIGPAP : public ::Il2CppObject {
public:
    ::JPFJJLEPGBC* m_Context_k_u_BackingField; // 0x10
    ::KEOMPOEIELK* JPNMOJGMOMF; // 0x18
    ::MCFDMCPGEBD* m_ResolvedProfile_k_u_BackingField; // 0x20
    ::Il2CppList<::System::Action*>* LOJJMGIOPEK; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JPFJJLEPGBC*, ::MCFDMCPGEBD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC583AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JPFJJLEPGBC* a1, ::MCFDMCPGEBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPFJJLEPGBC*, ::MCFDMCPGEBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Context = ::JPFJJLEPGBC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xC583B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::JPFJJLEPGBC* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPFJJLEPGBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::JPFJJLEPGBC*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0xC583B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::JPFJJLEPGBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPFJJLEPGBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResolvedProfile = ::MCFDMCPGEBD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResolvedProfile { static constexpr ::std::uintptr_t rva = 0xC583B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResolvedProfile"; using Fn = Fn_get_ResolvedProfile; };
    ::MCFDMCPGEBD* get_ResolvedProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_GET_RESOLVEDPROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCFDMCPGEBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_GET_RESOLVEDPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResolvedProfile = ::System::Void (*)(void*, ::MCFDMCPGEBD*, const ::MethodInfo*);
    struct Hook_set_ResolvedProfile { static constexpr ::std::uintptr_t rva = 0xC583B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResolvedProfile"; using Fn = Fn_set_ResolvedProfile; };
    ::System::Void set_ResolvedProfile(::MCFDMCPGEBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_SET_RESOLVEDPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCFDMCPGEBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_SET_RESOLVEDPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNHNAJOKJFG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNHNAJOKJFG { static constexpr ::std::uintptr_t rva = 0xC583B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNHNAJOKJFG"; using Fn = Fn_CNHNAJOKJFG; };
    ::System::Boolean CNHNAJOKJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_CNHNAJOKJFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_CNHNAJOKJFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFBHEJFEODA = ::KEOMPOEIELK* (*)(void*, const ::MethodInfo*);
    struct Hook_PFBHEJFEODA { static constexpr ::std::uintptr_t rva = 0xC583B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFBHEJFEODA"; using Fn = Fn_PFBHEJFEODA; };
    ::KEOMPOEIELK* PFBHEJFEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_PFBHEJFEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEOMPOEIELK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_PFBHEJFEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC583BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBHOKFEIJOC = ::System::Void (*)(void*, ::FFAIADMGHHJ*, const ::MethodInfo*);
    struct Hook_JBHOKFEIJOC { static constexpr ::std::uintptr_t rva = 0xC583FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBHOKFEIJOC"; using Fn = Fn_JBHOKFEIJOC; };
    ::System::Void JBHOKFEIJOC(::FFAIADMGHHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_JBHOKFEIJOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFAIADMGHHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_JBHOKFEIJOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHFGPGIAINJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHFGPGIAINJ { static constexpr ::std::uintptr_t rva = 0xC584050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHFGPGIAINJ"; using Fn = Fn_OHFGPGIAINJ; };
    ::System::Void OHFGPGIAINJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_OHFGPGIAINJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_OHFGPGIAINJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLJLAOADGGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLJLAOADGGI { static constexpr ::std::uintptr_t rva = 0xC5840D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLJLAOADGGI"; using Fn = Fn_JLJLAOADGGI; };
    ::System::Boolean JLJLAOADGGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_JLJLAOADGGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_JLJLAOADGGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIACFBDHJPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KIACFBDHJPH { static constexpr ::std::uintptr_t rva = 0xC584120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIACFBDHJPH"; using Fn = Fn_KIACFBDHJPH; };
    ::System::Boolean KIACFBDHJPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_KIACFBDHJPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_KIACFBDHJPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPFHDPHJBBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPFHDPHJBBI { static constexpr ::std::uintptr_t rva = 0xC5841D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPFHDPHJBBI"; using Fn = Fn_BPFHDPHJBBI; };
    ::System::Void BPFHDPHJBBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_BPFHDPHJBBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_BPFHDPHJBBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC584220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OCODIDEGBDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCODIDEGBDC { static constexpr ::std::uintptr_t rva = 0xC583E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCODIDEGBDC"; using Fn = Fn_OCODIDEGBDC; };
    ::System::Void OCODIDEGBDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPMAOLIGPAP_OCODIDEGBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPMAOLIGPAP_OCODIDEGBDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPMAOLIGPAP) == 0x38, "KPMAOLIGPAP size mismatch");
static_assert(offsetof(KPMAOLIGPAP, m_Context_k_u_BackingField) == 0x10, "KPMAOLIGPAP.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(KPMAOLIGPAP, JPNMOJGMOMF) == 0x18, "KPMAOLIGPAP.JPNMOJGMOMF offset mismatch");
static_assert(offsetof(KPMAOLIGPAP, m_ResolvedProfile_k_u_BackingField) == 0x20, "KPMAOLIGPAP.m_ResolvedProfile_k_u_BackingField offset mismatch");
static_assert(offsetof(KPMAOLIGPAP, LOJJMGIOPEK) == 0x28, "KPMAOLIGPAP.LOJJMGIOPEK offset mismatch");
static_assert(offsetof(KPMAOLIGPAP, GFAMGLFOMGI) == 0x30, "KPMAOLIGPAP.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
