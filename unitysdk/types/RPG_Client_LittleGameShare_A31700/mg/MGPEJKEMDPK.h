#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGPEJKEMDPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E711B90)
#define MGPEJKEMDPK_AIKDAHGHDEI_OFFSET UNITYSDK_OFFSET(0x1E711C70)
#define MGPEJKEMDPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E711CE0)
#define MGPEJKEMDPK_CFFJKMHBMOO_OFFSET UNITYSDK_OFFSET(0x1E711DB0)
#define MGPEJKEMDPK_KIAGEGJCPAK_OFFSET UNITYSDK_OFFSET(0x1E711E60)
#define MGPEJKEMDPK_DPAMNCLDNLI_OFFSET UNITYSDK_OFFSET(0x1E711EC0)
#define MGPEJKEMDPK_NENLPBDFKJA_OFFSET UNITYSDK_OFFSET(0x1E711F90)
#define MGPEJKEMDPK_GJIHIJNKIHF_OFFSET UNITYSDK_OFFSET(0x1E712100)
#define MGPEJKEMDPK_DBPMBODGAHO_OFFSET UNITYSDK_OFFSET(0x1E712120)
#define MGPEJKEMDPK_KICNCHJMFNB_OFFSET UNITYSDK_OFFSET(0x1E712140)
#define MGPEJKEMDPK_PCHAMOCLBBD_OFFSET UNITYSDK_OFFSET(0x1E712160)
#define MGPEJKEMDPK_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x1E712170)

