#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BCMOLHGOPEK_CTOR_OFFSET UNITYSDK_OFFSET(0xBB142D0)
#define BCMOLHGOPEK_CHBDNKMADFL_OFFSET UNITYSDK_OFFSET(0xBB13CF0)
#define BCMOLHGOPEK_HKMJOOJHAFE_OFFSET UNITYSDK_OFFSET(0xBB13DA0)
#define BCMOLHGOPEK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBB14270)
#define BCMOLHGOPEK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBB142E0)
#define BCMOLHGOPEK_PPAFKECMFMK_OFFSET UNITYSDK_OFFSET(0xBB14B90)
#define BCMOLHGOPEK_DPENHEIDONJ_OFFSET UNITYSDK_OFFSET(0xBB14D90)
#define BCMOLHGOPEK_PFDMFNEKDLI_OFFSET UNITYSDK_OFFSET(0xBB14F00)
#define BCMOLHGOPEK_AGGPNLACJFM_OFFSET UNITYSDK_OFFSET(0xBB15120)
#define BCMOLHGOPEK_OKBIBFFCMCA_OFFSET UNITYSDK_OFFSET(0xBB149A0)
#define BCMOLHGOPEK_CCBMKEMOANA_OFFSET UNITYSDK_OFFSET(0xBB14170)
#define BCMOLHGOPEK_AAEKOAMHBPP_OFFSET UNITYSDK_OFFSET(0xBB141F0)
#define BCMOLHGOPEK_PCHGGBNJBNK_OFFSET UNITYSDK_OFFSET(0xBB14920)
#define BCMOLHGOPEK_FPMOEHJELID_OFFSET UNITYSDK_OFFSET(0xBB14120)
#define BCMOLHGOPEK_INNFIOKFHOG_OFFSET UNITYSDK_OFFSET(0xBB14AD0)
#define BCMOLHGOPEK_IBCJAJGDHMI_OFFSET UNITYSDK_OFFSET(0xBB14B50)

