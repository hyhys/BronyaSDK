#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNGBNGONIKP_CTOR_OFFSET UNITYSDK_OFFSET(0xCE3F7B0)
#define BNGBNGONIKP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCE3C880)
#define BNGBNGONIKP_JPOECLILKCG_OFFSET UNITYSDK_OFFSET(0xCE3C910)
#define BNGBNGONIKP_CBPAMLKBLEI_OFFSET UNITYSDK_OFFSET(0xCE3CCC0)
#define BNGBNGONIKP_GMKMEDGEGKN_OFFSET UNITYSDK_OFFSET(0xCE3CE10)
#define BNGBNGONIKP_KLCOFCFIGLK_OFFSET UNITYSDK_OFFSET(0xCE3CEA0)
#define BNGBNGONIKP_HCNEECGFGLI_OFFSET UNITYSDK_OFFSET(0xCE3D6C0)
#define BNGBNGONIKP_FGOHIBKPJFA_OFFSET UNITYSDK_OFFSET(0xCE3E590)
#define BNGBNGONIKP_JILIDOCOEKA_OFFSET UNITYSDK_OFFSET(0xCE3CD20)
#define BNGBNGONIKP_ELDAHFKIIEJ_OFFSET UNITYSDK_OFFSET(0xCE3DE30)
#define BNGBNGONIKP_DMIGKJLHDHG_OFFSET UNITYSDK_OFFSET(0xCE3CF50)
#define BNGBNGONIKP_CCDOBNNEAIN_OFFSET UNITYSDK_OFFSET(0xCE3E630)
#define BNGBNGONIKP_HEKGDPFLEII_OFFSET UNITYSDK_OFFSET(0xCE3C9B0)
#define BNGBNGONIKP_LNHALPCGMME_OFFSET UNITYSDK_OFFSET(0xCE3ED00)
#define BNGBNGONIKP_EPBJHNBJBMC_OFFSET UNITYSDK_OFFSET(0xCE3F170)
#define BNGBNGONIKP_HELJAAAOGCF_OFFSET UNITYSDK_OFFSET(0xCE3F410)

