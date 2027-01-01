#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GNIGKPBJFOO_CTOR_OFFSET UNITYSDK_OFFSET(0x175B3000)
#define GNIGKPBJFOO_OLDIJBOJDFC_OFFSET UNITYSDK_OFFSET(0x175B2D10)
#define GNIGKPBJFOO_HHJKPHJDFLC_OFFSET UNITYSDK_OFFSET(0x175B30E0)
#define GNIGKPBJFOO_JOLCFMLFBBO_OFFSET UNITYSDK_OFFSET(0x175B3200)
#define GNIGKPBJFOO_LKLOIKJNGAC_OFFSET UNITYSDK_OFFSET(0x175B3300)
#define GNIGKPBJFOO_GLBEDOCEGKK_OFFSET UNITYSDK_OFFSET(0x175B3590)
#define GNIGKPBJFOO_GLBEDOCEGKK_OFFSET_2 UNITYSDK_OFFSET(0x175B36B0)
#define GNIGKPBJFOO_GCFLBAKNFHP_OFFSET UNITYSDK_OFFSET(0x175B3710)
#define GNIGKPBJFOO_CDIJFPNBHGG_OFFSET UNITYSDK_OFFSET(0x175B3790)

namespace offsets {
struct GNIGKPBJFOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70482u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NABLOINKCCC = 0x10u;
    static constexpr ::std::size_t kField_CJIGFCPBEFD = 0x18u;
    static constexpr ::std::size_t kField_DIDPADKMCAL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B3000u;
    static constexpr ::std::uintptr_t kRva_OLDIJBOJDFC = 0x175B2D10u;
    static constexpr ::std::uintptr_t kRva_HHJKPHJDFLC = 0x175B30E0u;
    static constexpr ::std::uintptr_t kRva_JOLCFMLFBBO = 0x175B3200u;
    static constexpr ::std::uintptr_t kRva_LKLOIKJNGAC = 0x175B3300u;
    static constexpr ::std::uintptr_t kRva_GLBEDOCEGKK = 0x175B3590u;
    static constexpr ::std::uintptr_t kRva_GLBEDOCEGKK_2 = 0x175B36B0u;
    static constexpr ::std::uintptr_t kRva_GCFLBAKNFHP = 0x175B3710u;
    static constexpr ::std::uintptr_t kRva_CDIJFPNBHGG = 0x175B3790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNIGKPBJFOO_TypeDefinitionIndex = 70482u;
#pragma pack(push, 1)
class GNIGKPBJFOO : public ::Il2CppObject {
public:
    using PMBJPFCHGFP = ::GNIGKPBJFOO__PMBJPFCHGFP;
    ::GNIGKPBJFOO__PMBJPFCHGFP* NABLOINKCCC; // 0x10
    ::Il2CppList<::OJDIPBBEIOB*>* CJIGFCPBEFD; // 0x18
    ::RPG::Client::TextID DIDPADKMCAL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLDIJBOJDFC = ::GNIGKPBJFOO* (*)(void*, const ::MethodInfo*);
    struct Hook_OLDIJBOJDFC { static constexpr ::std::uintptr_t rva = 0x175B2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLDIJBOJDFC"; using Fn = Fn_OLDIJBOJDFC; };
    ::GNIGKPBJFOO* OLDIJBOJDFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_OLDIJBOJDFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNIGKPBJFOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_OLDIJBOJDFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHJKPHJDFLC = ::GNIGKPBJFOO* (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_HHJKPHJDFLC { static constexpr ::std::uintptr_t rva = 0x175B30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHJKPHJDFLC"; using Fn = Fn_HHJKPHJDFLC; };
    static ::GNIGKPBJFOO* HHJKPHJDFLC(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_HHJKPHJDFLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNIGKPBJFOO* (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_HHJKPHJDFLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JOLCFMLFBBO = ::GNIGKPBJFOO* (*)(void*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_JOLCFMLFBBO { static constexpr ::std::uintptr_t rva = 0x175B3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOLCFMLFBBO"; using Fn = Fn_JOLCFMLFBBO; };
    ::GNIGKPBJFOO* JOLCFMLFBBO(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_JOLCFMLFBBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNIGKPBJFOO* (*)(void*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_JOLCFMLFBBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKLOIKJNGAC = ::GNIGKPBJFOO* (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*);
    struct Hook_LKLOIKJNGAC { static constexpr ::std::uintptr_t rva = 0x175B3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKLOIKJNGAC"; using Fn = Fn_LKLOIKJNGAC; };
    ::GNIGKPBJFOO* LKLOIKJNGAC(::PNDNFPHFBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_LKLOIKJNGAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNIGKPBJFOO* (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_LKLOIKJNGAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLBEDOCEGKK = ::GNIGKPBJFOO* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLBEDOCEGKK { static constexpr ::std::uintptr_t rva = 0x175B3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBEDOCEGKK"; using Fn = Fn_GLBEDOCEGKK; };
    ::GNIGKPBJFOO* GLBEDOCEGKK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_GLBEDOCEGKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNIGKPBJFOO* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_GLBEDOCEGKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLBEDOCEGKK_2 = ::GNIGKPBJFOO* (*)(void*, ::Il2CppArray<::AJCJJOCGIEL*>*, const ::MethodInfo*);
    struct Hook_GLBEDOCEGKK_2 { static constexpr ::std::uintptr_t rva = 0x175B36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBEDOCEGKK"; using Fn = Fn_GLBEDOCEGKK_2; };
    ::GNIGKPBJFOO* GLBEDOCEGKK_2(::Il2CppArray<::AJCJJOCGIEL*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_GLBEDOCEGKK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNIGKPBJFOO* (*)(void*, ::Il2CppArray<::AJCJJOCGIEL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_GLBEDOCEGKK_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCFLBAKNFHP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GCFLBAKNFHP { static constexpr ::std::uintptr_t rva = 0x175B3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFLBAKNFHP"; using Fn = Fn_GCFLBAKNFHP; };
    ::System::String* GCFLBAKNFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_GCFLBAKNFHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_GCFLBAKNFHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDIJFPNBHGG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CDIJFPNBHGG { static constexpr ::std::uintptr_t rva = 0x175B3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDIJFPNBHGG"; using Fn = Fn_CDIJFPNBHGG; };
    ::Il2CppObject* CDIJFPNBHGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIGKPBJFOO_CDIJFPNBHGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIGKPBJFOO_CDIJFPNBHGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNIGKPBJFOO) == 0x30, "GNIGKPBJFOO size mismatch");
static_assert(offsetof(GNIGKPBJFOO, NABLOINKCCC) == 0x10, "GNIGKPBJFOO.NABLOINKCCC offset mismatch");
static_assert(offsetof(GNIGKPBJFOO, CJIGFCPBEFD) == 0x18, "GNIGKPBJFOO.CJIGFCPBEFD offset mismatch");
static_assert(offsetof(GNIGKPBJFOO, DIDPADKMCAL) == 0x20, "GNIGKPBJFOO.DIDPADKMCAL offset mismatch");
UNITYSDK_DIAG_POP
