#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FMOEFNOMPOG_CTOR_OFFSET UNITYSDK_OFFSET(0x172CC020)
#define FMOEFNOMPOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x172CD4B0)
#define FMOEFNOMPOG_LDCKIFNBEPH_OFFSET UNITYSDK_OFFSET(0x172CBC80)
#define FMOEFNOMPOG_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0x172CBD10)
#define FMOEFNOMPOG_DIEMHCNPNLN_OFFSET UNITYSDK_OFFSET(0x172CBD90)
#define FMOEFNOMPOG_AJDILFOHFAC_OFFSET UNITYSDK_OFFSET(0x172CBDF0)
#define FMOEFNOMPOG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172CBEA0)
#define FMOEFNOMPOG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172CC110)
#define FMOEFNOMPOG_BPBBGOODOJK_OFFSET UNITYSDK_OFFSET(0x172CC160)
#define FMOEFNOMPOG_FKDFBDLNOEK_OFFSET UNITYSDK_OFFSET(0x172CC610)
#define FMOEFNOMPOG_NLDPEMAKLNC_OFFSET UNITYSDK_OFFSET(0x172CC750)
#define FMOEFNOMPOG_PAFPGODPADL_OFFSET UNITYSDK_OFFSET(0x172CCA60)
#define FMOEFNOMPOG_CPNEMOBKHEL_OFFSET UNITYSDK_OFFSET(0x172CC370)
#define FMOEFNOMPOG_HKHIAMPNPJK_OFFSET UNITYSDK_OFFSET(0x172CC930)
#define FMOEFNOMPOG_MAPDACHABPC_OFFSET UNITYSDK_OFFSET(0x172CCC20)
#define FMOEFNOMPOG_BOIBNJNDIJP_OFFSET UNITYSDK_OFFSET(0x172CC430)
#define FMOEFNOMPOG_HKHIAMPNPJK_OFFSET_2 UNITYSDK_OFFSET(0x172CD050)
#define FMOEFNOMPOG_COJMIELIAMK_OFFSET UNITYSDK_OFFSET(0x172CD190)
#define FMOEFNOMPOG_AKPPKLEIOLD_OFFSET UNITYSDK_OFFSET(0x172CD430)
#define FMOEFNOMPOG_EPGCKGMOCLP_OFFSET UNITYSDK_OFFSET(0x172CD210)

