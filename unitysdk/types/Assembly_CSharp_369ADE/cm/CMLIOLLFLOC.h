#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMLIOLLFLOC_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDBCA0)
#define CMLIOLLFLOC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEFDB1F0)
#define CMLIOLLFLOC_BPNMABIFCAC_OFFSET UNITYSDK_OFFSET(0xEFDB350)
#define CMLIOLLFLOC_PHAMPDPFEGP_OFFSET UNITYSDK_OFFSET(0xEFDB840)
#define CMLIOLLFLOC_KGEHFCPMCNM_OFFSET UNITYSDK_OFFSET(0xEFDB250)
#define CMLIOLLFLOC_GGIBLFOHHAE_OFFSET UNITYSDK_OFFSET(0xEFDBAA0)
#define CMLIOLLFLOC_DALCAJNEHPK_OFFSET UNITYSDK_OFFSET(0xEFDBB30)
#define CMLIOLLFLOC_JMHCFBNBAHL_OFFSET UNITYSDK_OFFSET(0xEFDBBC0)
#define CMLIOLLFLOC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xEFDBC40)
#define CMLIOLLFLOC_ECEGFBEAJHO_OFFSET UNITYSDK_OFFSET(0xEFDBA30)
#define CMLIOLLFLOC_ECEGFBEAJHO_OFFSET_2 UNITYSDK_OFFSET(0xEFDB640)
#define CMLIOLLFLOC_BMMPDPGJPKM_OFFSET UNITYSDK_OFFSET(0xEFDB5D0)
#define CMLIOLLFLOC_BMNLKALFHDN_OFFSET UNITYSDK_OFFSET(0xEFDB8D0)

