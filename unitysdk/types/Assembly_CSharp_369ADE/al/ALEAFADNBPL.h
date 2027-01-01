#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALEAFADNBPL_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D48240)
#define ALEAFADNBPL_MBJLECNOAAB_OFFSET UNITYSDK_OFFSET(0x16D10CA0)
#define ALEAFADNBPL_NGINDNLDJAA_OFFSET UNITYSDK_OFFSET(0x16D472A0)
#define ALEAFADNBPL_INNOGOBKOCJ_OFFSET UNITYSDK_OFFSET(0x16D47420)
#define ALEAFADNBPL_ADLHNKOLGHL_OFFSET UNITYSDK_OFFSET(0x16D47610)
#define ALEAFADNBPL_DMBBMCMNECL_OFFSET UNITYSDK_OFFSET(0x16D479E0)
#define ALEAFADNBPL_ELJIAJLMJIO_OFFSET UNITYSDK_OFFSET(0x16D47A80)

namespace offsets {
struct ALEAFADNBPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51140u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OEPKPNECODG = 0x35050u;
    static constexpr ::std::uint32_t kStatic_JFPJIMPMPAG = 0x35058u;
    static constexpr ::std::uint32_t kStatic_DOJJOAFMGFM = 0x35060u;
    static constexpr ::std::uint32_t kStatic_PPCAPJJKHNE = 0x35068u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D48240u;
    static constexpr ::std::uintptr_t kRva_MBJLECNOAAB = 0x16D10CA0u;
    static constexpr ::std::uintptr_t kRva_NGINDNLDJAA = 0x16D472A0u;
    static constexpr ::std::uintptr_t kRva_INNOGOBKOCJ = 0x16D47420u;
    static constexpr ::std::uintptr_t kRva_ADLHNKOLGHL = 0x16D47610u;
    static constexpr ::std::uintptr_t kRva_DMBBMCMNECL = 0x16D479E0u;
    static constexpr ::std::uintptr_t kRva_ELJIAJLMJIO = 0x16D47A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALEAFADNBPL_TypeDefinitionIndex = 51140u;
#pragma pack(push, 1)
class ALEAFADNBPL : public ::Il2CppObject {
public:
    using GJNJAEIJEAC = ::ALEAFADNBPL__GJNJAEIJEAC;
    using MEBDDHLGBHE = ::ALEAFADNBPL__MEBDDHLGBHE;
    using LLMLAEIFGEH = ::ALEAFADNBPL__LLMLAEIFGEH;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ODGPPIHLOFF** StaticGet_OEPKPNECODG() noexcept {
        return reinterpret_cast<::ODGPPIHLOFF**>(::Il2CppClass::GetStaticFieldFromIndex(ALEAFADNBPL_TypeDefinitionIndex, 0x35050u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_JFPJIMPMPAG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALEAFADNBPL_TypeDefinitionIndex, 0x35058u));
    }
    [[nodiscard]] static ::ODGPPIHLOFF** StaticGet_DOJJOAFMGFM() noexcept {
        return reinterpret_cast<::ODGPPIHLOFF**>(::Il2CppClass::GetStaticFieldFromIndex(ALEAFADNBPL_TypeDefinitionIndex, 0x35060u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_PPCAPJJKHNE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALEAFADNBPL_TypeDefinitionIndex, 0x35068u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D48240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MBJLECNOAAB = ::ODGPPIHLOFF* (*)(const ::MethodInfo*);
    struct Hook_MBJLECNOAAB { static constexpr ::std::uintptr_t rva = 0x16D10CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBJLECNOAAB"; using Fn = Fn_MBJLECNOAAB; };
    static ::ODGPPIHLOFF* MBJLECNOAAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_MBJLECNOAAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_MBJLECNOAAB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NGINDNLDJAA = ::ODGPPIHLOFF* (*)(const ::MethodInfo*);
    struct Hook_NGINDNLDJAA { static constexpr ::std::uintptr_t rva = 0x16D472A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGINDNLDJAA"; using Fn = Fn_NGINDNLDJAA; };
    static ::ODGPPIHLOFF* NGINDNLDJAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_NGINDNLDJAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_NGINDNLDJAA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_INNOGOBKOCJ = ::System::Void (*)(::System::Int64, ::System::Boolean, ::AGKHOGNMPMO*, const ::MethodInfo*);
    struct Hook_INNOGOBKOCJ { static constexpr ::std::uintptr_t rva = 0x16D47420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INNOGOBKOCJ"; using Fn = Fn_INNOGOBKOCJ; };
    static ::System::Void INNOGOBKOCJ(::System::Int64 a1, ::System::Boolean a2, ::AGKHOGNMPMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_INNOGOBKOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int64, ::System::Boolean, ::AGKHOGNMPMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_INNOGOBKOCJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ADLHNKOLGHL = ::System::Void (*)(::System::Int64, ::System::Boolean, ::AGKHOGNMPMO*, const ::MethodInfo*);
    struct Hook_ADLHNKOLGHL { static constexpr ::std::uintptr_t rva = 0x16D47610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADLHNKOLGHL"; using Fn = Fn_ADLHNKOLGHL; };
    static ::System::Void ADLHNKOLGHL(::System::Int64 a1, ::System::Boolean a2, ::AGKHOGNMPMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_ADLHNKOLGHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int64, ::System::Boolean, ::AGKHOGNMPMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_ADLHNKOLGHL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DMBBMCMNECL = ::ODGPPIHLOFF* (*)(::Il2CppList<::ODGPPIHLOFF*>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMBBMCMNECL { static constexpr ::std::uintptr_t rva = 0x16D479E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBBMCMNECL"; using Fn = Fn_DMBBMCMNECL; };
    static ::ODGPPIHLOFF* DMBBMCMNECL(::Il2CppList<::ODGPPIHLOFF*>* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_DMBBMCMNECL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(::Il2CppList<::ODGPPIHLOFF*>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_DMBBMCMNECL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ELJIAJLMJIO = ::ODGPPIHLOFF* (*)(::Il2CppList<::ODGPPIHLOFF*>*, ::OFLBAIOGIMO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ELJIAJLMJIO { static constexpr ::std::uintptr_t rva = 0x16D47A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELJIAJLMJIO"; using Fn = Fn_ELJIAJLMJIO; };
    static ::ODGPPIHLOFF* ELJIAJLMJIO(::Il2CppList<::ODGPPIHLOFF*>* a1, ::OFLBAIOGIMO* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEAFADNBPL_ELJIAJLMJIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(::Il2CppList<::ODGPPIHLOFF*>*, ::OFLBAIOGIMO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEAFADNBPL_ELJIAJLMJIO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALEAFADNBPL) == 0x10, "ALEAFADNBPL size mismatch");
UNITYSDK_DIAG_POP
