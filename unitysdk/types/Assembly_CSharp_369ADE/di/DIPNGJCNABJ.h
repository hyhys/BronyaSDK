#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIPNGJCNABJ_MFOKDMAAOBB_OFFSET UNITYSDK_OFFSET(0x10A07F70)
#define DIPNGJCNABJ_MFOKDMAAOBB_OFFSET_2 UNITYSDK_OFFSET(0x10A08380)
#define DIPNGJCNABJ_MFOKDMAAOBB_OFFSET_3 UNITYSDK_OFFSET(0x10A083C0)
#define DIPNGJCNABJ_MIKMJEKIMCA_OFFSET UNITYSDK_OFFSET(0x10A08020)
#define DIPNGJCNABJ_ABAGHLHCKLI_OFFSET UNITYSDK_OFFSET(0x10A080E0)
#define DIPNGJCNABJ_FHEJLJBMEGN_OFFSET UNITYSDK_OFFSET(0x10A08170)
#define DIPNGJCNABJ_GDEJNBNIPDH_OFFSET UNITYSDK_OFFSET(0x10A08230)
#define DIPNGJCNABJ_PFFPJDJGAON_OFFSET UNITYSDK_OFFSET(0x10A082F0)
#define DIPNGJCNABJ_MGIAFPLOOGO_OFFSET UNITYSDK_OFFSET(0x10A08550)

namespace offsets {
struct DIPNGJCNABJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70459u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MFOKDMAAOBB = 0x10A07F70u;
    static constexpr ::std::uintptr_t kRva_MFOKDMAAOBB_2 = 0x10A08380u;
    static constexpr ::std::uintptr_t kRva_MFOKDMAAOBB_3 = 0x10A083C0u;
    static constexpr ::std::uintptr_t kRva_MIKMJEKIMCA = 0x10A08020u;
    static constexpr ::std::uintptr_t kRva_ABAGHLHCKLI = 0x10A080E0u;
    static constexpr ::std::uintptr_t kRva_FHEJLJBMEGN = 0x10A08170u;
    static constexpr ::std::uintptr_t kRva_GDEJNBNIPDH = 0x10A08230u;
    static constexpr ::std::uintptr_t kRva_PFFPJDJGAON = 0x10A082F0u;
    static constexpr ::std::uintptr_t kRva_MGIAFPLOOGO = 0x10A08550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIPNGJCNABJ_TypeDefinitionIndex = 70459u;
#pragma pack(push, 1)
class DIPNGJCNABJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MFOKDMAAOBB = ::MKJBLEPELNC* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_MFOKDMAAOBB { static constexpr ::std::uintptr_t rva = 0x10A07F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOKDMAAOBB"; using Fn = Fn_MFOKDMAAOBB; };
    static ::MKJBLEPELNC* MFOKDMAAOBB(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNGJCNABJ_MFOKDMAAOBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKJBLEPELNC* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNGJCNABJ_MFOKDMAAOBB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MFOKDMAAOBB_2 = ::MKJBLEPELNC* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MFOKDMAAOBB_2 { static constexpr ::std::uintptr_t rva = 0x10A08380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOKDMAAOBB"; using Fn = Fn_MFOKDMAAOBB_2; };
    static ::MKJBLEPELNC* MFOKDMAAOBB_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNGJCNABJ_MFOKDMAAOBB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKJBLEPELNC* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNGJCNABJ_MFOKDMAAOBB_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MFOKDMAAOBB_3 = ::MKJBLEPELNC* (*)(::HDJIGMBHENE*, const ::MethodInfo*);
    struct Hook_MFOKDMAAOBB_3 { static constexpr ::std::uintptr_t rva = 0x10A083C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOKDMAAOBB"; using Fn = Fn_MFOKDMAAOBB_3; };
    static ::MKJBLEPELNC* MFOKDMAAOBB_3(::HDJIGMBHENE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNGJCNABJ_MFOKDMAAOBB_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKJBLEPELNC* (*)(::HDJIGMBHENE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNGJCNABJ_MFOKDMAAOBB_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MIKMJEKIMCA = ::MKJBLEPELNC* (*)(const ::MethodInfo*);
    struct Hook_MIKMJEKIMCA { static constexpr ::std::uintptr_t rva = 0x10A08020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKMJEKIMCA"; using Fn = Fn_MIKMJEKIMCA; };
    static ::MKJBLEPELNC* MIKMJEKIMCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNGJCNABJ_MIKMJEKIMCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKJBLEPELNC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNGJCNABJ_MIKMJEKIMCA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ABAGHLHCKLI = ::MKJBLEPELNC* (*)(const ::MethodInfo*);
    struct Hook_ABAGHLHCKLI { static constexpr ::std::uintptr_t rva = 0x10A080E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABAGHLHCKLI"; using Fn = Fn_ABAGHLHCKLI; };
    static ::MKJBLEPELNC* ABAGHLHCKLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNGJCNABJ_ABAGHLHCKLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKJBLEPELNC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNGJCNABJ_ABAGHLHCKLI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FHEJLJBMEGN = ::MKJBLEPELNC* (*)(const ::MethodInfo*);
    struct Hook_FHEJLJBMEGN { static constexpr ::std::uintptr_t rva = 0x10A08170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHEJLJBMEGN"; using Fn = Fn_FHEJLJBMEGN; };
    static ::MKJBLEPELNC* FHEJLJBMEGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNGJCNABJ_FHEJLJBMEGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKJBLEPELNC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNGJCNABJ_FHEJLJBMEGN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GDEJNBNIPDH = ::MKJBLEPELNC* (*)(const ::MethodInfo*);
    struct Hook_GDEJNBNIPDH { static constexpr ::std::uintptr_t rva = 0x10A08230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDEJNBNIPDH"; using Fn = Fn_GDEJNBNIPDH; };
    static ::MKJBLEPELNC* GDEJNBNIPDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNGJCNABJ_GDEJNBNIPDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKJBLEPELNC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNGJCNABJ_GDEJNBNIPDH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PFFPJDJGAON = ::MKJBLEPELNC* (*)(const ::MethodInfo*);
    struct Hook_PFFPJDJGAON { static constexpr ::std::uintptr_t rva = 0x10A082F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFFPJDJGAON"; using Fn = Fn_PFFPJDJGAON; };
    static ::MKJBLEPELNC* PFFPJDJGAON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNGJCNABJ_PFFPJDJGAON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKJBLEPELNC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNGJCNABJ_PFFPJDJGAON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MGIAFPLOOGO = ::MKJBLEPELNC* (*)(const ::MethodInfo*);
    struct Hook_MGIAFPLOOGO { static constexpr ::std::uintptr_t rva = 0x10A08550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGIAFPLOOGO"; using Fn = Fn_MGIAFPLOOGO; };
    static ::MKJBLEPELNC* MGIAFPLOOGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNGJCNABJ_MGIAFPLOOGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKJBLEPELNC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNGJCNABJ_MGIAFPLOOGO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIPNGJCNABJ) == 0x10, "DIPNGJCNABJ size mismatch");
UNITYSDK_DIAG_POP
