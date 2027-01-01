#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNDPCFELMN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC588990)
#define KPNDPCFELMN_AMNHHBMIOCP_OFFSET UNITYSDK_OFFSET(0xC586480)
#define KPNDPCFELMN_OLFHAEHKEKG_OFFSET UNITYSDK_OFFSET(0xC586500)
#define KPNDPCFELMN_AOHGNELBJOB_OFFSET UNITYSDK_OFFSET(0xC586650)
#define KPNDPCFELMN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC587150)
#define KPNDPCFELMN_OGBLIEJNNPJ_OFFSET UNITYSDK_OFFSET(0xC587280)
#define KPNDPCFELMN_FFOEODHPHNB_OFFSET UNITYSDK_OFFSET(0xC587E50)
#define KPNDPCFELMN_NBIDLMOCPNF_OFFSET UNITYSDK_OFFSET(0xC587760)
#define KPNDPCFELMN_CPEOBNEKNLJ_OFFSET UNITYSDK_OFFSET(0xC5883C0)

namespace offsets {
struct KPNDPCFELMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72646u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EHNDHPCDNEH = 0x4FA00u;
    static constexpr ::std::uint32_t kStatic_LKGHPDODGDI = 0x4FA08u;
    static constexpr ::std::uint32_t kStatic_FGIHAOPOACK = 0x4FA10u;
    static constexpr ::std::uint32_t kStatic_DHICLHDHNDN = 0x4FA18u;
    static constexpr ::std::uint32_t kStatic_LGFBAECDFID = 0x4FA20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC588990u;
    static constexpr ::std::uintptr_t kRva_AMNHHBMIOCP = 0xC586480u;
    static constexpr ::std::uintptr_t kRva_OLFHAEHKEKG = 0xC586500u;
    static constexpr ::std::uintptr_t kRva_AOHGNELBJOB = 0xC586650u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC587150u;
    static constexpr ::std::uintptr_t kRva_OGBLIEJNNPJ = 0xC587280u;
    static constexpr ::std::uintptr_t kRva_FFOEODHPHNB = 0xC587E50u;
    static constexpr ::std::uintptr_t kRva_NBIDLMOCPNF = 0xC587760u;
    static constexpr ::std::uintptr_t kRva_CPEOBNEKNLJ = 0xC5883C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNDPCFELMN_TypeDefinitionIndex = 72646u;
#pragma pack(push, 1)
class KPNDPCFELMN : public ::Il2CppObject {
public:
    using NDNMGONCBBK = ::KPNDPCFELMN__NDNMGONCBBK;
    using CEPMAONHDNO = ::KPNDPCFELMN__CEPMAONHDNO;
    using BMNJNIOCEFB = ::KPNDPCFELMN__BMNJNIOCEFB;
    using m_TestAllAssets_d_u_2 = ::KPNDPCFELMN__m_TestAllAssets_d_u_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EHNDHPCDNEH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPNDPCFELMN_TypeDefinitionIndex, 0x4FA00u));
    }
    [[nodiscard]] static ::KPNDPCFELMN__BMNJNIOCEFB** StaticGet_LKGHPDODGDI() noexcept {
        return reinterpret_cast<::KPNDPCFELMN__BMNJNIOCEFB**>(::Il2CppClass::GetStaticFieldFromIndex(KPNDPCFELMN_TypeDefinitionIndex, 0x4FA08u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FGIHAOPOACK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KPNDPCFELMN_TypeDefinitionIndex, 0x4FA10u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DHICLHDHNDN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KPNDPCFELMN_TypeDefinitionIndex, 0x4FA18u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LGFBAECDFID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KPNDPCFELMN_TypeDefinitionIndex, 0x4FA20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC588990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AMNHHBMIOCP = ::System::Collections::IEnumerator* (*)(const ::MethodInfo*);
    struct Hook_AMNHHBMIOCP { static constexpr ::std::uintptr_t rva = 0xC586480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMNHHBMIOCP"; using Fn = Fn_AMNHHBMIOCP; };
    static ::System::Collections::IEnumerator* AMNHHBMIOCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_AMNHHBMIOCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_AMNHHBMIOCP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OLFHAEHKEKG = ::JNLPFBDFNIJ* (*)(const ::MethodInfo*);
    struct Hook_OLFHAEHKEKG { static constexpr ::std::uintptr_t rva = 0xC586500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFHAEHKEKG"; using Fn = Fn_OLFHAEHKEKG; };
    static ::JNLPFBDFNIJ* OLFHAEHKEKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_OLFHAEHKEKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNLPFBDFNIJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_OLFHAEHKEKG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AOHGNELBJOB = ::Il2CppList<::System::Int32>* (*)(::JNLPFBDFNIJ*, const ::MethodInfo*);
    struct Hook_AOHGNELBJOB { static constexpr ::std::uintptr_t rva = 0xC586650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOHGNELBJOB"; using Fn = Fn_AOHGNELBJOB; };
    static ::Il2CppList<::System::Int32>* AOHGNELBJOB(::JNLPFBDFNIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_AOHGNELBJOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::JNLPFBDFNIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_AOHGNELBJOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC587150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OGBLIEJNNPJ = ::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_OGBLIEJNNPJ { static constexpr ::std::uintptr_t rva = 0xC587280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBLIEJNNPJ"; using Fn = Fn_OGBLIEJNNPJ; };
    static ::System::Void OGBLIEJNNPJ(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_OGBLIEJNNPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_OGBLIEJNNPJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FFOEODHPHNB = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FFOEODHPHNB { static constexpr ::std::uintptr_t rva = 0xC587E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFOEODHPHNB"; using Fn = Fn_FFOEODHPHNB; };
    static ::Il2CppDictionary<::System::String*, ::System::String*>* FFOEODHPHNB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_FFOEODHPHNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_FFOEODHPHNB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NBIDLMOCPNF = ::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_NBIDLMOCPNF { static constexpr ::std::uintptr_t rva = 0xC587760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBIDLMOCPNF"; using Fn = Fn_NBIDLMOCPNF; };
    static ::System::Void NBIDLMOCPNF(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_NBIDLMOCPNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_NBIDLMOCPNF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CPEOBNEKNLJ = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CPEOBNEKNLJ { static constexpr ::std::uintptr_t rva = 0xC5883C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPEOBNEKNLJ"; using Fn = Fn_CPEOBNEKNLJ; };
    static ::System::Void CPEOBNEKNLJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNDPCFELMN_CPEOBNEKNLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNDPCFELMN_CPEOBNEKNLJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNDPCFELMN) == 0x10, "KPNDPCFELMN size mismatch");
UNITYSDK_DIAG_POP