namespace offsets {
struct BCMOLHGOPEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78070u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKFIOMCJJKC = 0x10u;
    static constexpr ::std::size_t kField_MMFHLMOPIHG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB142D0u;
    static constexpr ::std::uintptr_t kRva_CHBDNKMADFL = 0xBB13CF0u;
    static constexpr ::std::uintptr_t kRva_HKMJOOJHAFE = 0xBB13DA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBB14270u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBB142E0u;
    static constexpr ::std::uintptr_t kRva_PPAFKECMFMK = 0xBB14B90u;
    static constexpr ::std::uintptr_t kRva_DPENHEIDONJ = 0xBB14D90u;
    static constexpr ::std::uintptr_t kRva_PFDMFNEKDLI = 0xBB14F00u;
    static constexpr ::std::uintptr_t kRva_AGGPNLACJFM = 0xBB15120u;
    static constexpr ::std::uintptr_t kRva_OKBIBFFCMCA = 0xBB149A0u;
    static constexpr ::std::uintptr_t kRva_CCBMKEMOANA = 0xBB14170u;
    static constexpr ::std::uintptr_t kRva_AAEKOAMHBPP = 0xBB141F0u;
    static constexpr ::std::uintptr_t kRva_PCHGGBNJBNK = 0xBB14920u;
    static constexpr ::std::uintptr_t kRva_FPMOEHJELID = 0xBB14120u;
    static constexpr ::std::uintptr_t kRva_INNFIOKFHOG = 0xBB14AD0u;
    static constexpr ::std::uintptr_t kRva_IBCJAJGDHMI = 0xBB14B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCMOLHGOPEK_TypeDefinitionIndex = 78070u;
#pragma pack(push, 1)
class BCMOLHGOPEK : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::FiveDim::Face* AKFIOMCJJKC; // 0x10
    ::JNJPJOPEDHP* MMFHLMOPIHG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JNJPJOPEDHP*, ::RPG::Client::NavMap::FiveDim::Face*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB142D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JNJPJOPEDHP* a1, ::RPG::Client::NavMap::FiveDim::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNJPJOPEDHP*, ::RPG::Client::NavMap::FiveDim::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHBDNKMADFL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CHBDNKMADFL { static constexpr ::std::uintptr_t rva = 0xBB13CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBDNKMADFL"; using Fn = Fn_CHBDNKMADFL; };
    ::UnityEngine::Vector3 CHBDNKMADFL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_CHBDNKMADFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_CHBDNKMADFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKMJOOJHAFE = ::UnityEngine::Vector3 (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*);
    struct Hook_HKMJOOJHAFE { static constexpr ::std::uintptr_t rva = 0xBB13DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKMJOOJHAFE"; using Fn = Fn_HKMJOOJHAFE; };
    ::UnityEngine::Vector3 HKMJOOJHAFE(::EHLMPJIELJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_HKMJOOJHAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_HKMJOOJHAFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BCMOLHGOPEK* (*)(::JNJPJOPEDHP*, ::RPG::Client::NavMap::FiveDim::Face*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBB14270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BCMOLHGOPEK* BPLPBPMEODA(::JNJPJOPEDHP* a1, ::RPG::Client::NavMap::FiveDim::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCMOLHGOPEK* (*)(::JNJPJOPEDHP*, ::RPG::Client::NavMap::FiveDim::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBB142E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPAFKECMFMK = ::System::Void (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*);
    struct Hook_PPAFKECMFMK { static constexpr ::std::uintptr_t rva = 0xBB14B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPAFKECMFMK"; using Fn = Fn_PPAFKECMFMK; };
    ::System::Void PPAFKECMFMK(::EHLMPJIELJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_PPAFKECMFMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_PPAFKECMFMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPENHEIDONJ = ::System::Void (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*);
    struct Hook_DPENHEIDONJ { static constexpr ::std::uintptr_t rva = 0xBB14D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPENHEIDONJ"; using Fn = Fn_DPENHEIDONJ; };
    ::System::Void DPENHEIDONJ(::EHLMPJIELJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_DPENHEIDONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_DPENHEIDONJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFDMFNEKDLI = ::System::Void (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*);
    struct Hook_PFDMFNEKDLI { static constexpr ::std::uintptr_t rva = 0xBB14F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFDMFNEKDLI"; using Fn = Fn_PFDMFNEKDLI; };
    ::System::Void PFDMFNEKDLI(::EHLMPJIELJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_PFDMFNEKDLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_PFDMFNEKDLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGGPNLACJFM = ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget* (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*);
    struct Hook_AGGPNLACJFM { static constexpr ::std::uintptr_t rva = 0xBB15120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGGPNLACJFM"; using Fn = Fn_AGGPNLACJFM; };
    ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget* AGGPNLACJFM(::EHLMPJIELJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_AGGPNLACJFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget* (*)(void*, ::EHLMPJIELJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_AGGPNLACJFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKBIBFFCMCA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OKBIBFFCMCA { static constexpr ::std::uintptr_t rva = 0xBB149A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKBIBFFCMCA"; using Fn = Fn_OKBIBFFCMCA; };
    ::System::UInt32 OKBIBFFCMCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_OKBIBFFCMCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_OKBIBFFCMCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCBMKEMOANA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CCBMKEMOANA { static constexpr ::std::uintptr_t rva = 0xBB14170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCBMKEMOANA"; using Fn = Fn_CCBMKEMOANA; };
    ::System::UInt32 CCBMKEMOANA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_CCBMKEMOANA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_CCBMKEMOANA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAEKOAMHBPP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AAEKOAMHBPP { static constexpr ::std::uintptr_t rva = 0xBB141F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAEKOAMHBPP"; using Fn = Fn_AAEKOAMHBPP; };
    ::System::UInt32 AAEKOAMHBPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_AAEKOAMHBPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_AAEKOAMHBPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCHGGBNJBNK = ::PLEODCMINJF* (*)(void*, const ::MethodInfo*);
    struct Hook_PCHGGBNJBNK { static constexpr ::std::uintptr_t rva = 0xBB14920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCHGGBNJBNK"; using Fn = Fn_PCHGGBNJBNK; };
    ::PLEODCMINJF* PCHGGBNJBNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_PCHGGBNJBNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLEODCMINJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_PCHGGBNJBNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPMOEHJELID = ::RPG::Client::NavMap::MapData* (*)(void*, const ::MethodInfo*);
    struct Hook_FPMOEHJELID { static constexpr ::std::uintptr_t rva = 0xBB14120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMOEHJELID"; using Fn = Fn_FPMOEHJELID; };
    ::RPG::Client::NavMap::MapData* FPMOEHJELID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_FPMOEHJELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MapData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_FPMOEHJELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INNFIOKFHOG = ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* (*)(void*, const ::MethodInfo*);
    struct Hook_INNFIOKFHOG { static constexpr ::std::uintptr_t rva = 0xBB14AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INNFIOKFHOG"; using Fn = Fn_INNFIOKFHOG; };
    ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* INNFIOKFHOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_INNFIOKFHOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::CartographyFiveDim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_INNFIOKFHOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBCJAJGDHMI = ::RPG::Client::NavMap::FiveDim::Face* (*)(void*, const ::MethodInfo*);
    struct Hook_IBCJAJGDHMI { static constexpr ::std::uintptr_t rva = 0xBB14B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCJAJGDHMI"; using Fn = Fn_IBCJAJGDHMI; };
    ::RPG::Client::NavMap::FiveDim::Face* IBCJAJGDHMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMOLHGOPEK_IBCJAJGDHMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::Face* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMOLHGOPEK_IBCJAJGDHMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCMOLHGOPEK) == 0x20, "BCMOLHGOPEK size mismatch");
static_assert(offsetof(BCMOLHGOPEK, AKFIOMCJJKC) == 0x10, "BCMOLHGOPEK.AKFIOMCJJKC offset mismatch");
static_assert(offsetof(BCMOLHGOPEK, MMFHLMOPIHG) == 0x18, "BCMOLHGOPEK.MMFHLMOPIHG offset mismatch");
UNITYSDK_DIAG_POP
