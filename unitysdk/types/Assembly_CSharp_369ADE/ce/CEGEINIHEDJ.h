#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEGEINIHEDJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD42DD0)
#define CEGEINIHEDJ_LGANGIELJGC_OFFSET UNITYSDK_OFFSET(0xDB110B0)
#define CEGEINIHEDJ_GLFCOMBLJEK_OFFSET UNITYSDK_OFFSET(0xDB11230)
#define CEGEINIHEDJ_GEDMGACMGEG_OFFSET UNITYSDK_OFFSET(0xDB11440)
#define CEGEINIHEDJ_PICEOHJHJMG_OFFSET UNITYSDK_OFFSET(0xDB11540)
#define CEGEINIHEDJ_AMFEPBHAFDK_OFFSET UNITYSDK_OFFSET(0xDB115D0)
#define CEGEINIHEDJ_MCJLPJMMCII_OFFSET UNITYSDK_OFFSET(0xDB11A10)
#define CEGEINIHEDJ_NFMAFEEJBEO_OFFSET UNITYSDK_OFFSET(0xDB11A60)
#define CEGEINIHEDJ_DDCBMMOLOAM_OFFSET UNITYSDK_OFFSET(0xDB11B60)
#define CEGEINIHEDJ_KHLBLEMPFPN_OFFSET UNITYSDK_OFFSET(0xDB11C40)
#define CEGEINIHEDJ_DDCBMMOLOAM_OFFSET_2 UNITYSDK_OFFSET(0xDB11F10)
#define CEGEINIHEDJ_CAMPIFCADFK_OFFSET UNITYSDK_OFFSET(0xDD41970)
#define CEGEINIHEDJ_IGHAOKJMLKH_OFFSET UNITYSDK_OFFSET(0xDD41A80)
#define CEGEINIHEDJ_JAKMDEAAIFA_OFFSET UNITYSDK_OFFSET(0xDD41AC0)
#define CEGEINIHEDJ_INJKLOECMJH_OFFSET UNITYSDK_OFFSET(0xDD41B20)
#define CEGEINIHEDJ_EJILLDEPDBN_OFFSET UNITYSDK_OFFSET(0xDD41BB0)
#define CEGEINIHEDJ_EBGFPGKDHPE_OFFSET UNITYSDK_OFFSET(0xDD429C0)
#define CEGEINIHEDJ_CNNKGOECJIL_OFFSET UNITYSDK_OFFSET(0xDD42AC0)
#define CEGEINIHEDJ_FHHOEPHICKH_OFFSET UNITYSDK_OFFSET(0xDD42BF0)
#define CEGEINIHEDJ_JDLOMBIMPKN_OFFSET UNITYSDK_OFFSET(0xDD42960)
#define CEGEINIHEDJ_PKMKLFIHOKK_OFFSET UNITYSDK_OFFSET(0xDD42D10)

