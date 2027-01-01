#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBEKLCMIPAL_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0FE490)
#define PBEKLCMIPAL_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xD0FD2D0)
#define PBEKLCMIPAL_ELEPDOMDAGA_OFFSET_2 UNITYSDK_OFFSET(0xD0FD6B0)
#define PBEKLCMIPAL_ELEPDOMDAGA_OFFSET_3 UNITYSDK_OFFSET(0xD0FD930)
#define PBEKLCMIPAL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD0FDA80)
#define PBEKLCMIPAL_CDLLNIDGONB_OFFSET UNITYSDK_OFFSET(0xD0FDB40)
#define PBEKLCMIPAL_KJHFONLPFDG_OFFSET UNITYSDK_OFFSET(0xD0FD540)
#define PBEKLCMIPAL_DKHAAPAIFOG_OFFSET UNITYSDK_OFFSET(0xD0FDFA0)
#define PBEKLCMIPAL_NBJBJFMJIDF_OFFSET UNITYSDK_OFFSET(0xD0FD380)
#define PBEKLCMIPAL_OAFHHCFIJBC_OFFSET UNITYSDK_OFFSET(0xD0FDD00)
#define PBEKLCMIPAL_NBJBJFMJIDF_OFFSET_2 UNITYSDK_OFFSET(0xD0FD760)
#define PBEKLCMIPAL_OAFHHCFIJBC_OFFSET_2 UNITYSDK_OFFSET(0xD0FE020)

