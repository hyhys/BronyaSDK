#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DOBDMMLFKDL_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8D070)
#define DOBDMMLFKDL_CCMIKLANPPL_OFFSET UNITYSDK_OFFSET(0x13E8D200)
#define DOBDMMLFKDL_PFJPIPEHMMH_OFFSET UNITYSDK_OFFSET(0x13E8D0B0)
#define DOBDMMLFKDL_BHJAKPIEFDG_OFFSET UNITYSDK_OFFSET(0x13E8D3D0)
#define DOBDMMLFKDL_KFNNBMIFKCP_OFFSET UNITYSDK_OFFSET(0x13E8D2C0)
#define DOBDMMLFKDL_DEMCMJMEBOG_OFFSET UNITYSDK_OFFSET(0x13E8D4D0)
#define DOBDMMLFKDL_FHGKLMABMOH_OFFSET UNITYSDK_OFFSET(0x13E8D780)
#define DOBDMMLFKDL_GKAMFFLNMON_OFFSET UNITYSDK_OFFSET(0x13E8D430)
#define DOBDMMLFKDL_PIMOGOHKEOC_OFFSET UNITYSDK_OFFSET(0x13E8D7E0)
#define DOBDMMLFKDL_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x13E8D8E0)
#define DOBDMMLFKDL_CALAADAOBEF_OFFSET UNITYSDK_OFFSET(0x13E8D930)
#define DOBDMMLFKDL_BCKNHMHNFLL_OFFSET UNITYSDK_OFFSET(0x13E8D9F0)

