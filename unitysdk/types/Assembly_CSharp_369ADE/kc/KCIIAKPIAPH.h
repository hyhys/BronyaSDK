#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCIIAKPIAPH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2AB3D0)
#define KCIIAKPIAPH_FNPMJDIAOCM_OFFSET UNITYSDK_OFFSET(0xC2AA4C0)
#define KCIIAKPIAPH_AABALFLGKPE_OFFSET UNITYSDK_OFFSET(0xC2AAC60)
#define KCIIAKPIAPH_HCALPIGELNM_OFFSET UNITYSDK_OFFSET(0xC2AAE10)
#define KCIIAKPIAPH_HAKNCEPEBHG_OFFSET UNITYSDK_OFFSET(0xC2AAE80)
#define KCIIAKPIAPH_FHHOGBEDHMC_OFFSET UNITYSDK_OFFSET(0xC2AAEE0)
#define KCIIAKPIAPH_KOJFJLHIIHG_OFFSET UNITYSDK_OFFSET(0xC2AA970)
#define KCIIAKPIAPH_LMHNDHFOIHO_OFFSET UNITYSDK_OFFSET(0xC2AA7B0)
#define KCIIAKPIAPH_CAAFDHNOGHI_OFFSET UNITYSDK_OFFSET(0xC2AAF50)
#define KCIIAKPIAPH_NLOCAAAANNG_OFFSET UNITYSDK_OFFSET(0xC2AB080)
#define KCIIAKPIAPH_PLKCKCEFBIM_OFFSET UNITYSDK_OFFSET(0xC2AB1B0)
#define KCIIAKPIAPH_DJDOPNPMPAN_OFFSET UNITYSDK_OFFSET(0xC2AB2E0)

