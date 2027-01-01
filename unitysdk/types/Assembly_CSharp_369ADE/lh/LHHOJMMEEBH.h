#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHHOJMMEEBH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6AAC10)
#define LHHOJMMEEBH_DHLBOBFAACE_OFFSET UNITYSDK_OFFSET(0xC6A9F60)
#define LHHOJMMEEBH_AMLBGOFAJKA_OFFSET UNITYSDK_OFFSET(0xC6AA2B0)
#define LHHOJMMEEBH_MNGLDJAECFP_OFFSET UNITYSDK_OFFSET(0xC6AA9C0)
#define LHHOJMMEEBH_LDGOLILCBMI_OFFSET UNITYSDK_OFFSET(0xC6AA200)

namespace offsets {
struct LHHOJMMEEBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76275u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LNPAHCPDHPD = 0x699D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6AAC10u;
    static constexpr ::std::uintptr_t kRva_DHLBOBFAACE = 0xC6A9F60u;
    static constexpr ::std::uintptr_t kRva_AMLBGOFAJKA = 0xC6AA2B0u;
    static constexpr ::std::uintptr_t kRva_MNGLDJAECFP = 0xC6AA9C0u;
    static constexpr ::std::uintptr_t kRva_LDGOLILCBMI = 0xC6AA200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHHOJMMEEBH_TypeDefinitionIndex = 76275u;
#pragma pack(push, 1)
class LHHOJMMEEBH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::UISymbolFilterType, ::LEMHHFCGFFH*>** StaticGet_LNPAHCPDHPD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::UISymbolFilterType, ::LEMHHFCGFFH*>**>(::Il2CppClass::GetStaticFieldFromIndex(LHHOJMMEEBH_TypeDefinitionIndex, 0x699D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6AAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHOJMMEEBH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHOJMMEEBH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DHLBOBFAACE = ::System::Boolean (*)(::RPG::Client::UISymbolFilterSource, ::System::Char, ::System::Char*, const ::MethodInfo*);
    struct Hook_DHLBOBFAACE { static constexpr ::std::uintptr_t rva = 0xC6A9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLBOBFAACE"; using Fn = Fn_DHLBOBFAACE; };
    static ::System::Boolean DHLBOBFAACE(::RPG::Client::UISymbolFilterSource a1, ::System::Char a2, ::System::Char* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHOJMMEEBH_DHLBOBFAACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UISymbolFilterSource, ::System::Char, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHOJMMEEBH_DHLBOBFAACE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AMLBGOFAJKA = ::Il2CppList<::LEMHHFCGFFH*>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_AMLBGOFAJKA { static constexpr ::std::uintptr_t rva = 0xC6AA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLBGOFAJKA"; using Fn = Fn_AMLBGOFAJKA; };
    static ::Il2CppList<::LEMHHFCGFFH*>* AMLBGOFAJKA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHOJMMEEBH_AMLBGOFAJKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LEMHHFCGFFH*>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHOJMMEEBH_AMLBGOFAJKA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNGLDJAECFP = ::LEMHHFCGFFH* (*)(::RPG::Client::UISymbolFilterType, const ::MethodInfo*);
    struct Hook_MNGLDJAECFP { static constexpr ::std::uintptr_t rva = 0xC6AA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGLDJAECFP"; using Fn = Fn_MNGLDJAECFP; };
    static ::LEMHHFCGFFH* MNGLDJAECFP(::RPG::Client::UISymbolFilterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHOJMMEEBH_MNGLDJAECFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEMHHFCGFFH* (*)(::RPG::Client::UISymbolFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHOJMMEEBH_MNGLDJAECFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDGOLILCBMI = ::System::Int32 (*)(::RPG::Client::UISymbolFilterSource, const ::MethodInfo*);
    struct Hook_LDGOLILCBMI { static constexpr ::std::uintptr_t rva = 0xC6AA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDGOLILCBMI"; using Fn = Fn_LDGOLILCBMI; };
    static ::System::Int32 LDGOLILCBMI(::RPG::Client::UISymbolFilterSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHOJMMEEBH_LDGOLILCBMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::UISymbolFilterSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHOJMMEEBH_LDGOLILCBMI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHHOJMMEEBH) == 0x10, "LHHOJMMEEBH size mismatch");
UNITYSDK_DIAG_POP