namespace offsets {
struct FMOEFNOMPOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82348u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNMFNGLBCNL = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_GGDEONDMEAN = 0x20u;
    static constexpr ::std::uint32_t kStatic_MMMGBIOLKNP = 0x354B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172CC020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172CD4B0u;
    static constexpr ::std::uintptr_t kRva_LDCKIFNBEPH = 0x172CBC80u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0x172CBD10u;
    static constexpr ::std::uintptr_t kRva_DIEMHCNPNLN = 0x172CBD90u;
    static constexpr ::std::uintptr_t kRva_AJDILFOHFAC = 0x172CBDF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x172CBEA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172CC110u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BPBBGOODOJK = 0x172CC160u;
    static constexpr ::std::uintptr_t kRva_FKDFBDLNOEK = 0x172CC610u;
    static constexpr ::std::uintptr_t kRva_NLDPEMAKLNC = 0x172CC750u;
    static constexpr ::std::uintptr_t kRva_PAFPGODPADL = 0x172CCA60u;
    static constexpr ::std::uintptr_t kRva_CPNEMOBKHEL = 0x172CC370u;
    static constexpr ::std::uintptr_t kRva_HKHIAMPNPJK = 0x172CC930u;
    static constexpr ::std::uintptr_t kRva_MAPDACHABPC = 0x172CCC20u;
    static constexpr ::std::uintptr_t kRva_BOIBNJNDIJP = 0x172CC430u;
    static constexpr ::std::uintptr_t kRva_HKHIAMPNPJK_2 = 0x172CD050u;
    static constexpr ::std::uintptr_t kRva_COJMIELIAMK = 0x172CD190u;
    static constexpr ::std::uintptr_t kRva_AKPPKLEIOLD = 0x172CD430u;
    static constexpr ::std::uintptr_t kRva_EPGCKGMOCLP = 0x172CD210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMOEFNOMPOG_TypeDefinitionIndex = 82348u;
#pragma pack(push, 1)
class FMOEFNOMPOG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass34_0 = ::FMOEFNOMPOG__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass37_0 = ::FMOEFNOMPOG__u_u_c_u_DisplayClass37_0;
    ::Il2CppObject* HNMFNGLBCNL; // 0x10
    ::JBACCAGFHON* PDENFEFCAGN; // 0x18
    ::Il2CppObject* GGDEONDMEAN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_MMMGBIOLKNP() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FMOEFNOMPOG_TypeDefinitionIndex, 0x354B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172CC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172CD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LDCKIFNBEPH = ::System::String* (*)(void*, ::RPG::GameCore::CakeRaceCellType, const ::MethodInfo*);
    struct Hook_LDCKIFNBEPH { static constexpr ::std::uintptr_t rva = 0x172CBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCKIFNBEPH"; using Fn = Fn_LDCKIFNBEPH; };
    ::System::String* LDCKIFNBEPH(::RPG::GameCore::CakeRaceCellType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_LDCKIFNBEPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::CakeRaceCellType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_LDCKIFNBEPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::LGHPKEAODPH* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0x172CBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::LGHPKEAODPH* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGHPKEAODPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIEMHCNPNLN = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_DIEMHCNPNLN { static constexpr ::std::uintptr_t rva = 0x172CBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEMHCNPNLN"; using Fn = Fn_DIEMHCNPNLN; };
    ::UnityEngine::Transform* DIEMHCNPNLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_DIEMHCNPNLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_DIEMHCNPNLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJDILFOHFAC = ::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*);
    struct Hook_AJDILFOHFAC { static constexpr ::std::uintptr_t rva = 0x172CBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDILFOHFAC"; using Fn = Fn_AJDILFOHFAC; };
    ::RPG::Client::MonoEffectManager* AJDILFOHFAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_AJDILFOHFAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_AJDILFOHFAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FMOEFNOMPOG* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x172CBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FMOEFNOMPOG* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMOEFNOMPOG* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172CC110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPBBGOODOJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPBBGOODOJK { static constexpr ::std::uintptr_t rva = 0x172CC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBBGOODOJK"; using Fn = Fn_BPBBGOODOJK; };
    ::System::Void BPBBGOODOJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_BPBBGOODOJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_BPBBGOODOJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKDFBDLNOEK = ::RPG::Client::TriggerEffectParams* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_FKDFBDLNOEK { static constexpr ::std::uintptr_t rva = 0x172CC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDFBDLNOEK"; using Fn = Fn_FKDFBDLNOEK; };
    ::RPG::Client::TriggerEffectParams* FKDFBDLNOEK(::System::String* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_FKDFBDLNOEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_FKDFBDLNOEK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NLDPEMAKLNC = ::RPG::Client::TriggerEffectParams* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NLDPEMAKLNC { static constexpr ::std::uintptr_t rva = 0x172CC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDPEMAKLNC"; using Fn = Fn_NLDPEMAKLNC; };
    ::RPG::Client::TriggerEffectParams* NLDPEMAKLNC(::System::String* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_NLDPEMAKLNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_NLDPEMAKLNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAFPGODPADL = ::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAFPGODPADL { static constexpr ::std::uintptr_t rva = 0x172CCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFPGODPADL"; using Fn = Fn_PAFPGODPADL; };
    ::RPG::Client::MonoEffect* PAFPGODPADL(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_PAFPGODPADL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_PAFPGODPADL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CPNEMOBKHEL = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_CPNEMOBKHEL { static constexpr ::std::uintptr_t rva = 0x172CC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNEMOBKHEL"; using Fn = Fn_CPNEMOBKHEL; };
    ::System::Void CPNEMOBKHEL(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_CPNEMOBKHEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_CPNEMOBKHEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKHIAMPNPJK = ::System::Void (*)(void*, ::System::Single, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_HKHIAMPNPJK { static constexpr ::std::uintptr_t rva = 0x172CC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHIAMPNPJK"; using Fn = Fn_HKHIAMPNPJK; };
    ::System::Void HKHIAMPNPJK(::System::Single a1, ::RPG::Client::TriggerEffectParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_HKHIAMPNPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_HKHIAMPNPJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAPDACHABPC = ::Il2CppObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_MAPDACHABPC { static constexpr ::std::uintptr_t rva = 0x172CCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPDACHABPC"; using Fn = Fn_MAPDACHABPC; };
    ::Il2CppObject* MAPDACHABPC(::System::String* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_MAPDACHABPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_MAPDACHABPC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BOIBNJNDIJP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BOIBNJNDIJP { static constexpr ::std::uintptr_t rva = 0x172CC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOIBNJNDIJP"; using Fn = Fn_BOIBNJNDIJP; };
    ::System::Void BOIBNJNDIJP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_BOIBNJNDIJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_BOIBNJNDIJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKHIAMPNPJK_2 = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKHIAMPNPJK_2 { static constexpr ::std::uintptr_t rva = 0x172CD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKHIAMPNPJK"; using Fn = Fn_HKHIAMPNPJK_2; };
    ::System::Void HKHIAMPNPJK_2(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_HKHIAMPNPJK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_HKHIAMPNPJK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COJMIELIAMK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_COJMIELIAMK { static constexpr ::std::uintptr_t rva = 0x172CD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COJMIELIAMK"; using Fn = Fn_COJMIELIAMK; };
    ::System::String* COJMIELIAMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_COJMIELIAMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_COJMIELIAMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKPPKLEIOLD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AKPPKLEIOLD { static constexpr ::std::uintptr_t rva = 0x172CD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPPKLEIOLD"; using Fn = Fn_AKPPKLEIOLD; };
    ::System::String* AKPPKLEIOLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_AKPPKLEIOLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_AKPPKLEIOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPGCKGMOCLP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPGCKGMOCLP { static constexpr ::std::uintptr_t rva = 0x172CD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGCKGMOCLP"; using Fn = Fn_EPGCKGMOCLP; };
    ::System::Boolean EPGCKGMOCLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMOEFNOMPOG_EPGCKGMOCLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMOEFNOMPOG_EPGCKGMOCLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMOEFNOMPOG) == 0x28, "FMOEFNOMPOG size mismatch");
static_assert(offsetof(FMOEFNOMPOG, HNMFNGLBCNL) == 0x10, "FMOEFNOMPOG.HNMFNGLBCNL offset mismatch");
static_assert(offsetof(FMOEFNOMPOG, PDENFEFCAGN) == 0x18, "FMOEFNOMPOG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FMOEFNOMPOG, GGDEONDMEAN) == 0x20, "FMOEFNOMPOG.GGDEONDMEAN offset mismatch");
UNITYSDK_DIAG_POP