namespace offsets {
struct KCIIAKPIAPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58878u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NJILLIKILGL = 0x23120u;
    static constexpr ::std::uint32_t kStatic_CALBNDOIHAE = 0x23128u;
    static constexpr ::std::uint32_t kStatic_OECPOEALKGF = 0x23130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2AB3D0u;
    static constexpr ::std::uintptr_t kRva_FNPMJDIAOCM = 0xC2AA4C0u;
    static constexpr ::std::uintptr_t kRva_AABALFLGKPE = 0xC2AAC60u;
    static constexpr ::std::uintptr_t kRva_HCALPIGELNM = 0xC2AAE10u;
    static constexpr ::std::uintptr_t kRva_HAKNCEPEBHG = 0xC2AAE80u;
    static constexpr ::std::uintptr_t kRva_FHHOGBEDHMC = 0xC2AAEE0u;
    static constexpr ::std::uintptr_t kRva_KOJFJLHIIHG = 0xC2AA970u;
    static constexpr ::std::uintptr_t kRva_LMHNDHFOIHO = 0xC2AA7B0u;
    static constexpr ::std::uintptr_t kRva_CAAFDHNOGHI = 0xC2AAF50u;
    static constexpr ::std::uintptr_t kRva_NLOCAAAANNG = 0xC2AB080u;
    static constexpr ::std::uintptr_t kRva_PLKCKCEFBIM = 0xC2AB1B0u;
    static constexpr ::std::uintptr_t kRva_DJDOPNPMPAN = 0xC2AB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCIIAKPIAPH_TypeDefinitionIndex = 58878u;
#pragma pack(push, 1)
class KCIIAKPIAPH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>** StaticGet_NJILLIKILGL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>**>(::Il2CppClass::GetStaticFieldFromIndex(KCIIAKPIAPH_TypeDefinitionIndex, 0x23120u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::RtAbilityConfig*>** StaticGet_CALBNDOIHAE() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::RtAbilityConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(KCIIAKPIAPH_TypeDefinitionIndex, 0x23128u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::RtModifierConfig*>** StaticGet_OECPOEALKGF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::RtModifierConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(KCIIAKPIAPH_TypeDefinitionIndex, 0x23130u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2AB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FNPMJDIAOCM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FNPMJDIAOCM { static constexpr ::std::uintptr_t rva = 0xC2AA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPMJDIAOCM"; using Fn = Fn_FNPMJDIAOCM; };
    static ::System::Void FNPMJDIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_FNPMJDIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_FNPMJDIAOCM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AABALFLGKPE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AABALFLGKPE { static constexpr ::std::uintptr_t rva = 0xC2AAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABALFLGKPE"; using Fn = Fn_AABALFLGKPE; };
    static ::System::Void AABALFLGKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_AABALFLGKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_AABALFLGKPE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCALPIGELNM = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HCALPIGELNM { static constexpr ::std::uintptr_t rva = 0xC2AAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCALPIGELNM"; using Fn = Fn_HCALPIGELNM; };
    static ::System::Void HCALPIGELNM(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_HCALPIGELNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_HCALPIGELNM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HAKNCEPEBHG = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HAKNCEPEBHG { static constexpr ::std::uintptr_t rva = 0xC2AAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAKNCEPEBHG"; using Fn = Fn_HAKNCEPEBHG; };
    static ::System::Void HAKNCEPEBHG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_HAKNCEPEBHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_HAKNCEPEBHG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHHOGBEDHMC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FHHOGBEDHMC { static constexpr ::std::uintptr_t rva = 0xC2AAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHOGBEDHMC"; using Fn = Fn_FHHOGBEDHMC; };
    static ::System::Void FHHOGBEDHMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_FHHOGBEDHMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_FHHOGBEDHMC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KOJFJLHIIHG = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KOJFJLHIIHG { static constexpr ::std::uintptr_t rva = 0xC2AA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOJFJLHIIHG"; using Fn = Fn_KOJFJLHIIHG; };
    static ::System::Void KOJFJLHIIHG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_KOJFJLHIIHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_KOJFJLHIIHG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LMHNDHFOIHO = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::RtModifierConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_LMHNDHFOIHO { static constexpr ::std::uintptr_t rva = 0xC2AA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMHNDHFOIHO"; using Fn = Fn_LMHNDHFOIHO; };
    static ::System::Void LMHNDHFOIHO(::Il2CppDictionary<::System::String*, ::RPG::GameCore::RtModifierConfig*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_LMHNDHFOIHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::RtModifierConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_LMHNDHFOIHO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CAAFDHNOGHI = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CAAFDHNOGHI { static constexpr ::std::uintptr_t rva = 0xC2AAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAFDHNOGHI"; using Fn = Fn_CAAFDHNOGHI; };
    static ::System::Void CAAFDHNOGHI(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_CAAFDHNOGHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_CAAFDHNOGHI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLOCAAAANNG = ::RPG::GameCore::RtAbilityConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NLOCAAAANNG { static constexpr ::std::uintptr_t rva = 0xC2AB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLOCAAAANNG"; using Fn = Fn_NLOCAAAANNG; };
    static ::RPG::GameCore::RtAbilityConfig* NLOCAAAANNG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_NLOCAAAANNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtAbilityConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_NLOCAAAANNG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PLKCKCEFBIM = ::RPG::GameCore::RtModifierConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PLKCKCEFBIM { static constexpr ::std::uintptr_t rva = 0xC2AB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKCKCEFBIM"; using Fn = Fn_PLKCKCEFBIM; };
    static ::RPG::GameCore::RtModifierConfig* PLKCKCEFBIM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_PLKCKCEFBIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_PLKCKCEFBIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJDOPNPMPAN = ::RPG::GameCore::TaskListTemplate* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DJDOPNPMPAN { static constexpr ::std::uintptr_t rva = 0xC2AB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDOPNPMPAN"; using Fn = Fn_DJDOPNPMPAN; };
    static ::RPG::GameCore::TaskListTemplate* DJDOPNPMPAN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIIAKPIAPH_DJDOPNPMPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskListTemplate* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIIAKPIAPH_DJDOPNPMPAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCIIAKPIAPH) == 0x10, "KCIIAKPIAPH size mismatch");
UNITYSDK_DIAG_POP