namespace offsets {
struct BNGBNGONIKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48939u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNPLBCHOALH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE3F7B0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCE3C880u;
    static constexpr ::std::uintptr_t kRva_JPOECLILKCG = 0xCE3C910u;
    static constexpr ::std::uintptr_t kRva_CBPAMLKBLEI = 0xCE3CCC0u;
    static constexpr ::std::uintptr_t kRva_GMKMEDGEGKN = 0xCE3CE10u;
    static constexpr ::std::uintptr_t kRva_KLCOFCFIGLK = 0xCE3CEA0u;
    static constexpr ::std::uintptr_t kRva_HCNEECGFGLI = 0xCE3D6C0u;
    static constexpr ::std::uintptr_t kRva_FGOHIBKPJFA = 0xCE3E590u;
    static constexpr ::std::uintptr_t kRva_JILIDOCOEKA = 0xCE3CD20u;
    static constexpr ::std::uintptr_t kRva_ELDAHFKIIEJ = 0xCE3DE30u;
    static constexpr ::std::uintptr_t kRva_DMIGKJLHDHG = 0xCE3CF50u;
    static constexpr ::std::uintptr_t kRva_CCDOBNNEAIN = 0xCE3E630u;
    static constexpr ::std::uintptr_t kRva_HEKGDPFLEII = 0xCE3C9B0u;
    static constexpr ::std::uintptr_t kRva_LNHALPCGMME = 0xCE3ED00u;
    static constexpr ::std::uintptr_t kRva_EPBJHNBJBMC = 0xCE3F170u;
    static constexpr ::std::uintptr_t kRva_HELJAAAOGCF = 0xCE3F410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNGBNGONIKP_TypeDefinitionIndex = 48939u;
#pragma pack(push, 1)
class BNGBNGONIKP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::DFKFAIOPKLN*>* PNPLBCHOALH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE3F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCE3C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPOECLILKCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPOECLILKCG { static constexpr ::std::uintptr_t rva = 0xCE3C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPOECLILKCG"; using Fn = Fn_JPOECLILKCG; };
    ::System::Void JPOECLILKCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_JPOECLILKCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_JPOECLILKCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBPAMLKBLEI = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CBPAMLKBLEI { static constexpr ::std::uintptr_t rva = 0xCE3CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBPAMLKBLEI"; using Fn = Fn_CBPAMLKBLEI; };
    ::Il2CppObject* CBPAMLKBLEI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_CBPAMLKBLEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_CBPAMLKBLEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMKMEDGEGKN = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GMKMEDGEGKN { static constexpr ::std::uintptr_t rva = 0xCE3CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMKMEDGEGKN"; using Fn = Fn_GMKMEDGEGKN; };
    ::System::Boolean GMKMEDGEGKN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_GMKMEDGEGKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_GMKMEDGEGKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLCOFCFIGLK = ::System::Void (*)(void*, ::System::String*, ::DHCNPPICIAO*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_KLCOFCFIGLK { static constexpr ::std::uintptr_t rva = 0xCE3CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLCOFCFIGLK"; using Fn = Fn_KLCOFCFIGLK; };
    ::System::Void KLCOFCFIGLK(::System::String* a1, ::DHCNPPICIAO* a2, ::System::Int32 a3, ::Il2CppList<::System::UInt32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_KLCOFCFIGLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::DHCNPPICIAO*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_KLCOFCFIGLK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HCNEECGFGLI = ::System::Void (*)(void*, ::System::String*, ::DHCNPPICIAO*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_HCNEECGFGLI { static constexpr ::std::uintptr_t rva = 0xCE3D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNEECGFGLI"; using Fn = Fn_HCNEECGFGLI; };
    ::System::Void HCNEECGFGLI(::System::String* a1, ::DHCNPPICIAO* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::Int32 a6, ::Il2CppList<::System::UInt32>** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_HCNEECGFGLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::DHCNPPICIAO*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_HCNEECGFGLI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FGOHIBKPJFA = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_FGOHIBKPJFA { static constexpr ::std::uintptr_t rva = 0xCE3E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOHIBKPJFA"; using Fn = Fn_FGOHIBKPJFA; };
    ::System::Void FGOHIBKPJFA(::System::String* a1, ::Il2CppList<::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_FGOHIBKPJFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_FGOHIBKPJFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JILIDOCOEKA = ::DFKFAIOPKLN* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JILIDOCOEKA { static constexpr ::std::uintptr_t rva = 0xCE3CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILIDOCOEKA"; using Fn = Fn_JILIDOCOEKA; };
    ::DFKFAIOPKLN* JILIDOCOEKA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_JILIDOCOEKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFKFAIOPKLN* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_JILIDOCOEKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELDAHFKIIEJ = ::System::Void (*)(void*, ::Il2CppObject*, ::DHCNPPICIAO*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_ELDAHFKIIEJ { static constexpr ::std::uintptr_t rva = 0xCE3DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELDAHFKIIEJ"; using Fn = Fn_ELDAHFKIIEJ; };
    ::System::Void ELDAHFKIIEJ(::Il2CppObject* a1, ::DHCNPPICIAO* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::Int32 a6, ::Il2CppList<::System::UInt32>** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_ELDAHFKIIEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::DHCNPPICIAO*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_ELDAHFKIIEJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DMIGKJLHDHG = ::System::Void (*)(void*, ::Il2CppObject*, ::DHCNPPICIAO*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_DMIGKJLHDHG { static constexpr ::std::uintptr_t rva = 0xCE3CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIGKJLHDHG"; using Fn = Fn_DMIGKJLHDHG; };
    ::System::Void DMIGKJLHDHG(::Il2CppObject* a1, ::DHCNPPICIAO* a2, ::System::Int32 a3, ::Il2CppList<::System::UInt32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_DMIGKJLHDHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::DHCNPPICIAO*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_DMIGKJLHDHG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CCDOBNNEAIN = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_CCDOBNNEAIN { static constexpr ::std::uintptr_t rva = 0xCE3E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCDOBNNEAIN"; using Fn = Fn_CCDOBNNEAIN; };
    ::System::Void CCDOBNNEAIN(::Il2CppObject* a1, ::Il2CppList<::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_CCDOBNNEAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_CCDOBNNEAIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HEKGDPFLEII = ::System::Void (*)(void*, ::RPG::GameCore::SoundBankLookUpConfig*, const ::MethodInfo*);
    struct Hook_HEKGDPFLEII { static constexpr ::std::uintptr_t rva = 0xCE3C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEKGDPFLEII"; using Fn = Fn_HEKGDPFLEII; };
    ::System::Void HEKGDPFLEII(::RPG::GameCore::SoundBankLookUpConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_HEKGDPFLEII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SoundBankLookUpConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_HEKGDPFLEII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNHALPCGMME = ::System::Void (*)(void*, ::DFKFAIOPKLN*, ::RPG::GameCore::GroupLookUpConfig*, const ::MethodInfo*);
    struct Hook_LNHALPCGMME { static constexpr ::std::uintptr_t rva = 0xCE3ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNHALPCGMME"; using Fn = Fn_LNHALPCGMME; };
    ::System::Void LNHALPCGMME(::DFKFAIOPKLN* a1, ::RPG::GameCore::GroupLookUpConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_LNHALPCGMME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFKFAIOPKLN*, ::RPG::GameCore::GroupLookUpConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_LNHALPCGMME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPBJHNBJBMC = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EPBJHNBJBMC { static constexpr ::std::uintptr_t rva = 0xCE3F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBJHNBJBMC"; using Fn = Fn_EPBJHNBJBMC; };
    static ::System::Boolean EPBJHNBJBMC(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_EPBJHNBJBMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_EPBJHNBJBMC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HELJAAAOGCF = ::KPNFHKGKPGL* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HELJAAAOGCF { static constexpr ::std::uintptr_t rva = 0xCE3F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HELJAAAOGCF"; using Fn = Fn_HELJAAAOGCF; };
    static ::KPNFHKGKPGL* HELJAAAOGCF(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGBNGONIKP_HELJAAAOGCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPNFHKGKPGL* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGBNGONIKP_HELJAAAOGCF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNGBNGONIKP) == 0x18, "BNGBNGONIKP size mismatch");
static_assert(offsetof(BNGBNGONIKP, PNPLBCHOALH) == 0x10, "BNGBNGONIKP.PNPLBCHOALH offset mismatch");
UNITYSDK_DIAG_POP
