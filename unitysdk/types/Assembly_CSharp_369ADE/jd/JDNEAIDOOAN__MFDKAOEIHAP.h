#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JDNEAIDOOAN_MFDKAOEIHAP_CTOR_OFFSET UNITYSDK_OFFSET(0x15C80)
#define JDNEAIDOOAN_MFDKAOEIHAP_GAPIFKNKMLI_OFFSET UNITYSDK_OFFSET(0x15CB0)
#define JDNEAIDOOAN_MFDKAOEIHAP_CMEOCLHCIAP_OFFSET UNITYSDK_OFFSET(0xC03A470)

namespace offsets {
struct JDNEAIDOOAN__MFDKAOEIHAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50865u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDCKOALGHDL = 0x0u;
    static constexpr ::std::size_t kField_OGCGJNFANAH = 0x8u;
    static constexpr ::std::size_t kField_GAFLPFPIMBA = 0xCu;
    static constexpr ::std::size_t kField_IEFJBBELNOD = 0x10u;
    static constexpr ::std::size_t kField_BJCDMCGHONM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15C80u;
    static constexpr ::std::uintptr_t kRva_GAPIFKNKMLI = 0x15CB0u;
    static constexpr ::std::uintptr_t kRva_CMEOCLHCIAP = 0xC03A470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__MFDKAOEIHAP_TypeDefinitionIndex = 50865u;
#pragma pack(push, 1)
struct JDNEAIDOOAN__MFDKAOEIHAP {
    ::Il2CppArray<::UnityEngine::Vector2>* NDCKOALGHDL; // 0x0
    ::System::Single OGCGJNFANAH; // 0x8
    ::System::Single GAFLPFPIMBA; // 0xC
    ::UnityEngine::Vector2 IEFJBBELNOD; // 0x10
    ::UnityEngine::Vector2 BJCDMCGHONM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::UnityEngine::Vector2>* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_MFDKAOEIHAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_MFDKAOEIHAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GAPIFKNKMLI = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_GAPIFKNKMLI { static constexpr ::std::uintptr_t rva = 0x15CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPIFKNKMLI"; using Fn = Fn_GAPIFKNKMLI; };
    ::System::Boolean GAPIFKNKMLI(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_MFDKAOEIHAP_GAPIFKNKMLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_MFDKAOEIHAP_GAPIFKNKMLI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CMEOCLHCIAP = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_CMEOCLHCIAP { static constexpr ::std::uintptr_t rva = 0xC03A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEOCLHCIAP"; using Fn = Fn_CMEOCLHCIAP; };
    static ::System::Void CMEOCLHCIAP(::Il2CppArray<::UnityEngine::Vector2>* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_MFDKAOEIHAP_CMEOCLHCIAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_MFDKAOEIHAP_CMEOCLHCIAP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__MFDKAOEIHAP) == 0x20, "JDNEAIDOOAN__MFDKAOEIHAP size mismatch");
static_assert(offsetof(JDNEAIDOOAN__MFDKAOEIHAP, NDCKOALGHDL) == 0x0, "JDNEAIDOOAN__MFDKAOEIHAP.NDCKOALGHDL offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__MFDKAOEIHAP, OGCGJNFANAH) == 0x8, "JDNEAIDOOAN__MFDKAOEIHAP.OGCGJNFANAH offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__MFDKAOEIHAP, GAFLPFPIMBA) == 0xC, "JDNEAIDOOAN__MFDKAOEIHAP.GAFLPFPIMBA offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__MFDKAOEIHAP, IEFJBBELNOD) == 0x10, "JDNEAIDOOAN__MFDKAOEIHAP.IEFJBBELNOD offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__MFDKAOEIHAP, BJCDMCGHONM) == 0x18, "JDNEAIDOOAN__MFDKAOEIHAP.BJCDMCGHONM offset mismatch");
UNITYSDK_DIAG_POP