namespace offsets {
struct MGPEJKEMDPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38560u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x10u;
    static constexpr ::std::size_t kField_OLPNJHPNJNG = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_FEMHOGGGPIG = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_NDHHEFKHPLE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E711B90u;
    static constexpr ::std::uintptr_t kRva_AIKDAHGHDEI = 0x1E711C70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E711CE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CFFJKMHBMOO = 0x1E711DB0u;
    static constexpr ::std::uintptr_t kRva_KIAGEGJCPAK = 0x1E711E60u;
    static constexpr ::std::uintptr_t kRva_DPAMNCLDNLI = 0x1E711EC0u;
    static constexpr ::std::uintptr_t kRva_NENLPBDFKJA = 0x1E711F90u;
    static constexpr ::std::uintptr_t kRva_GJIHIJNKIHF = 0x1E712100u;
    static constexpr ::std::uintptr_t kRva_DBPMBODGAHO = 0x1E712120u;
    static constexpr ::std::uintptr_t kRva_KICNCHJMFNB = 0x1E712140u;
    static constexpr ::std::uintptr_t kRva_PCHAMOCLBBD = 0x1E712160u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x1E712170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGPEJKEMDPK_TypeDefinitionIndex = 38560u;
#pragma pack(push, 1)
class MGPEJKEMDPK : public ::Il2CppObject {
public:
    ::GKDAANCFPGO* DLNIGFGLPLJ; // 0x10
    ::DJPBAKPBELL* OLPNJHPNJNG; // 0x18
    ::RPG::GameCore::StateTreeTransitionConfig* OFKGLJOAMLD; // 0x20
    ::System::String* FEMHOGGGPIG; // 0x28
    ::PAPOPANPGIJ* DDDNLILNMKA; // 0x30
    ::System::Single NDHHEFKHPLE; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StateTreeTransitionConfig*, ::PAPOPANPGIJ*, ::GKDAANCFPGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E711B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StateTreeTransitionConfig* a1, ::PAPOPANPGIJ* a2, ::GKDAANCFPGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StateTreeTransitionConfig*, ::PAPOPANPGIJ*, ::GKDAANCFPGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AIKDAHGHDEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIKDAHGHDEI { static constexpr ::std::uintptr_t rva = 0x1E711C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKDAHGHDEI"; using Fn = Fn_AIKDAHGHDEI; };
    ::System::Void AIKDAHGHDEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_AIKDAHGHDEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_AIKDAHGHDEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E711CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CFFJKMHBMOO = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CFFJKMHBMOO { static constexpr ::std::uintptr_t rva = 0x1E711DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFFJKMHBMOO"; using Fn = Fn_CFFJKMHBMOO; };
    ::System::Boolean CFFJKMHBMOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_CFFJKMHBMOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_CFFJKMHBMOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIAGEGJCPAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KIAGEGJCPAK { static constexpr ::std::uintptr_t rva = 0x1E711E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIAGEGJCPAK"; using Fn = Fn_KIAGEGJCPAK; };
    ::System::Boolean KIAGEGJCPAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_KIAGEGJCPAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_KIAGEGJCPAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPAMNCLDNLI = ::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::TaskState, const ::MethodInfo*);
    struct Hook_DPAMNCLDNLI { static constexpr ::std::uintptr_t rva = 0x1E711EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPAMNCLDNLI"; using Fn = Fn_DPAMNCLDNLI; };
    ::System::Boolean DPAMNCLDNLI(::RPG::Client::LittleGameShare::TaskState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_DPAMNCLDNLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::TaskState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_DPAMNCLDNLI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NENLPBDFKJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NENLPBDFKJA { static constexpr ::std::uintptr_t rva = 0x1E711F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NENLPBDFKJA"; using Fn = Fn_NENLPBDFKJA; };
    ::System::Void NENLPBDFKJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_NENLPBDFKJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_NENLPBDFKJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJIHIJNKIHF = ::RPG::GameCore::StateTreeTransitionTriggerType (*)(void*, const ::MethodInfo*);
    struct Hook_GJIHIJNKIHF { static constexpr ::std::uintptr_t rva = 0x1E712100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIHIJNKIHF"; using Fn = Fn_GJIHIJNKIHF; };
    ::RPG::GameCore::StateTreeTransitionTriggerType GJIHIJNKIHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_GJIHIJNKIHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StateTreeTransitionTriggerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_GJIHIJNKIHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBPMBODGAHO = ::RPG::GameCore::StateTreeTransitionToType (*)(void*, const ::MethodInfo*);
    struct Hook_DBPMBODGAHO { static constexpr ::std::uintptr_t rva = 0x1E712120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBPMBODGAHO"; using Fn = Fn_DBPMBODGAHO; };
    ::RPG::GameCore::StateTreeTransitionToType DBPMBODGAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_DBPMBODGAHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StateTreeTransitionToType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_DBPMBODGAHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KICNCHJMFNB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KICNCHJMFNB { static constexpr ::std::uintptr_t rva = 0x1E712140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KICNCHJMFNB"; using Fn = Fn_KICNCHJMFNB; };
    ::System::String* KICNCHJMFNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_KICNCHJMFNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_KICNCHJMFNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCHAMOCLBBD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PCHAMOCLBBD { static constexpr ::std::uintptr_t rva = 0x1E712160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCHAMOCLBBD"; using Fn = Fn_PCHAMOCLBBD; };
    ::System::String* PCHAMOCLBBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_PCHAMOCLBBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_PCHAMOCLBBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::GKDAANCFPGO* (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x1E712170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::GKDAANCFPGO* BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGPEJKEMDPK_BGDKFHEBDFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKDAANCFPGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGPEJKEMDPK_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGPEJKEMDPK) == 0x40, "MGPEJKEMDPK size mismatch");
static_assert(offsetof(MGPEJKEMDPK, DLNIGFGLPLJ) == 0x10, "MGPEJKEMDPK.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(MGPEJKEMDPK, OLPNJHPNJNG) == 0x18, "MGPEJKEMDPK.OLPNJHPNJNG offset mismatch");
static_assert(offsetof(MGPEJKEMDPK, OFKGLJOAMLD) == 0x20, "MGPEJKEMDPK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MGPEJKEMDPK, FEMHOGGGPIG) == 0x28, "MGPEJKEMDPK.FEMHOGGGPIG offset mismatch");
static_assert(offsetof(MGPEJKEMDPK, DDDNLILNMKA) == 0x30, "MGPEJKEMDPK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MGPEJKEMDPK, NDHHEFKHPLE) == 0x38, "MGPEJKEMDPK.NDHHEFKHPLE offset mismatch");
UNITYSDK_DIAG_POP
