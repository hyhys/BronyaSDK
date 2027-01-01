#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKEFMOKEJIF.h"

#define CEOMMMNOKOP_CTOR_OFFSET UNITYSDK_OFFSET(0xDD64020)
#define CEOMMMNOKOP_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD64030)
#define CEOMMMNOKOP_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xDD63130)
#define CEOMMMNOKOP_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xDD63210)
#define CEOMMMNOKOP_CAALLMKLGEH_OFFSET UNITYSDK_OFFSET(0xDD632D0)
#define CEOMMMNOKOP_CAALLMKLGEH_OFFSET_2 UNITYSDK_OFFSET(0xDD63370)
#define CEOMMMNOKOP_EJNBJPPGNJF_OFFSET UNITYSDK_OFFSET(0xDD63830)
#define CEOMMMNOKOP_HCAABDAILBF_OFFSET UNITYSDK_OFFSET(0xDD63560)
#define CEOMMMNOKOP_MAPIODKPIOO_OFFSET UNITYSDK_OFFSET(0xDD633E0)
#define CEOMMMNOKOP_LFJKNAEIODP_OFFSET UNITYSDK_OFFSET(0xDD638C0)
#define CEOMMMNOKOP_HCNDCOADNCO_OFFSET UNITYSDK_OFFSET(0xDD63C70)

namespace offsets {
struct CEOMMMNOKOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56242u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPEJMLAKNJH = 0x18u;
    static constexpr ::std::size_t kField_KKANBKCEJEF = 0x20u;
    static constexpr ::std::uint32_t kStatic_FDAGEJKFKMK = 0x76300u;
    static constexpr ::std::uint32_t kStatic_HLPCKFLBFCG = 0x15EE0u;
    static constexpr ::std::uint32_t kStatic_BKEKAEMNGEK = 0x15EE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD64020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD64030u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xDD63130u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xDD63210u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_CAALLMKLGEH = 0xDD632D0u;
    static constexpr int kSlot_CAALLMKLGEH = 10;
    static constexpr ::std::uintptr_t kRva_CAALLMKLGEH_2 = 0xDD63370u;
    static constexpr ::std::uintptr_t kRva_EJNBJPPGNJF = 0xDD63830u;
    static constexpr int kSlot_EJNBJPPGNJF = 11;
    static constexpr ::std::uintptr_t kRva_HCAABDAILBF = 0xDD63560u;
    static constexpr ::std::uintptr_t kRva_MAPIODKPIOO = 0xDD633E0u;
    static constexpr ::std::uintptr_t kRva_LFJKNAEIODP = 0xDD638C0u;
    static constexpr ::std::uintptr_t kRva_HCNDCOADNCO = 0xDD63C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEOMMMNOKOP_TypeDefinitionIndex = 56242u;
#pragma pack(push, 1)
class CEOMMMNOKOP : public ::KKEFMOKEJIF {
public:
    ::MACGJKCMFKP* IPEJMLAKNJH; // 0x18
    ::BAJEFKOPOPL* KKANBKCEJEF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_FDAGEJKFKMK() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(CEOMMMNOKOP_TypeDefinitionIndex, 0x76300u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_HLPCKFLBFCG() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CEOMMMNOKOP_TypeDefinitionIndex, 0x15EE0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_BKEKAEMNGEK() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CEOMMMNOKOP_TypeDefinitionIndex, 0x15EE4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD64020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD64030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xDD63130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xDD63210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CAALLMKLGEH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAALLMKLGEH { static constexpr ::std::uintptr_t rva = 0xDD632D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CAALLMKLGEH"; using Fn = Fn_CAALLMKLGEH; };
    ::System::Void CAALLMKLGEH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_CAALLMKLGEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_CAALLMKLGEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAALLMKLGEH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CAALLMKLGEH_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*);
    struct Hook_CAALLMKLGEH_2 { static constexpr ::std::uintptr_t rva = 0xDD63370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAALLMKLGEH"; using Fn = Fn_CAALLMKLGEH_2; };
    ::System::Void CAALLMKLGEH_2(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::Rtcb_BreakActionOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_CAALLMKLGEH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_CAALLMKLGEH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJNBJPPGNJF = ::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*);
    struct Hook_EJNBJPPGNJF { static constexpr ::std::uintptr_t rva = 0xDD63830u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EJNBJPPGNJF"; using Fn = Fn_EJNBJPPGNJF; };
    ::System::Void EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_EJNBJPPGNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_EJNBJPPGNJF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_HCAABDAILBF = ::System::Void (*)(void*, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*);
    struct Hook_HCAABDAILBF { static constexpr ::std::uintptr_t rva = 0xDD63560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCAABDAILBF"; using Fn = Fn_HCAABDAILBF; };
    ::System::Void HCAABDAILBF(::RPG::GameCore::Rtcb_BreakActionOption a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_HCAABDAILBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_HCAABDAILBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAPIODKPIOO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*);
    struct Hook_MAPIODKPIOO { static constexpr ::std::uintptr_t rva = 0xDD633E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPIODKPIOO"; using Fn = Fn_MAPIODKPIOO; };
    ::System::Void MAPIODKPIOO(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::Rtcb_BreakActionOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_MAPIODKPIOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_MAPIODKPIOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFJKNAEIODP = ::System::Void (*)(void*, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*);
    struct Hook_LFJKNAEIODP { static constexpr ::std::uintptr_t rva = 0xDD638C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFJKNAEIODP"; using Fn = Fn_LFJKNAEIODP; };
    ::System::Void LFJKNAEIODP(::RPG::GameCore::Rtcb_BreakActionOption a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_LFJKNAEIODP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Rtcb_BreakActionOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_LFJKNAEIODP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCNDCOADNCO = ::System::Boolean (*)(::FJNBODHINDM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HCNDCOADNCO { static constexpr ::std::uintptr_t rva = 0xDD63C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNDCOADNCO"; using Fn = Fn_HCNDCOADNCO; };
    static ::System::Boolean HCNDCOADNCO(::FJNBODHINDM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOMMMNOKOP_HCNDCOADNCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FJNBODHINDM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOMMMNOKOP_HCNDCOADNCO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEOMMMNOKOP) == 0x28, "CEOMMMNOKOP size mismatch");
static_assert(offsetof(CEOMMMNOKOP, IPEJMLAKNJH) == 0x18, "CEOMMMNOKOP.IPEJMLAKNJH offset mismatch");
static_assert(offsetof(CEOMMMNOKOP, KKANBKCEJEF) == 0x20, "CEOMMMNOKOP.KKANBKCEJEF offset mismatch");
UNITYSDK_DIAG_POP