namespace offsets {
struct PBEKLCMIPAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53877u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IKOCAOENCFG = 0x77430u;
    static constexpr ::std::uint32_t kStatic_BFIKAFECNLC = 0x77438u;
    static constexpr ::std::uint32_t kStatic_EAPFHMKBKNE = 0x77440u;
    static constexpr ::std::uint32_t kStatic_OCHOHJFMMIM = 0x77448u;
    static constexpr ::std::uint32_t kStatic_LHKEFIECHNO = 0x77450u;
    static constexpr ::std::uint32_t kStatic_PCLIEKPBNIB = 0x77458u;
    static constexpr ::std::uint32_t kStatic_DDGKONKNNIM = 0x77460u;
    static constexpr ::std::uint32_t kStatic_BKLIGLDOEGF = 0x77468u;
    static constexpr ::std::uint32_t kStatic_ONOJFGCGJOB = 0x77470u;
    static constexpr ::std::uint32_t kStatic_NJGPOCALKFE = 0x161C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0FE490u;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xD0FD2D0u;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA_2 = 0xD0FD6B0u;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA_3 = 0xD0FD930u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD0FDA80u;
    static constexpr ::std::uintptr_t kRva_CDLLNIDGONB = 0xD0FDB40u;
    static constexpr ::std::uintptr_t kRva_KJHFONLPFDG = 0xD0FD540u;
    static constexpr ::std::uintptr_t kRva_DKHAAPAIFOG = 0xD0FDFA0u;
    static constexpr ::std::uintptr_t kRva_NBJBJFMJIDF = 0xD0FD380u;
    static constexpr ::std::uintptr_t kRva_OAFHHCFIJBC = 0xD0FDD00u;
    static constexpr ::std::uintptr_t kRva_NBJBJFMJIDF_2 = 0xD0FD760u;
    static constexpr ::std::uintptr_t kRva_OAFHHCFIJBC_2 = 0xD0FE020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBEKLCMIPAL_TypeDefinitionIndex = 53877u;
#pragma pack(push, 1)
class PBEKLCMIPAL : public ::Il2CppObject {
public:
    using u_u_SendUnityHTTPReq_d_u_6 = ::PBEKLCMIPAL__u_u_SendUnityHTTPReq_d_u_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_IKOCAOENCFG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x77430u));
    }
    [[nodiscard]] static ::System::Uri** StaticGet_BFIKAFECNLC() noexcept {
        return reinterpret_cast<::System::Uri**>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x77438u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EAPFHMKBKNE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x77440u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OCHOHJFMMIM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x77448u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LHKEFIECHNO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x77450u));
    }
    [[nodiscard]] static ::UnityEngine::Networking::UnityWebRequest** StaticGet_PCLIEKPBNIB() noexcept {
        return reinterpret_cast<::UnityEngine::Networking::UnityWebRequest**>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x77458u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_DDGKONKNNIM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x77460u));
    }
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_BKLIGLDOEGF() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x77468u));
    }
    [[nodiscard]] static ::OLGBOBMGFIA** StaticGet_ONOJFGCGJOB() noexcept {
        return reinterpret_cast<::OLGBOBMGFIA**>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x77470u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_NJGPOCALKFE() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PBEKLCMIPAL_TypeDefinitionIndex, 0x161C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0FE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xD0FD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    static ::System::Void ELEPDOMDAGA(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_ELEPDOMDAGA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELEPDOMDAGA_2 = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA_2 { static constexpr ::std::uintptr_t rva = 0xD0FD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA_2; };
    static ::System::Void ELEPDOMDAGA_2(::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_ELEPDOMDAGA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_ELEPDOMDAGA_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELEPDOMDAGA_3 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA_3 { static constexpr ::std::uintptr_t rva = 0xD0FD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA_3; };
    static ::System::Void ELEPDOMDAGA_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_ELEPDOMDAGA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_ELEPDOMDAGA_OFFSET_3);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD0FDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CDLLNIDGONB = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CDLLNIDGONB { static constexpr ::std::uintptr_t rva = 0xD0FDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDLLNIDGONB"; using Fn = Fn_CDLLNIDGONB; };
    static ::System::Void CDLLNIDGONB(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_CDLLNIDGONB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_CDLLNIDGONB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KJHFONLPFDG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KJHFONLPFDG { static constexpr ::std::uintptr_t rva = 0xD0FD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJHFONLPFDG"; using Fn = Fn_KJHFONLPFDG; };
    static ::System::Void KJHFONLPFDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_KJHFONLPFDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_KJHFONLPFDG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DKHAAPAIFOG = ::System::Collections::IEnumerator* (*)(const ::MethodInfo*);
    struct Hook_DKHAAPAIFOG { static constexpr ::std::uintptr_t rva = 0xD0FDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHAAPAIFOG"; using Fn = Fn_DKHAAPAIFOG; };
    static ::System::Collections::IEnumerator* DKHAAPAIFOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_DKHAAPAIFOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_DKHAAPAIFOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NBJBJFMJIDF = ::System::String* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_NBJBJFMJIDF { static constexpr ::std::uintptr_t rva = 0xD0FD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJBJFMJIDF"; using Fn = Fn_NBJBJFMJIDF; };
    static ::System::String* NBJBJFMJIDF(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_NBJBJFMJIDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_NBJBJFMJIDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OAFHHCFIJBC = ::System::String* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_OAFHHCFIJBC { static constexpr ::std::uintptr_t rva = 0xD0FDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFHHCFIJBC"; using Fn = Fn_OAFHHCFIJBC; };
    static ::System::String* OAFHHCFIJBC(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_OAFHHCFIJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_OAFHHCFIJBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NBJBJFMJIDF_2 = ::System::String* (*)(::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*);
    struct Hook_NBJBJFMJIDF_2 { static constexpr ::std::uintptr_t rva = 0xD0FD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJBJFMJIDF"; using Fn = Fn_NBJBJFMJIDF_2; };
    static ::System::String* NBJBJFMJIDF_2(::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_NBJBJFMJIDF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_NBJBJFMJIDF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OAFHHCFIJBC_2 = ::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*);
    struct Hook_OAFHHCFIJBC_2 { static constexpr ::std::uintptr_t rva = 0xD0FE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFHHCFIJBC"; using Fn = Fn_OAFHHCFIJBC_2; };
    static ::System::Void OAFHHCFIJBC_2(::System::Text::StringBuilder* a1, ::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBEKLCMIPAL_OAFHHCFIJBC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppDictionary<::System::String*, ::OLGBOBMGFIA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBEKLCMIPAL_OAFHHCFIJBC_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBEKLCMIPAL) == 0x10, "PBEKLCMIPAL size mismatch");
UNITYSDK_DIAG_POP
