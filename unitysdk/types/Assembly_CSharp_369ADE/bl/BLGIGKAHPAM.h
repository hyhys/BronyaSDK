#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLGIGKAHPAM_DNADIICFMEE_OFFSET UNITYSDK_OFFSET(0xCAD96C0)
#define BLGIGKAHPAM_BNMHKMENGNC_OFFSET UNITYSDK_OFFSET(0xCAD9730)
#define BLGIGKAHPAM_CIINEFCNBLC_OFFSET UNITYSDK_OFFSET(0xCAD97E0)
#define BLGIGKAHPAM_LJHJPNJOBLH_OFFSET UNITYSDK_OFFSET(0xCAD98A0)
#define BLGIGKAHPAM_LJHJPNJOBLH_OFFSET_2 UNITYSDK_OFFSET(0xCAD9960)
#define BLGIGKAHPAM_GJKOFCDJMHO_OFFSET UNITYSDK_OFFSET(0xCAD99F0)
#define BLGIGKAHPAM_NKJEEDAGCBI_OFFSET UNITYSDK_OFFSET(0xCAD9A70)
#define BLGIGKAHPAM_FNJFEPICPBN_OFFSET UNITYSDK_OFFSET(0xCAD9AE0)
#define BLGIGKAHPAM_KLJMPJFKPCE_OFFSET UNITYSDK_OFFSET(0xCAD9B70)
#define BLGIGKAHPAM_KLJMPJFKPCE_OFFSET_2 UNITYSDK_OFFSET(0xCAD9C20)
#define BLGIGKAHPAM_GLPOOCEHIAD_OFFSET UNITYSDK_OFFSET(0xCAD9CF0)
#define BLGIGKAHPAM_DIKGKOFAGAG_OFFSET UNITYSDK_OFFSET(0xCAD9DA0)
#define BLGIGKAHPAM_AIGIKIKMKLF_OFFSET UNITYSDK_OFFSET(0xCAD9E50)
#define BLGIGKAHPAM_NHJGBBBGELN_OFFSET UNITYSDK_OFFSET(0xCAD9EE0)
#define BLGIGKAHPAM_GKHAKDANPAO_OFFSET UNITYSDK_OFFSET(0xCAD9F90)