namespace offsets {
struct CEGEINIHEDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74127u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KAOIFJJLBPJ = 0x77020u;
    static constexpr ::std::uint32_t kStatic_CIBMOKONEBC = 0x77028u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD42DD0u;
    static constexpr ::std::uintptr_t kRva_LGANGIELJGC = 0xDB110B0u;
    static constexpr ::std::uintptr_t kRva_GLFCOMBLJEK = 0xDB11230u;
    static constexpr ::std::uintptr_t kRva_GEDMGACMGEG = 0xDB11440u;
    static constexpr ::std::uintptr_t kRva_PICEOHJHJMG = 0xDB11540u;
    static constexpr ::std::uintptr_t kRva_AMFEPBHAFDK = 0xDB115D0u;
    static constexpr ::std::uintptr_t kRva_MCJLPJMMCII = 0xDB11A10u;
    static constexpr ::std::uintptr_t kRva_NFMAFEEJBEO = 0xDB11A60u;
    static constexpr ::std::uintptr_t kRva_DDCBMMOLOAM = 0xDB11B60u;
    static constexpr ::std::uintptr_t kRva_KHLBLEMPFPN = 0xDB11C40u;
    static constexpr ::std::uintptr_t kRva_DDCBMMOLOAM_2 = 0xDB11F10u;
    static constexpr ::std::uintptr_t kRva_CAMPIFCADFK = 0xDD41970u;
    static constexpr ::std::uintptr_t kRva_IGHAOKJMLKH = 0xDD41A80u;
    static constexpr ::std::uintptr_t kRva_JAKMDEAAIFA = 0xDD41AC0u;
    static constexpr ::std::uintptr_t kRva_INJKLOECMJH = 0xDD41B20u;
    static constexpr ::std::uintptr_t kRva_EJILLDEPDBN = 0xDD41BB0u;
    static constexpr ::std::uintptr_t kRva_EBGFPGKDHPE = 0xDD429C0u;
    static constexpr ::std::uintptr_t kRva_CNNKGOECJIL = 0xDD42AC0u;
    static constexpr ::std::uintptr_t kRva_FHHOEPHICKH = 0xDD42BF0u;
    static constexpr ::std::uintptr_t kRva_JDLOMBIMPKN = 0xDD42960u;
    static constexpr ::std::uintptr_t kRva_PKMKLFIHOKK = 0xDD42D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEGEINIHEDJ_TypeDefinitionIndex = 74127u;
#pragma pack(push, 1)
class CEGEINIHEDJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_KAOIFJJLBPJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(CEGEINIHEDJ_TypeDefinitionIndex, 0x77020u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_CIBMOKONEBC() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(CEGEINIHEDJ_TypeDefinitionIndex, 0x77028u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD42DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LGANGIELJGC = ::System::Int32 (*)(::RPG::Client::CoastinfoWaveMonoPlugin*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LGANGIELJGC { static constexpr ::std::uintptr_t rva = 0xDB110B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGANGIELJGC"; using Fn = Fn_LGANGIELJGC; };
    static ::System::Int32 LGANGIELJGC(::RPG::Client::CoastinfoWaveMonoPlugin* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_LGANGIELJGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::CoastinfoWaveMonoPlugin*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_LGANGIELJGC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GLFCOMBLJEK = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GLFCOMBLJEK { static constexpr ::std::uintptr_t rva = 0xDB11230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLFCOMBLJEK"; using Fn = Fn_GLFCOMBLJEK; };
    static ::System::Int32 GLFCOMBLJEK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_GLFCOMBLJEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_GLFCOMBLJEK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GEDMGACMGEG = ::System::Int32 (*)(::RPG::Client::CoastinfoWaveMonoPlugin*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GEDMGACMGEG { static constexpr ::std::uintptr_t rva = 0xDB11440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDMGACMGEG"; using Fn = Fn_GEDMGACMGEG; };
    static ::System::Int32 GEDMGACMGEG(::RPG::Client::CoastinfoWaveMonoPlugin* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_GEDMGACMGEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::CoastinfoWaveMonoPlugin*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_GEDMGACMGEG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PICEOHJHJMG = ::System::Boolean (*)(::RPG::Client::CoastinfoWaveMonoPlugin*, const ::MethodInfo*);
    struct Hook_PICEOHJHJMG { static constexpr ::std::uintptr_t rva = 0xDB11540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICEOHJHJMG"; using Fn = Fn_PICEOHJHJMG; };
    static ::System::Boolean PICEOHJHJMG(::RPG::Client::CoastinfoWaveMonoPlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_PICEOHJHJMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::CoastinfoWaveMonoPlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_PICEOHJHJMG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AMFEPBHAFDK = ::System::Boolean (*)(::RPG::Client::CoastinfoWaveMonoPlugin*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AMFEPBHAFDK { static constexpr ::std::uintptr_t rva = 0xDB115D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMFEPBHAFDK"; using Fn = Fn_AMFEPBHAFDK; };
    static ::System::Boolean AMFEPBHAFDK(::RPG::Client::CoastinfoWaveMonoPlugin* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_AMFEPBHAFDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::CoastinfoWaveMonoPlugin*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_AMFEPBHAFDK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MCJLPJMMCII = ::System::Int32 (*)(::RPG::Client::CoastinfoWaveMonoPlugin__TileMappingClipmapRings, const ::MethodInfo*);
    struct Hook_MCJLPJMMCII { static constexpr ::std::uintptr_t rva = 0xDB11A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCJLPJMMCII"; using Fn = Fn_MCJLPJMMCII; };
    static ::System::Int32 MCJLPJMMCII(::RPG::Client::CoastinfoWaveMonoPlugin__TileMappingClipmapRings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_MCJLPJMMCII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::CoastinfoWaveMonoPlugin__TileMappingClipmapRings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_MCJLPJMMCII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NFMAFEEJBEO = ::System::Single (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NFMAFEEJBEO { static constexpr ::std::uintptr_t rva = 0xDB11A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFMAFEEJBEO"; using Fn = Fn_NFMAFEEJBEO; };
    static ::System::Single NFMAFEEJBEO(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_NFMAFEEJBEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_NFMAFEEJBEO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DDCBMMOLOAM = ::System::Single (*)(::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_DDCBMMOLOAM { static constexpr ::std::uintptr_t rva = 0xDB11B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCBMMOLOAM"; using Fn = Fn_DDCBMMOLOAM; };
    static ::System::Single DDCBMMOLOAM(::System::Single a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_DDCBMMOLOAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_DDCBMMOLOAM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KHLBLEMPFPN = ::System::Void (*)(::System::Single, ::System::Int32, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*);
    struct Hook_KHLBLEMPFPN { static constexpr ::std::uintptr_t rva = 0xDB11C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHLBLEMPFPN"; using Fn = Fn_KHLBLEMPFPN; };
    static ::System::Void KHLBLEMPFPN(::System::Single a1, ::System::Int32 a2, ::System::Single a3, ::System::Int32* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_KHLBLEMPFPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Int32, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_KHLBLEMPFPN_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DDCBMMOLOAM_2 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_DDCBMMOLOAM_2 { static constexpr ::std::uintptr_t rva = 0xDB11F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCBMMOLOAM"; using Fn = Fn_DDCBMMOLOAM_2; };
    static ::System::Single DDCBMMOLOAM_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_DDCBMMOLOAM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_DDCBMMOLOAM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CAMPIFCADFK = ::System::Int32 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CAMPIFCADFK { static constexpr ::std::uintptr_t rva = 0xDD41970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAMPIFCADFK"; using Fn = Fn_CAMPIFCADFK; };
    static ::System::Int32 CAMPIFCADFK(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_CAMPIFCADFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_CAMPIFCADFK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IGHAOKJMLKH = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IGHAOKJMLKH { static constexpr ::std::uintptr_t rva = 0xDD41A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHAOKJMLKH"; using Fn = Fn_IGHAOKJMLKH; };
    static ::System::Boolean IGHAOKJMLKH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_IGHAOKJMLKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_IGHAOKJMLKH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JAKMDEAAIFA = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_JAKMDEAAIFA { static constexpr ::std::uintptr_t rva = 0xDD41AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAKMDEAAIFA"; using Fn = Fn_JAKMDEAAIFA; };
    static ::System::Int32 JAKMDEAAIFA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_JAKMDEAAIFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_JAKMDEAAIFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_INJKLOECMJH = ::System::Int32 (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_INJKLOECMJH { static constexpr ::std::uintptr_t rva = 0xDD41B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJKLOECMJH"; using Fn = Fn_INJKLOECMJH; };
    static ::System::Int32 INJKLOECMJH(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_INJKLOECMJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_INJKLOECMJH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EJILLDEPDBN = ::System::Void (*)(::System::Single, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Single, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_EJILLDEPDBN { static constexpr ::std::uintptr_t rva = 0xDD41BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJILLDEPDBN"; using Fn = Fn_EJILLDEPDBN; };
    static ::System::Void EJILLDEPDBN(::System::Single a1, ::System::Single a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Single a5, ::Il2CppArray<::System::Int32>* a6, ::Il2CppArray<::System::Int32>* a7, ::Il2CppArray<::System::Int32>* a8, ::Il2CppArray<::System::Int32>* a9, ::Il2CppArray<::System::Int32>* a10, ::Il2CppArray<::System::Int32>* a11, ::Il2CppArray<::System::Int32>* a12, ::Il2CppArray<::System::Int32>* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_EJILLDEPDBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Single, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_EJILLDEPDBN_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_EBGFPGKDHPE = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBGFPGKDHPE { static constexpr ::std::uintptr_t rva = 0xDD429C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBGFPGKDHPE"; using Fn = Fn_EBGFPGKDHPE; };
    static ::System::Boolean EBGFPGKDHPE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_EBGFPGKDHPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_EBGFPGKDHPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_CNNKGOECJIL = ::System::Single (*)(::System::Single, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CNNKGOECJIL { static constexpr ::std::uintptr_t rva = 0xDD42AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNNKGOECJIL"; using Fn = Fn_CNNKGOECJIL; };
    static ::System::Single CNNKGOECJIL(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single a6, ::Il2CppArray<::System::Single>* a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_CNNKGOECJIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_CNNKGOECJIL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_FHHOEPHICKH = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FHHOEPHICKH { static constexpr ::std::uintptr_t rva = 0xDD42BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHOEPHICKH"; using Fn = Fn_FHHOEPHICKH; };
    static ::System::Void FHHOEPHICKH(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_FHHOEPHICKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_FHHOEPHICKH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JDLOMBIMPKN = ::System::Single (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_JDLOMBIMPKN { static constexpr ::std::uintptr_t rva = 0xDD42960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDLOMBIMPKN"; using Fn = Fn_JDLOMBIMPKN; };
    static ::System::Single JDLOMBIMPKN(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_JDLOMBIMPKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_JDLOMBIMPKN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PKMKLFIHOKK = ::System::Boolean (*)(::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PKMKLFIHOKK { static constexpr ::std::uintptr_t rva = 0xDD42D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMKLFIHOKK"; using Fn = Fn_PKMKLFIHOKK; };
    static ::System::Boolean PKMKLFIHOKK(::System::Single a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGEINIHEDJ_PKMKLFIHOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGEINIHEDJ_PKMKLFIHOKK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEGEINIHEDJ) == 0x10, "CEGEINIHEDJ size mismatch");
UNITYSDK_DIAG_POP
