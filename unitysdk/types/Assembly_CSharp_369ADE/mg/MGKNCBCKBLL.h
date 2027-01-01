#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/Keyframe.h"

#define MGKNCBCKBLL_CTOR_OFFSET UNITYSDK_OFFSET(0xC962C80)
#define MGKNCBCKBLL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC962C90)
#define MGKNCBCKBLL_JGCPMOINECB_OFFSET UNITYSDK_OFFSET(0xC962170)
#define MGKNCBCKBLL_BEFGEKDEAIF_OFFSET UNITYSDK_OFFSET(0xC962440)
#define MGKNCBCKBLL_MHOBLCGLHOH_OFFSET UNITYSDK_OFFSET(0xC962550)
#define MGKNCBCKBLL_NFCCENENJNP_OFFSET UNITYSDK_OFFSET(0xC9625B0)
#define MGKNCBCKBLL_MALDFAKHOCF_OFFSET UNITYSDK_OFFSET(0xC9626D0)
#define MGKNCBCKBLL_MMPMNIDIDNG_OFFSET UNITYSDK_OFFSET(0xC9628B0)
#define MGKNCBCKBLL_CAKOPAPLCAL_OFFSET UNITYSDK_OFFSET(0xC962B50)
#define MGKNCBCKBLL_NDKMNLDEKNM_OFFSET UNITYSDK_OFFSET(0xC962C00)

namespace offsets {
struct MGKNCBCKBLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51196u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FALPBECEDDN = 0x785A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC962C80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC962C90u;
    static constexpr ::std::uintptr_t kRva_JGCPMOINECB = 0xC962170u;
    static constexpr ::std::uintptr_t kRva_BEFGEKDEAIF = 0xC962440u;
    static constexpr ::std::uintptr_t kRva_MHOBLCGLHOH = 0xC962550u;
    static constexpr ::std::uintptr_t kRva_NFCCENENJNP = 0xC9625B0u;
    static constexpr ::std::uintptr_t kRva_MALDFAKHOCF = 0xC9626D0u;
    static constexpr ::std::uintptr_t kRva_MMPMNIDIDNG = 0xC9628B0u;
    static constexpr ::std::uintptr_t kRva_CAKOPAPLCAL = 0xC962B50u;
    static constexpr ::std::uintptr_t kRva_NDKMNLDEKNM = 0xC962C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGKNCBCKBLL_TypeDefinitionIndex = 51196u;
#pragma pack(push, 1)
class MGKNCBCKBLL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FALPBECEDDN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MGKNCBCKBLL_TypeDefinitionIndex, 0x785A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC962C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC962C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JGCPMOINECB = ::System::Boolean (*)(::UnityEngine::AnimationCurve*, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*);
    struct Hook_JGCPMOINECB { static constexpr ::std::uintptr_t rva = 0xC962170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGCPMOINECB"; using Fn = Fn_JGCPMOINECB; };
    static ::System::Boolean JGCPMOINECB(::UnityEngine::AnimationCurve* a1, ::Il2CppArray<::UnityEngine::Keyframe>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_JGCPMOINECB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::AnimationCurve*, ::Il2CppArray<::UnityEngine::Keyframe>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_JGCPMOINECB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BEFGEKDEAIF = ::System::Boolean (*)(::UnityEngine::Keyframe, ::UnityEngine::Keyframe, ::System::Single, const ::MethodInfo*);
    struct Hook_BEFGEKDEAIF { static constexpr ::std::uintptr_t rva = 0xC962440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEFGEKDEAIF"; using Fn = Fn_BEFGEKDEAIF; };
    static ::System::Boolean BEFGEKDEAIF(::UnityEngine::Keyframe a1, ::UnityEngine::Keyframe a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_BEFGEKDEAIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Keyframe, ::UnityEngine::Keyframe, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_BEFGEKDEAIF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MHOBLCGLHOH = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_MHOBLCGLHOH { static constexpr ::std::uintptr_t rva = 0xC962550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHOBLCGLHOH"; using Fn = Fn_MHOBLCGLHOH; };
    static ::System::Single MHOBLCGLHOH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_MHOBLCGLHOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_MHOBLCGLHOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NFCCENENJNP = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NFCCENENJNP { static constexpr ::std::uintptr_t rva = 0xC9625B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCCENENJNP"; using Fn = Fn_NFCCENENJNP; };
    static ::System::String* NFCCENENJNP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_NFCCENENJNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_NFCCENENJNP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MALDFAKHOCF = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MALDFAKHOCF { static constexpr ::std::uintptr_t rva = 0xC9626D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALDFAKHOCF"; using Fn = Fn_MALDFAKHOCF; };
    static ::System::String* MALDFAKHOCF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_MALDFAKHOCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_MALDFAKHOCF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MMPMNIDIDNG = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MMPMNIDIDNG { static constexpr ::std::uintptr_t rva = 0xC9628B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMPMNIDIDNG"; using Fn = Fn_MMPMNIDIDNG; };
    static ::System::String* MMPMNIDIDNG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_MMPMNIDIDNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_MMPMNIDIDNG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CAKOPAPLCAL = ::System::Void (*)(::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CAKOPAPLCAL { static constexpr ::std::uintptr_t rva = 0xC962B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAKOPAPLCAL"; using Fn = Fn_CAKOPAPLCAL; };
    static ::System::Void CAKOPAPLCAL(::System::Single* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_CAKOPAPLCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_CAKOPAPLCAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NDKMNLDEKNM = ::System::Boolean (*)(::System::Type*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_NDKMNLDEKNM { static constexpr ::std::uintptr_t rva = 0xC962C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKMNLDEKNM"; using Fn = Fn_NDKMNLDEKNM; };
    static ::System::Boolean NDKMNLDEKNM(::System::Type* a1, ::System::String* a2, ::System::Reflection::BindingFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKNCBCKBLL_NDKMNLDEKNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKNCBCKBLL_NDKMNLDEKNM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGKNCBCKBLL) == 0x10, "MGKNCBCKBLL size mismatch");
UNITYSDK_DIAG_POP