namespace offsets {
struct BLGIGKAHPAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76767u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DNADIICFMEE = 0xCAD96C0u;
    static constexpr ::std::uintptr_t kRva_BNMHKMENGNC = 0xCAD9730u;
    static constexpr ::std::uintptr_t kRva_CIINEFCNBLC = 0xCAD97E0u;
    static constexpr ::std::uintptr_t kRva_LJHJPNJOBLH = 0xCAD98A0u;
    static constexpr ::std::uintptr_t kRva_LJHJPNJOBLH_2 = 0xCAD9960u;
    static constexpr ::std::uintptr_t kRva_GJKOFCDJMHO = 0xCAD99F0u;
    static constexpr ::std::uintptr_t kRva_NKJEEDAGCBI = 0xCAD9A70u;
    static constexpr ::std::uintptr_t kRva_FNJFEPICPBN = 0xCAD9AE0u;
    static constexpr ::std::uintptr_t kRva_KLJMPJFKPCE = 0xCAD9B70u;
    static constexpr ::std::uintptr_t kRva_KLJMPJFKPCE_2 = 0xCAD9C20u;
    static constexpr ::std::uintptr_t kRva_GLPOOCEHIAD = 0xCAD9CF0u;
    static constexpr ::std::uintptr_t kRva_DIKGKOFAGAG = 0xCAD9DA0u;
    static constexpr ::std::uintptr_t kRva_AIGIKIKMKLF = 0xCAD9E50u;
    static constexpr ::std::uintptr_t kRva_NHJGBBBGELN = 0xCAD9EE0u;
    static constexpr ::std::uintptr_t kRva_GKHAKDANPAO = 0xCAD9F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLGIGKAHPAM_TypeDefinitionIndex = 76767u;
#pragma pack(push, 1)
class BLGIGKAHPAM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DNADIICFMEE = ::KCNGFCAMLLN* (*)(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_DNADIICFMEE { static constexpr ::std::uintptr_t rva = 0xCAD96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNADIICFMEE"; using Fn = Fn_DNADIICFMEE; };
    static ::KCNGFCAMLLN* DNADIICFMEE(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_DNADIICFMEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_DNADIICFMEE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BNMHKMENGNC = ::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_BNMHKMENGNC { static constexpr ::std::uintptr_t rva = 0xCAD9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMHKMENGNC"; using Fn = Fn_BNMHKMENGNC; };
    static ::KCNGFCAMLLN* BNMHKMENGNC(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_BNMHKMENGNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_BNMHKMENGNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CIINEFCNBLC = ::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CIINEFCNBLC { static constexpr ::std::uintptr_t rva = 0xCAD97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIINEFCNBLC"; using Fn = Fn_CIINEFCNBLC; };
    static ::KCNGFCAMLLN* CIINEFCNBLC(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_CIINEFCNBLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_CIINEFCNBLC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LJHJPNJOBLH = ::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LJHJPNJOBLH { static constexpr ::std::uintptr_t rva = 0xCAD98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJHJPNJOBLH"; using Fn = Fn_LJHJPNJOBLH; };
    static ::KCNGFCAMLLN* LJHJPNJOBLH(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_LJHJPNJOBLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_LJHJPNJOBLH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LJHJPNJOBLH_2 = ::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LJHJPNJOBLH_2 { static constexpr ::std::uintptr_t rva = 0xCAD9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJHJPNJOBLH"; using Fn = Fn_LJHJPNJOBLH_2; };
    static ::KCNGFCAMLLN* LJHJPNJOBLH_2(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_LJHJPNJOBLH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_LJHJPNJOBLH_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GJKOFCDJMHO = ::LIEJOHNIOKB* (*)(::BJABKDCINKK*, ::KCNGFCAMLLN*, const ::MethodInfo*);
    struct Hook_GJKOFCDJMHO { static constexpr ::std::uintptr_t rva = 0xCAD99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJKOFCDJMHO"; using Fn = Fn_GJKOFCDJMHO; };
    static ::LIEJOHNIOKB* GJKOFCDJMHO(::BJABKDCINKK* a1, ::KCNGFCAMLLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_GJKOFCDJMHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIEJOHNIOKB* (*)(::BJABKDCINKK*, ::KCNGFCAMLLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_GJKOFCDJMHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NKJEEDAGCBI = ::BJABKDCINKK* (*)(::System::Int32, ::Il2CppArray<::KLGICPNPKIC*>*, const ::MethodInfo*);
    struct Hook_NKJEEDAGCBI { static constexpr ::std::uintptr_t rva = 0xCAD9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKJEEDAGCBI"; using Fn = Fn_NKJEEDAGCBI; };
    static ::BJABKDCINKK* NKJEEDAGCBI(::System::Int32 a1, ::Il2CppArray<::KLGICPNPKIC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_NKJEEDAGCBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJABKDCINKK* (*)(::System::Int32, ::Il2CppArray<::KLGICPNPKIC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_NKJEEDAGCBI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FNJFEPICPBN = ::JOBGHLBLKME* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*);
    struct Hook_FNJFEPICPBN { static constexpr ::std::uintptr_t rva = 0xCAD9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNJFEPICPBN"; using Fn = Fn_FNJFEPICPBN; };
    static ::JOBGHLBLKME* FNJFEPICPBN(::KCNGFCAMLLN* a1, ::KCNGFCAMLLN* a2, ::BAFCAJNDAOJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_FNJFEPICPBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOBGHLBLKME* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_FNJFEPICPBN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KLJMPJFKPCE = ::AMJIONEOLPP* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*);
    struct Hook_KLJMPJFKPCE { static constexpr ::std::uintptr_t rva = 0xCAD9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLJMPJFKPCE"; using Fn = Fn_KLJMPJFKPCE; };
    static ::AMJIONEOLPP* KLJMPJFKPCE(::KCNGFCAMLLN* a1, ::KCNGFCAMLLN* a2, ::KCNGFCAMLLN* a3, ::KCNGFCAMLLN* a4, ::BAFCAJNDAOJ* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_KLJMPJFKPCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMJIONEOLPP* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_KLJMPJFKPCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KLJMPJFKPCE_2 = ::AMJIONEOLPP* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*);
    struct Hook_KLJMPJFKPCE_2 { static constexpr ::std::uintptr_t rva = 0xCAD9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLJMPJFKPCE"; using Fn = Fn_KLJMPJFKPCE_2; };
    static ::AMJIONEOLPP* KLJMPJFKPCE_2(::KCNGFCAMLLN* a1, ::KCNGFCAMLLN* a2, ::KCNGFCAMLLN* a3, ::KCNGFCAMLLN* a4, ::KCNGFCAMLLN* a5, ::KCNGFCAMLLN* a6, ::BAFCAJNDAOJ* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_KLJMPJFKPCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMJIONEOLPP* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::BAFCAJNDAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_KLJMPJFKPCE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GLPOOCEHIAD = ::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GLPOOCEHIAD { static constexpr ::std::uintptr_t rva = 0xCAD9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPOOCEHIAD"; using Fn = Fn_GLPOOCEHIAD; };
    static ::KCNGFCAMLLN* GLPOOCEHIAD(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_GLPOOCEHIAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_GLPOOCEHIAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DIKGKOFAGAG = ::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_DIKGKOFAGAG { static constexpr ::std::uintptr_t rva = 0xCAD9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIKGKOFAGAG"; using Fn = Fn_DIKGKOFAGAG; };
    static ::KCNGFCAMLLN* DIKGKOFAGAG(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_DIKGKOFAGAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_DIKGKOFAGAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AIGIKIKMKLF = ::OMKDCDIDBIO* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*);
    struct Hook_AIGIKIKMKLF { static constexpr ::std::uintptr_t rva = 0xCAD9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIGIKIKMKLF"; using Fn = Fn_AIGIKIKMKLF; };
    static ::OMKDCDIDBIO* AIGIKIKMKLF(::KCNGFCAMLLN* a1, ::KCNGFCAMLLN* a2, ::KCNGFCAMLLN* a3, ::KCNGFCAMLLN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_AIGIKIKMKLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMKDCDIDBIO* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_AIGIKIKMKLF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NHJGBBBGELN = ::FHBMNLNOKOJ* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*);
    struct Hook_NHJGBBBGELN { static constexpr ::std::uintptr_t rva = 0xCAD9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHJGBBBGELN"; using Fn = Fn_NHJGBBBGELN; };
    static ::FHBMNLNOKOJ* NHJGBBBGELN(::KCNGFCAMLLN* a1, ::KCNGFCAMLLN* a2, ::KCNGFCAMLLN* a3, ::KCNGFCAMLLN* a4, ::KCNGFCAMLLN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_NHJGBBBGELN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHBMNLNOKOJ* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_NHJGBBBGELN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GKHAKDANPAO = ::IDPMCJEMEFI* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*);
    struct Hook_GKHAKDANPAO { static constexpr ::std::uintptr_t rva = 0xCAD9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKHAKDANPAO"; using Fn = Fn_GKHAKDANPAO; };
    static ::IDPMCJEMEFI* GKHAKDANPAO(::KCNGFCAMLLN* a1, ::KCNGFCAMLLN* a2, ::KCNGFCAMLLN* a3, ::KCNGFCAMLLN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGIGKAHPAM_GKHAKDANPAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDPMCJEMEFI* (*)(::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGIGKAHPAM_GKHAKDANPAO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLGIGKAHPAM) == 0x10, "BLGIGKAHPAM size mismatch");
UNITYSDK_DIAG_POP
