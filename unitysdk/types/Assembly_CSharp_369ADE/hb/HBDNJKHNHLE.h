#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define HBDNJKHNHLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1764F550)
#define HBDNJKHNHLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1764F560)
#define HBDNJKHNHLE_GJGNDEKMKCO_OFFSET UNITYSDK_OFFSET(0x1764AF20)
#define HBDNJKHNHLE_HIECMAFNLBD_OFFSET UNITYSDK_OFFSET(0x1764B430)
#define HBDNJKHNHLE_JIHHOOKALNN_OFFSET UNITYSDK_OFFSET(0x1764C340)
#define HBDNJKHNHLE_CIOOGBIOPJA_OFFSET UNITYSDK_OFFSET(0x1764C400)
#define HBDNJKHNHLE_GOMGKMGBIND_OFFSET UNITYSDK_OFFSET(0x1764B030)
#define HBDNJKHNHLE_MADOONFBADK_OFFSET UNITYSDK_OFFSET(0x1764C6A0)
#define HBDNJKHNHLE_JIIOEMICOCE_OFFSET UNITYSDK_OFFSET(0x1764CAC0)
#define HBDNJKHNHLE_NOGKFMAFCCE_OFFSET UNITYSDK_OFFSET(0x1764CF80)
#define HBDNJKHNHLE_CIAMCGKMPII_OFFSET UNITYSDK_OFFSET(0x1764D230)
#define HBDNJKHNHLE_BAFNLPPPGEN_OFFSET UNITYSDK_OFFSET(0x1764DB90)
#define HBDNJKHNHLE_DJKGPDGBPOL_OFFSET UNITYSDK_OFFSET(0x1764C460)
#define HBDNJKHNHLE_DGHFNPPPMKN_OFFSET UNITYSDK_OFFSET(0x1764E240)
#define HBDNJKHNHLE_LFFCCCALNAG_OFFSET UNITYSDK_OFFSET(0x1764EB50)
#define HBDNJKHNHLE_OOAAKMPPGDI_OFFSET UNITYSDK_OFFSET(0x1764B4A0)
#define HBDNJKHNHLE_GDFKIIPHNOM_OFFSET UNITYSDK_OFFSET(0x1764BBE0)

