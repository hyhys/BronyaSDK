#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qu/QuadraticEquation.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NOCJMBGJJPC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8F8F0)
#define NOCJMBGJJPC_PBAAENOJJBC_OFFSET UNITYSDK_OFFSET(0xCD8E080)
#define NOCJMBGJJPC_IOCOJKHKPGE_OFFSET UNITYSDK_OFFSET(0xCD8E160)
#define NOCJMBGJJPC_PGOHKHCKEFG_OFFSET UNITYSDK_OFFSET(0xCD8E2E0)
#define NOCJMBGJJPC_KLBMIDEOMHF_OFFSET UNITYSDK_OFFSET(0xCD8E680)
#define NOCJMBGJJPC_BLAPMACKKMC_OFFSET UNITYSDK_OFFSET(0xCD8EC40)
#define NOCJMBGJJPC_AAMKLHPDKKM_OFFSET UNITYSDK_OFFSET(0xCD8F5D0)

namespace offsets {
struct NOCJMBGJJPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76608u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD8F8F0u;
    static constexpr ::std::uintptr_t kRva_PBAAENOJJBC = 0xCD8E080u;
    static constexpr ::std::uintptr_t kRva_IOCOJKHKPGE = 0xCD8E160u;
    static constexpr ::std::uintptr_t kRva_PGOHKHCKEFG = 0xCD8E2E0u;
    static constexpr ::std::uintptr_t kRva_KLBMIDEOMHF = 0xCD8E680u;
    static constexpr ::std::uintptr_t kRva_BLAPMACKKMC = 0xCD8EC40u;
    static constexpr ::std::uintptr_t kRva_AAMKLHPDKKM = 0xCD8F5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOCJMBGJJPC_TypeDefinitionIndex = 76608u;
#pragma pack(push, 1)
class NOCJMBGJJPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD8F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCJMBGJJPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCJMBGJJPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBAAENOJJBC = ::System::Single (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PBAAENOJJBC { static constexpr ::std::uintptr_t rva = 0xCD8E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBAAENOJJBC"; using Fn = Fn_PBAAENOJJBC; };
    static ::System::Single PBAAENOJJBC(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCJMBGJJPC_PBAAENOJJBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCJMBGJJPC_PBAAENOJJBC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IOCOJKHKPGE = ::UnityEngine::Vector2 (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IOCOJKHKPGE { static constexpr ::std::uintptr_t rva = 0xCD8E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCOJKHKPGE"; using Fn = Fn_IOCOJKHKPGE; };
    static ::UnityEngine::Vector2 IOCOJKHKPGE(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCJMBGJJPC_IOCOJKHKPGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCJMBGJJPC_IOCOJKHKPGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOHKHCKEFG = ::RPG::Client::QuadraticEquation (*)(::UnityEngine::AnimationCurve*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PGOHKHCKEFG { static constexpr ::std::uintptr_t rva = 0xCD8E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOHKHCKEFG"; using Fn = Fn_PGOHKHCKEFG; };
    static ::RPG::Client::QuadraticEquation PGOHKHCKEFG(::UnityEngine::AnimationCurve* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCJMBGJJPC_PGOHKHCKEFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuadraticEquation (*)(::UnityEngine::AnimationCurve*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCJMBGJJPC_PGOHKHCKEFG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KLBMIDEOMHF = ::RPG::Client::QuadraticEquation (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_KLBMIDEOMHF { static constexpr ::std::uintptr_t rva = 0xCD8E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLBMIDEOMHF"; using Fn = Fn_KLBMIDEOMHF; };
    static ::RPG::Client::QuadraticEquation KLBMIDEOMHF(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCJMBGJJPC_KLBMIDEOMHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuadraticEquation (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCJMBGJJPC_KLBMIDEOMHF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLAPMACKKMC = ::Il2CppArray<::System::Double>* (*)(::Il2CppArray<::System::Double>*, ::Il2CppArray<::System::Double>*, const ::MethodInfo*);
    struct Hook_BLAPMACKKMC { static constexpr ::std::uintptr_t rva = 0xCD8EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLAPMACKKMC"; using Fn = Fn_BLAPMACKKMC; };
    static ::Il2CppArray<::System::Double>* BLAPMACKKMC(::Il2CppArray<::System::Double>* a1, ::Il2CppArray<::System::Double>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCJMBGJJPC_BLAPMACKKMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Double>* (*)(::Il2CppArray<::System::Double>*, ::Il2CppArray<::System::Double>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCJMBGJJPC_BLAPMACKKMC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AAMKLHPDKKM = ::System::Single (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AAMKLHPDKKM { static constexpr ::std::uintptr_t rva = 0xCD8F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAMKLHPDKKM"; using Fn = Fn_AAMKLHPDKKM; };
    static ::System::Single AAMKLHPDKKM(::Il2CppList<::UnityEngine::Vector2>* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCJMBGJJPC_AAMKLHPDKKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCJMBGJJPC_AAMKLHPDKKM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOCJMBGJJPC) == 0x10, "NOCJMBGJJPC size mismatch");
UNITYSDK_DIAG_POP
