#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFLDDDHEAJO_CTOR_OFFSET UNITYSDK_OFFSET(0xD349E30)
#define PFLDDDHEAJO_JOMMGGHLFFO_OFFSET UNITYSDK_OFFSET(0xD349E80)
#define PFLDDDHEAJO_KKDHBKIFAAL_OFFSET UNITYSDK_OFFSET(0xD34A490)
#define PFLDDDHEAJO_ILNAAEBOJOL_OFFSET UNITYSDK_OFFSET(0xD34A4F0)
#define PFLDDDHEAJO_JAPHEDMPLFM_OFFSET UNITYSDK_OFFSET(0xD34A930)
#define PFLDDDHEAJO_DJCNJGGIBBG_OFFSET UNITYSDK_OFFSET(0xD34AF70)
#define PFLDDDHEAJO_AIMPLGGKOIA_OFFSET UNITYSDK_OFFSET(0xD34B080)
#define PFLDDDHEAJO_FCJDHLHACJH_OFFSET UNITYSDK_OFFSET(0xD34B140)
#define PFLDDDHEAJO_LLJAIKBFAGI_OFFSET UNITYSDK_OFFSET(0xD34B350)
#define PFLDDDHEAJO_IDKKDGJPEJB_OFFSET UNITYSDK_OFFSET(0xD34B1D0)
#define PFLDDDHEAJO_BPIBPDENHOI_OFFSET UNITYSDK_OFFSET(0xD34B3F0)
#define PFLDDDHEAJO_HCBJKFCOBAH_OFFSET UNITYSDK_OFFSET(0xD34A980)
#define PFLDDDHEAJO_FMBFMOKMBGG_OFFSET UNITYSDK_OFFSET(0xD34A3F0)

namespace offsets {
struct PFLDDDHEAJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85449u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD349E30u;
    static constexpr ::std::uintptr_t kRva_JOMMGGHLFFO = 0xD349E80u;
    static constexpr ::std::uintptr_t kRva_KKDHBKIFAAL = 0xD34A490u;
    static constexpr ::std::uintptr_t kRva_ILNAAEBOJOL = 0xD34A4F0u;
    static constexpr ::std::uintptr_t kRva_JAPHEDMPLFM = 0xD34A930u;
    static constexpr ::std::uintptr_t kRva_DJCNJGGIBBG = 0xD34AF70u;
    static constexpr ::std::uintptr_t kRva_AIMPLGGKOIA = 0xD34B080u;
    static constexpr ::std::uintptr_t kRva_FCJDHLHACJH = 0xD34B140u;
    static constexpr ::std::uintptr_t kRva_LLJAIKBFAGI = 0xD34B350u;
    static constexpr ::std::uintptr_t kRva_IDKKDGJPEJB = 0xD34B1D0u;
    static constexpr ::std::uintptr_t kRva_BPIBPDENHOI = 0xD34B3F0u;
    static constexpr ::std::uintptr_t kRva_HCBJKFCOBAH = 0xD34A980u;
    static constexpr ::std::uintptr_t kRva_FMBFMOKMBGG = 0xD34A3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFLDDDHEAJO_TypeDefinitionIndex = 85449u;
#pragma pack(push, 1)
class PFLDDDHEAJO : public ::Il2CppObject {
public:
    ::KGCEOOGCKGE* LBNAGLIGKIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGCEOOGCKGE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD349E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGCEOOGCKGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGCEOOGCKGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOMMGGHLFFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JOMMGGHLFFO { static constexpr ::std::uintptr_t rva = 0xD349E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOMMGGHLFFO"; using Fn = Fn_JOMMGGHLFFO; };
    ::System::Boolean JOMMGGHLFFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_JOMMGGHLFFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_JOMMGGHLFFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKDHBKIFAAL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKDHBKIFAAL { static constexpr ::std::uintptr_t rva = 0xD34A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKDHBKIFAAL"; using Fn = Fn_KKDHBKIFAAL; };
    ::System::Boolean KKDHBKIFAAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_KKDHBKIFAAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_KKDHBKIFAAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILNAAEBOJOL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILNAAEBOJOL { static constexpr ::std::uintptr_t rva = 0xD34A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILNAAEBOJOL"; using Fn = Fn_ILNAAEBOJOL; };
    ::System::UInt32 ILNAAEBOJOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_ILNAAEBOJOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_ILNAAEBOJOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAPHEDMPLFM = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_JAPHEDMPLFM { static constexpr ::std::uintptr_t rva = 0xD34A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAPHEDMPLFM"; using Fn = Fn_JAPHEDMPLFM; };
    ::RPG::Client::MainMissionData* JAPHEDMPLFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_JAPHEDMPLFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_JAPHEDMPLFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJCNJGGIBBG = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_DJCNJGGIBBG { static constexpr ::std::uintptr_t rva = 0xD34AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCNJGGIBBG"; using Fn = Fn_DJCNJGGIBBG; };
    ::RPG::Client::MainMissionData* DJCNJGGIBBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_DJCNJGGIBBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_DJCNJGGIBBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMPLGGKOIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIMPLGGKOIA { static constexpr ::std::uintptr_t rva = 0xD34B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMPLGGKOIA"; using Fn = Fn_AIMPLGGKOIA; };
    ::System::Void AIMPLGGKOIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_AIMPLGGKOIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_AIMPLGGKOIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCJDHLHACJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCJDHLHACJH { static constexpr ::std::uintptr_t rva = 0xD34B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJDHLHACJH"; using Fn = Fn_FCJDHLHACJH; };
    ::System::Void FCJDHLHACJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_FCJDHLHACJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_FCJDHLHACJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLJAIKBFAGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLJAIKBFAGI { static constexpr ::std::uintptr_t rva = 0xD34B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLJAIKBFAGI"; using Fn = Fn_LLJAIKBFAGI; };
    ::System::Void LLJAIKBFAGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_LLJAIKBFAGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_LLJAIKBFAGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDKKDGJPEJB = ::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_IDKKDGJPEJB { static constexpr ::std::uintptr_t rva = 0xD34B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDKKDGJPEJB"; using Fn = Fn_IDKKDGJPEJB; };
    ::System::Void IDKKDGJPEJB(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_IDKKDGJPEJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_IDKKDGJPEJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPIBPDENHOI = ::RPG::Client::SubMissionData* (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_BPIBPDENHOI { static constexpr ::std::uintptr_t rva = 0xD34B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPIBPDENHOI"; using Fn = Fn_BPIBPDENHOI; };
    ::RPG::Client::SubMissionData* BPIBPDENHOI(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_BPIBPDENHOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_BPIBPDENHOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCBJKFCOBAH = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_HCBJKFCOBAH { static constexpr ::std::uintptr_t rva = 0xD34A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCBJKFCOBAH"; using Fn = Fn_HCBJKFCOBAH; };
    ::RPG::Client::MainMissionData* HCBJKFCOBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_HCBJKFCOBAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_HCBJKFCOBAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMBFMOKMBGG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FMBFMOKMBGG { static constexpr ::std::uintptr_t rva = 0xD34A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMBFMOKMBGG"; using Fn = Fn_FMBFMOKMBGG; };
    ::System::Boolean FMBFMOKMBGG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLDDDHEAJO_FMBFMOKMBGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLDDDHEAJO_FMBFMOKMBGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFLDDDHEAJO) == 0x18, "PFLDDDHEAJO size mismatch");
static_assert(offsetof(PFLDDDHEAJO, LBNAGLIGKIO) == 0x10, "PFLDDDHEAJO.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