namespace offsets {
struct DOBDMMLFKDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83659u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBDKBLPAHEL = 0x10u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x18u;
    static constexpr ::std::size_t kField_KMBHJOPDEJK = 0x20u;
    static constexpr ::std::size_t kField_GNGICBBHKEJ = 0x28u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x30u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x3Cu;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8D070u;
    static constexpr ::std::uintptr_t kRva_CCMIKLANPPL = 0x13E8D200u;
    static constexpr ::std::uintptr_t kRva_PFJPIPEHMMH = 0x13E8D0B0u;
    static constexpr ::std::uintptr_t kRva_BHJAKPIEFDG = 0x13E8D3D0u;
    static constexpr ::std::uintptr_t kRva_KFNNBMIFKCP = 0x13E8D2C0u;
    static constexpr ::std::uintptr_t kRva_DEMCMJMEBOG = 0x13E8D4D0u;
    static constexpr ::std::uintptr_t kRva_FHGKLMABMOH = 0x13E8D780u;
    static constexpr ::std::uintptr_t kRva_GKAMFFLNMON = 0x13E8D430u;
    static constexpr ::std::uintptr_t kRva_PIMOGOHKEOC = 0x13E8D7E0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x13E8D8E0u;
    static constexpr ::std::uintptr_t kRva_CALAADAOBEF = 0x13E8D930u;
    static constexpr ::std::uintptr_t kRva_BCKNHMHNFLL = 0x13E8D9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOBDMMLFKDL_TypeDefinitionIndex = 83659u;
#pragma pack(push, 1)
class DOBDMMLFKDL : public ::Il2CppObject {
public:
    ::UnityEngine::Collider* GBDKBLPAHEL; // 0x10
    ::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard* MIPPNCGOJNM; // 0x18
    ::UnityEngine::Transform* KMBHJOPDEJK; // 0x20
    ::UnityEngine::GameObject* GNGICBBHKEJ; // 0x28
    ::UnityEngine::Vector3 GNPBGAKIAHM; // 0x30
    ::UnityEngine::Vector3 KNGEKPKBIDK; // 0x3C
    ::System::Boolean FMNEEONAMNO; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard*, ::UnityEngine::Vector3, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard*, ::UnityEngine::Vector3, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CCMIKLANPPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCMIKLANPPL { static constexpr ::std::uintptr_t rva = 0x13E8D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMIKLANPPL"; using Fn = Fn_CCMIKLANPPL; };
    ::System::Void CCMIKLANPPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_CCMIKLANPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_CCMIKLANPPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFJPIPEHMMH = ::System::Void (*)(void*, ::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard*, const ::MethodInfo*);
    struct Hook_PFJPIPEHMMH { static constexpr ::std::uintptr_t rva = 0x13E8D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJPIPEHMMH"; using Fn = Fn_PFJPIPEHMMH; };
    ::System::Void PFJPIPEHMMH(::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_PFJPIPEHMMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CoilPuzzle::RigCoilPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_PFJPIPEHMMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHJAKPIEFDG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BHJAKPIEFDG { static constexpr ::std::uintptr_t rva = 0x13E8D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHJAKPIEFDG"; using Fn = Fn_BHJAKPIEFDG; };
    ::System::Void BHJAKPIEFDG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_BHJAKPIEFDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_BHJAKPIEFDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFNNBMIFKCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFNNBMIFKCP { static constexpr ::std::uintptr_t rva = 0x13E8D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFNNBMIFKCP"; using Fn = Fn_KFNNBMIFKCP; };
    ::System::Void KFNNBMIFKCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_KFNNBMIFKCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_KFNNBMIFKCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEMCMJMEBOG = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DEMCMJMEBOG { static constexpr ::std::uintptr_t rva = 0x13E8D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMCMJMEBOG"; using Fn = Fn_DEMCMJMEBOG; };
    ::System::Void DEMCMJMEBOG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_DEMCMJMEBOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_DEMCMJMEBOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHGKLMABMOH = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FHGKLMABMOH { static constexpr ::std::uintptr_t rva = 0x13E8D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGKLMABMOH"; using Fn = Fn_FHGKLMABMOH; };
    ::UnityEngine::Vector3 FHGKLMABMOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_FHGKLMABMOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_FHGKLMABMOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKAMFFLNMON = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GKAMFFLNMON { static constexpr ::std::uintptr_t rva = 0x13E8D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKAMFFLNMON"; using Fn = Fn_GKAMFFLNMON; };
    ::UnityEngine::Vector3 GKAMFFLNMON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_GKAMFFLNMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_GKAMFFLNMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIMOGOHKEOC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PIMOGOHKEOC { static constexpr ::std::uintptr_t rva = 0x13E8D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMOGOHKEOC"; using Fn = Fn_PIMOGOHKEOC; };
    ::UnityEngine::Vector3 PIMOGOHKEOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_PIMOGOHKEOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_PIMOGOHKEOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x13E8D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CALAADAOBEF = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CALAADAOBEF { static constexpr ::std::uintptr_t rva = 0x13E8D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALAADAOBEF"; using Fn = Fn_CALAADAOBEF; };
    ::System::Void CALAADAOBEF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_CALAADAOBEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_CALAADAOBEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCKNHMHNFLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCKNHMHNFLL { static constexpr ::std::uintptr_t rva = 0x13E8D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKNHMHNFLL"; using Fn = Fn_BCKNHMHNFLL; };
    ::System::Void BCKNHMHNFLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBDMMLFKDL_BCKNHMHNFLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBDMMLFKDL_BCKNHMHNFLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOBDMMLFKDL) == 0x50, "DOBDMMLFKDL size mismatch");
static_assert(offsetof(DOBDMMLFKDL, GBDKBLPAHEL) == 0x10, "DOBDMMLFKDL.GBDKBLPAHEL offset mismatch");
static_assert(offsetof(DOBDMMLFKDL, MIPPNCGOJNM) == 0x18, "DOBDMMLFKDL.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(DOBDMMLFKDL, KMBHJOPDEJK) == 0x20, "DOBDMMLFKDL.KMBHJOPDEJK offset mismatch");
static_assert(offsetof(DOBDMMLFKDL, GNGICBBHKEJ) == 0x28, "DOBDMMLFKDL.GNGICBBHKEJ offset mismatch");
static_assert(offsetof(DOBDMMLFKDL, GNPBGAKIAHM) == 0x30, "DOBDMMLFKDL.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(DOBDMMLFKDL, KNGEKPKBIDK) == 0x3C, "DOBDMMLFKDL.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(DOBDMMLFKDL, FMNEEONAMNO) == 0x48, "DOBDMMLFKDL.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
