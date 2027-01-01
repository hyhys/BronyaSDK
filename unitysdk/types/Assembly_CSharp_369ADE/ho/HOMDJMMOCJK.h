#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define HOMDJMMOCJK_CTOR_OFFSET UNITYSDK_OFFSET(0x178A0FC0)
#define HOMDJMMOCJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178A0FF0)
#define HOMDJMMOCJK_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x178A1050)
#define HOMDJMMOCJK_IHEMNKPNOOM_OFFSET UNITYSDK_OFFSET(0x178A1300)
#define HOMDJMMOCJK_MBANBMNIFDA_OFFSET UNITYSDK_OFFSET(0x178A1360)
#define HOMDJMMOCJK_NFDCJEIHOJH_OFFSET UNITYSDK_OFFSET(0x178A13F0)
#define HOMDJMMOCJK_OEFNOOMCIIH_OFFSET UNITYSDK_OFFSET(0x178A14A0)
#define HOMDJMMOCJK_DFLJMLKJPMC_OFFSET UNITYSDK_OFFSET(0x178A10E0)
#define HOMDJMMOCJK_GET_CURRENTPHASENAME_OFFSET UNITYSDK_OFFSET(0x178A1570)
#define HOMDJMMOCJK_SET_CURRENTPHASENAME_OFFSET UNITYSDK_OFFSET(0x178A1580)
#define HOMDJMMOCJK_GIELOHGOMOA_OFFSET UNITYSDK_OFFSET(0x178A1520)

namespace offsets {
struct HOMDJMMOCJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59318u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentPhaseName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MHEBFKKCHBF = 0x20u;
    static constexpr ::std::size_t kField_ONBJALLDAMB = 0x28u;
    static constexpr ::std::size_t kField_MNKMFKOLDNM = 0x30u;
    static constexpr ::std::size_t kField_OIIFKIJEFDA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A0FC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178A0FF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x178A1050u;
    static constexpr ::std::uintptr_t kRva_IHEMNKPNOOM = 0x178A1300u;
    static constexpr ::std::uintptr_t kRva_MBANBMNIFDA = 0x178A1360u;
    static constexpr ::std::uintptr_t kRva_NFDCJEIHOJH = 0x178A13F0u;
    static constexpr ::std::uintptr_t kRva_OEFNOOMCIIH = 0x178A14A0u;
    static constexpr ::std::uintptr_t kRva_DFLJMLKJPMC = 0x178A10E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPhaseName = 0x178A1570u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPhaseName = 0x178A1580u;
    static constexpr ::std::uintptr_t kRva_GIELOHGOMOA = 0x178A1520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOMDJMMOCJK_TypeDefinitionIndex = 59318u;
#pragma pack(push, 1)
class HOMDJMMOCJK : public ::RPG::GameCore::GameComponentBase {
public:
    ::System::String* m_CurrentPhaseName_k_u_BackingField; // 0x18
    ::RPG::GameCore::CharacterPhaseAnimConfig* MHEBFKKCHBF; // 0x20
    ::RPG::GameCore::CharacterPhaseAnimConfig* ONBJALLDAMB; // 0x28
    ::LCOMIBOIAPN* MNKMFKOLDNM; // 0x30
    ::System::Int32 OIIFKIJEFDA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178A0FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x178A1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHEMNKPNOOM = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::CharacterPhaseAnimConfig*, const ::MethodInfo*);
    struct Hook_IHEMNKPNOOM { static constexpr ::std::uintptr_t rva = 0x178A1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEMNKPNOOM"; using Fn = Fn_IHEMNKPNOOM; };
    ::System::Void IHEMNKPNOOM(::System::String* a1, ::RPG::GameCore::CharacterPhaseAnimConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_IHEMNKPNOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::CharacterPhaseAnimConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_IHEMNKPNOOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MBANBMNIFDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBANBMNIFDA { static constexpr ::std::uintptr_t rva = 0x178A1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBANBMNIFDA"; using Fn = Fn_MBANBMNIFDA; };
    ::System::Void MBANBMNIFDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_MBANBMNIFDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_MBANBMNIFDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDCJEIHOJH = ::RPG::GameCore::ModifierBehaviorVisual* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFDCJEIHOJH { static constexpr ::std::uintptr_t rva = 0x178A13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDCJEIHOJH"; using Fn = Fn_NFDCJEIHOJH; };
    ::RPG::GameCore::ModifierBehaviorVisual* NFDCJEIHOJH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_NFDCJEIHOJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierBehaviorVisual* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_NFDCJEIHOJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEFNOOMCIIH = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OEFNOOMCIIH { static constexpr ::std::uintptr_t rva = 0x178A14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFNOOMCIIH"; using Fn = Fn_OEFNOOMCIIH; };
    ::System::Boolean OEFNOOMCIIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_OEFNOOMCIIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_OEFNOOMCIIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFLJMLKJPMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFLJMLKJPMC { static constexpr ::std::uintptr_t rva = 0x178A10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFLJMLKJPMC"; using Fn = Fn_DFLJMLKJPMC; };
    ::System::Void DFLJMLKJPMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_DFLJMLKJPMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_DFLJMLKJPMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPhaseName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPhaseName { static constexpr ::std::uintptr_t rva = 0x178A1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPhaseName"; using Fn = Fn_get_CurrentPhaseName; };
    ::System::String* get_CurrentPhaseName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_GET_CURRENTPHASENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_GET_CURRENTPHASENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPhaseName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CurrentPhaseName { static constexpr ::std::uintptr_t rva = 0x178A1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPhaseName"; using Fn = Fn_set_CurrentPhaseName; };
    ::System::Void set_CurrentPhaseName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_SET_CURRENTPHASENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_SET_CURRENTPHASENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIELOHGOMOA = ::RPG::GameCore::CharacterPhaseAnimConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GIELOHGOMOA { static constexpr ::std::uintptr_t rva = 0x178A1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIELOHGOMOA"; using Fn = Fn_GIELOHGOMOA; };
    ::RPG::GameCore::CharacterPhaseAnimConfig* GIELOHGOMOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMDJMMOCJK_GIELOHGOMOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterPhaseAnimConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMDJMMOCJK_GIELOHGOMOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOMDJMMOCJK) == 0x40, "HOMDJMMOCJK size mismatch");
static_assert(offsetof(HOMDJMMOCJK, m_CurrentPhaseName_k_u_BackingField) == 0x18, "HOMDJMMOCJK.m_CurrentPhaseName_k_u_BackingField offset mismatch");
static_assert(offsetof(HOMDJMMOCJK, MHEBFKKCHBF) == 0x20, "HOMDJMMOCJK.MHEBFKKCHBF offset mismatch");
static_assert(offsetof(HOMDJMMOCJK, ONBJALLDAMB) == 0x28, "HOMDJMMOCJK.ONBJALLDAMB offset mismatch");
static_assert(offsetof(HOMDJMMOCJK, MNKMFKOLDNM) == 0x30, "HOMDJMMOCJK.MNKMFKOLDNM offset mismatch");
static_assert(offsetof(HOMDJMMOCJK, OIIFKIJEFDA) == 0x38, "HOMDJMMOCJK.OIIFKIJEFDA offset mismatch");
UNITYSDK_DIAG_POP