namespace offsets {
struct HBDNJKHNHLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MNMMMJBJEMD = 0x76C70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1764F550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1764F560u;
    static constexpr ::std::uintptr_t kRva_GJGNDEKMKCO = 0x1764AF20u;
    static constexpr ::std::uintptr_t kRva_HIECMAFNLBD = 0x1764B430u;
    static constexpr ::std::uintptr_t kRva_JIHHOOKALNN = 0x1764C340u;
    static constexpr ::std::uintptr_t kRva_CIOOGBIOPJA = 0x1764C400u;
    static constexpr ::std::uintptr_t kRva_GOMGKMGBIND = 0x1764B030u;
    static constexpr ::std::uintptr_t kRva_MADOONFBADK = 0x1764C6A0u;
    static constexpr ::std::uintptr_t kRva_JIIOEMICOCE = 0x1764CAC0u;
    static constexpr ::std::uintptr_t kRva_NOGKFMAFCCE = 0x1764CF80u;
    static constexpr ::std::uintptr_t kRva_CIAMCGKMPII = 0x1764D230u;
    static constexpr ::std::uintptr_t kRva_BAFNLPPPGEN = 0x1764DB90u;
    static constexpr ::std::uintptr_t kRva_DJKGPDGBPOL = 0x1764C460u;
    static constexpr ::std::uintptr_t kRva_DGHFNPPPMKN = 0x1764E240u;
    static constexpr ::std::uintptr_t kRva_LFFCCCALNAG = 0x1764EB50u;
    static constexpr ::std::uintptr_t kRva_OOAAKMPPGDI = 0x1764B4A0u;
    static constexpr ::std::uintptr_t kRva_GDFKIIPHNOM = 0x1764BBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBDNJKHNHLE_TypeDefinitionIndex = 76484u;
#pragma pack(push, 1)
class HBDNJKHNHLE : public ::Il2CppObject {
public:
    using u_u_c = ::HBDNJKHNHLE__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::LGPKONDDGPB*>** StaticGet_MNMMMJBJEMD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::LGPKONDDGPB*>**>(::Il2CppClass::GetStaticFieldFromIndex(HBDNJKHNHLE_TypeDefinitionIndex, 0x76C70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1764F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1764F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GJGNDEKMKCO = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GJGNDEKMKCO { static constexpr ::std::uintptr_t rva = 0x1764AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJGNDEKMKCO"; using Fn = Fn_GJGNDEKMKCO; };
    static ::System::Void GJGNDEKMKCO(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_GJGNDEKMKCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_GJGNDEKMKCO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HIECMAFNLBD = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIECMAFNLBD { static constexpr ::std::uintptr_t rva = 0x1764B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIECMAFNLBD"; using Fn = Fn_HIECMAFNLBD; };
    static ::System::Void HIECMAFNLBD(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_HIECMAFNLBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_HIECMAFNLBD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JIHHOOKALNN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JIHHOOKALNN { static constexpr ::std::uintptr_t rva = 0x1764C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIHHOOKALNN"; using Fn = Fn_JIHHOOKALNN; };
    static ::System::Void JIHHOOKALNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_JIHHOOKALNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_JIHHOOKALNN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CIOOGBIOPJA = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIOOGBIOPJA { static constexpr ::std::uintptr_t rva = 0x1764C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIOOGBIOPJA"; using Fn = Fn_CIOOGBIOPJA; };
    static ::System::Boolean CIOOGBIOPJA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_CIOOGBIOPJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_CIOOGBIOPJA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GOMGKMGBIND = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GOMGKMGBIND { static constexpr ::std::uintptr_t rva = 0x1764B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOMGKMGBIND"; using Fn = Fn_GOMGKMGBIND; };
    static ::System::Void GOMGKMGBIND(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_GOMGKMGBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_GOMGKMGBIND_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MADOONFBADK = ::System::Void (*)(::Il2CppObject*, ::CHNKGINBJBI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MADOONFBADK { static constexpr ::std::uintptr_t rva = 0x1764C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADOONFBADK"; using Fn = Fn_MADOONFBADK; };
    static ::System::Void MADOONFBADK(::Il2CppObject* a1, ::CHNKGINBJBI* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_MADOONFBADK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::CHNKGINBJBI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_MADOONFBADK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JIIOEMICOCE = ::System::Void (*)(::Il2CppObject*, ::LJFMPPNPGAA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JIIOEMICOCE { static constexpr ::std::uintptr_t rva = 0x1764CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIIOEMICOCE"; using Fn = Fn_JIIOEMICOCE; };
    static ::System::Void JIIOEMICOCE(::Il2CppObject* a1, ::LJFMPPNPGAA* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_JIIOEMICOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::LJFMPPNPGAA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_JIIOEMICOCE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NOGKFMAFCCE = ::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_NOGKFMAFCCE { static constexpr ::std::uintptr_t rva = 0x1764CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOGKFMAFCCE"; using Fn = Fn_NOGKFMAFCCE; };
    static ::System::Boolean NOGKFMAFCCE(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_NOGKFMAFCCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_NOGKFMAFCCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CIAMCGKMPII = ::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CIAMCGKMPII { static constexpr ::std::uintptr_t rva = 0x1764D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIAMCGKMPII"; using Fn = Fn_CIAMCGKMPII; };
    static ::System::Boolean CIAMCGKMPII(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_CIAMCGKMPII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_CIAMCGKMPII_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAFNLPPPGEN = ::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_BAFNLPPPGEN { static constexpr ::std::uintptr_t rva = 0x1764DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAFNLPPPGEN"; using Fn = Fn_BAFNLPPPGEN; };
    static ::System::Boolean BAFNLPPPGEN(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_BAFNLPPPGEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_BAFNLPPPGEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DJKGPDGBPOL = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJKGPDGBPOL { static constexpr ::std::uintptr_t rva = 0x1764C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKGPDGBPOL"; using Fn = Fn_DJKGPDGBPOL; };
    static ::System::Boolean DJKGPDGBPOL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_DJKGPDGBPOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_DJKGPDGBPOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DGHFNPPPMKN = ::CANFMMJEBJG* (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::Client::NotifyType, const ::MethodInfo*);
    struct Hook_DGHFNPPPMKN { static constexpr ::std::uintptr_t rva = 0x1764E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGHFNPPPMKN"; using Fn = Fn_DGHFNPPPMKN; };
    static ::CANFMMJEBJG* DGHFNPPPMKN(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, ::RPG::Client::NotifyType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_DGHFNPPPMKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CANFMMJEBJG* (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::Client::NotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_DGHFNPPPMKN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LFFCCCALNAG = ::CJPDCBEEOKA* (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::GameCore::EventType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LFFCCCALNAG { static constexpr ::std::uintptr_t rva = 0x1764EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFFCCCALNAG"; using Fn = Fn_LFFCCCALNAG; };
    static ::CJPDCBEEOKA* LFFCCCALNAG(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, ::RPG::GameCore::EventType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_LFFCCCALNAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJPDCBEEOKA* (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, ::RPG::GameCore::EventType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_LFFCCCALNAG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OOAAKMPPGDI = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOAAKMPPGDI { static constexpr ::std::uintptr_t rva = 0x1764B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOAAKMPPGDI"; using Fn = Fn_OOAAKMPPGDI; };
    static ::System::Void OOAAKMPPGDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_OOAAKMPPGDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_OOAAKMPPGDI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GDFKIIPHNOM = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GDFKIIPHNOM { static constexpr ::std::uintptr_t rva = 0x1764BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDFKIIPHNOM"; using Fn = Fn_GDFKIIPHNOM; };
    static ::System::Void GDFKIIPHNOM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDNJKHNHLE_GDFKIIPHNOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDNJKHNHLE_GDFKIIPHNOM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBDNJKHNHLE) == 0x10, "HBDNJKHNHLE size mismatch");
UNITYSDK_DIAG_POP