namespace offsets {
struct CMLIOLLFLOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83443u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAGDLLOKNNJ = 0x10u;
    static constexpr ::std::size_t kField_CMMAGFGDHIH = 0x18u;
    static constexpr ::std::size_t kField_LLPDOGJNKIM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFDBCA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEFDB1F0u;
    static constexpr ::std::uintptr_t kRva_BPNMABIFCAC = 0xEFDB350u;
    static constexpr ::std::uintptr_t kRva_PHAMPDPFEGP = 0xEFDB840u;
    static constexpr ::std::uintptr_t kRva_KGEHFCPMCNM = 0xEFDB250u;
    static constexpr ::std::uintptr_t kRva_GGIBLFOHHAE = 0xEFDBAA0u;
    static constexpr ::std::uintptr_t kRva_DALCAJNEHPK = 0xEFDBB30u;
    static constexpr ::std::uintptr_t kRva_JMHCFBNBAHL = 0xEFDBBC0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xEFDBC40u;
    static constexpr ::std::uintptr_t kRva_ECEGFBEAJHO = 0xEFDBA30u;
    static constexpr ::std::uintptr_t kRva_ECEGFBEAJHO_2 = 0xEFDB640u;
    static constexpr ::std::uintptr_t kRva_BMMPDPGJPKM = 0xEFDB5D0u;
    static constexpr ::std::uintptr_t kRva_BMNLKALFHDN = 0xEFDB8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMLIOLLFLOC_TypeDefinitionIndex = 83443u;
#pragma pack(push, 1)
class CMLIOLLFLOC : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelAreaManager* LAGDLLOKNNJ; // 0x10
    ::RPG::GameCore::AnchorInfo* CMMAGFGDHIH; // 0x18
    ::System::Boolean LLPDOGJNKIM; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFDBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEFDB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::LevelAreaManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPNMABIFCAC = ::System::Boolean (*)(void*, ::RPG::GameCore::AnchorInfo*, ::RPG::GameCore::VCameraBlendType, ::System::Single, const ::MethodInfo*);
    struct Hook_BPNMABIFCAC { static constexpr ::std::uintptr_t rva = 0xEFDB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNMABIFCAC"; using Fn = Fn_BPNMABIFCAC; };
    ::System::Boolean BPNMABIFCAC(::RPG::GameCore::AnchorInfo* a1, ::RPG::GameCore::VCameraBlendType a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_BPNMABIFCAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AnchorInfo*, ::RPG::GameCore::VCameraBlendType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_BPNMABIFCAC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PHAMPDPFEGP = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_PHAMPDPFEGP { static constexpr ::std::uintptr_t rva = 0xEFDB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHAMPDPFEGP"; using Fn = Fn_PHAMPDPFEGP; };
    ::System::Void PHAMPDPFEGP(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_PHAMPDPFEGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_PHAMPDPFEGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGEHFCPMCNM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KGEHFCPMCNM { static constexpr ::std::uintptr_t rva = 0xEFDB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGEHFCPMCNM"; using Fn = Fn_KGEHFCPMCNM; };
    ::System::Void KGEHFCPMCNM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_KGEHFCPMCNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_KGEHFCPMCNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGIBLFOHHAE = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_GGIBLFOHHAE { static constexpr ::std::uintptr_t rva = 0xEFDBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGIBLFOHHAE"; using Fn = Fn_GGIBLFOHHAE; };
    ::Cinemachine::CinemachineVirtualCamera* GGIBLFOHHAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_GGIBLFOHHAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_GGIBLFOHHAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DALCAJNEHPK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DALCAJNEHPK { static constexpr ::std::uintptr_t rva = 0xEFDBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALCAJNEHPK"; using Fn = Fn_DALCAJNEHPK; };
    ::System::Void DALCAJNEHPK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_DALCAJNEHPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_DALCAJNEHPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMHCFBNBAHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMHCFBNBAHL { static constexpr ::std::uintptr_t rva = 0xEFDBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMHCFBNBAHL"; using Fn = Fn_JMHCFBNBAHL; };
    ::System::Void JMHCFBNBAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_JMHCFBNBAHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_JMHCFBNBAHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xEFDBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECEGFBEAJHO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ECEGFBEAJHO { static constexpr ::std::uintptr_t rva = 0xEFDBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEGFBEAJHO"; using Fn = Fn_ECEGFBEAJHO; };
    ::System::Void ECEGFBEAJHO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_ECEGFBEAJHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_ECEGFBEAJHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECEGFBEAJHO_2 = ::System::Void (*)(void*, ::RPG::GameCore::VCameraBlendType, ::System::Single, const ::MethodInfo*);
    struct Hook_ECEGFBEAJHO_2 { static constexpr ::std::uintptr_t rva = 0xEFDB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEGFBEAJHO"; using Fn = Fn_ECEGFBEAJHO_2; };
    ::System::Void ECEGFBEAJHO_2(::RPG::GameCore::VCameraBlendType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_ECEGFBEAJHO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VCameraBlendType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_ECEGFBEAJHO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMMPDPGJPKM = ::System::Boolean (*)(::RPG::GameCore::VCameraBlendType, ::System::Single, const ::MethodInfo*);
    struct Hook_BMMPDPGJPKM { static constexpr ::std::uintptr_t rva = 0xEFDB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMMPDPGJPKM"; using Fn = Fn_BMMPDPGJPKM; };
    static ::System::Boolean BMMPDPGJPKM(::RPG::GameCore::VCameraBlendType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_BMMPDPGJPKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::VCameraBlendType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_BMMPDPGJPKM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BMNLKALFHDN = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_BMNLKALFHDN { static constexpr ::std::uintptr_t rva = 0xEFDB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMNLKALFHDN"; using Fn = Fn_BMNLKALFHDN; };
    static ::System::Void BMNLKALFHDN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLIOLLFLOC_BMNLKALFHDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLIOLLFLOC_BMNLKALFHDN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMLIOLLFLOC) == 0x28, "CMLIOLLFLOC size mismatch");
static_assert(offsetof(CMLIOLLFLOC, LAGDLLOKNNJ) == 0x10, "CMLIOLLFLOC.LAGDLLOKNNJ offset mismatch");
static_assert(offsetof(CMLIOLLFLOC, CMMAGFGDHIH) == 0x18, "CMLIOLLFLOC.CMMAGFGDHIH offset mismatch");
static_assert(offsetof(CMLIOLLFLOC, LLPDOGJNKIM) == 0x20, "CMLIOLLFLOC.LLPDOGJNKIM offset mismatch");
UNITYSDK_DIAG_POP
