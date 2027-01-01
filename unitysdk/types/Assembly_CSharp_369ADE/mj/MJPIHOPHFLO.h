#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJPIHOPHFLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9C7CE0)
#define MJPIHOPHFLO_NNDKMBNANNF_OFFSET UNITYSDK_OFFSET(0xC9C5420)
#define MJPIHOPHFLO_LMGFCDADEDC_OFFSET UNITYSDK_OFFSET(0xC9C5470)
#define MJPIHOPHFLO_GDMBLLICIDI_OFFSET UNITYSDK_OFFSET(0xC9C59E0)
#define MJPIHOPHFLO_IHLPFGJEPCN_OFFSET UNITYSDK_OFFSET(0xC9C62C0)
#define MJPIHOPHFLO_IOHAPJJCNBM_OFFSET UNITYSDK_OFFSET(0xC9C6830)
#define MJPIHOPHFLO_NDPMCFINKOG_OFFSET UNITYSDK_OFFSET(0xC9C7110)
#define MJPIHOPHFLO_CKCKPIECIGG_OFFSET UNITYSDK_OFFSET(0xC9C7800)

namespace offsets {
struct MJPIHOPHFLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64389u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBFGLENMBOA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9C7CE0u;
    static constexpr ::std::uintptr_t kRva_NNDKMBNANNF = 0xC9C5420u;
    static constexpr ::std::uintptr_t kRva_LMGFCDADEDC = 0xC9C5470u;
    static constexpr ::std::uintptr_t kRva_GDMBLLICIDI = 0xC9C59E0u;
    static constexpr ::std::uintptr_t kRva_IHLPFGJEPCN = 0xC9C62C0u;
    static constexpr ::std::uintptr_t kRva_IOHAPJJCNBM = 0xC9C6830u;
    static constexpr ::std::uintptr_t kRva_NDPMCFINKOG = 0xC9C7110u;
    static constexpr ::std::uintptr_t kRva_CKCKPIECIGG = 0xC9C7800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJPIHOPHFLO_TypeDefinitionIndex = 64389u;
#pragma pack(push, 1)
class MJPIHOPHFLO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>* HBFGLENMBOA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9C7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPIHOPHFLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPIHOPHFLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNDKMBNANNF = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>**, const ::MethodInfo*);
    struct Hook_NNDKMBNANNF { static constexpr ::std::uintptr_t rva = 0xC9C5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDKMBNANNF"; using Fn = Fn_NNDKMBNANNF; };
    ::System::Void NNDKMBNANNF(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPIHOPHFLO_NNDKMBNANNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPIHOPHFLO_NNDKMBNANNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMGFCDADEDC = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>**, const ::MethodInfo*);
    struct Hook_LMGFCDADEDC { static constexpr ::std::uintptr_t rva = 0xC9C5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMGFCDADEDC"; using Fn = Fn_LMGFCDADEDC; };
    ::System::Void LMGFCDADEDC(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPIHOPHFLO_LMGFCDADEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPIHOPHFLO_LMGFCDADEDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDMBLLICIDI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>**, const ::MethodInfo*);
    struct Hook_GDMBLLICIDI { static constexpr ::std::uintptr_t rva = 0xC9C59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDMBLLICIDI"; using Fn = Fn_GDMBLLICIDI; };
    ::System::Void GDMBLLICIDI(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPIHOPHFLO_GDMBLLICIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPIHOPHFLO_GDMBLLICIDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHLPFGJEPCN = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>**, const ::MethodInfo*);
    struct Hook_IHLPFGJEPCN { static constexpr ::std::uintptr_t rva = 0xC9C62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLPFGJEPCN"; using Fn = Fn_IHLPFGJEPCN; };
    ::System::Void IHLPFGJEPCN(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPIHOPHFLO_IHLPFGJEPCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPIHOPHFLO_IHLPFGJEPCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOHAPJJCNBM = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>**, const ::MethodInfo*);
    struct Hook_IOHAPJJCNBM { static constexpr ::std::uintptr_t rva = 0xC9C6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOHAPJJCNBM"; using Fn = Fn_IOHAPJJCNBM; };
    ::System::Void IOHAPJJCNBM(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPIHOPHFLO_IOHAPJJCNBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmPhase*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPIHOPHFLO_IOHAPJJCNBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDPMCFINKOG = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>**, const ::MethodInfo*);
    struct Hook_NDPMCFINKOG { static constexpr ::std::uintptr_t rva = 0xC9C7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPMCFINKOG"; using Fn = Fn_NDPMCFINKOG; };
    ::System::Void NDPMCFINKOG(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPIHOPHFLO_NDPMCFINKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPIHOPHFLO_NDPMCFINKOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKCKPIECIGG = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmSong*>**, const ::MethodInfo*);
    struct Hook_CKCKPIECIGG { static constexpr ::std::uintptr_t rva = 0xC9C7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCKPIECIGG"; using Fn = Fn_CKCKPIECIGG; };
    ::System::Void CKCKPIECIGG(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmSong*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJPIHOPHFLO_CKCKPIECIGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmSong*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJPIHOPHFLO_CKCKPIECIGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJPIHOPHFLO) == 0x18, "MJPIHOPHFLO size mismatch");
static_assert(offsetof(MJPIHOPHFLO, HBFGLENMBOA) == 0x10, "MJPIHOPHFLO.HBFGLENMBOA offset mismatch");
UNITYSDK_DIAG_POP
