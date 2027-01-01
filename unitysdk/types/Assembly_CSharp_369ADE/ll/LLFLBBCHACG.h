#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LLFLBBCHACG_CTOR_OFFSET UNITYSDK_OFFSET(0x21A20)
#define LLFLBBCHACG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21A40)
#define LLFLBBCHACG_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x21A60)
#define LLFLBBCHACG_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0x21B20)

namespace offsets {
struct LLFLBBCHACG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59337u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21A20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21A40u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x21A60u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0x21B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLFLBBCHACG_TypeDefinitionIndex = 59337u;
#pragma pack(push, 1)
struct LLFLBBCHACG {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFLBBCHACG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFLBBCHACG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFLBBCHACG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFLBBCHACG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x21A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFLBBCHACG_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFLBBCHACG_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0x21B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFLBBCHACG_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFLBBCHACG_NINDHOGICJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLFLBBCHACG) == 0x18, "LLFLBBCHACG size mismatch");
static_assert(offsetof(LLFLBBCHACG, BBFOLEOPPPL) == 0x0, "LLFLBBCHACG.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(LLFLBBCHACG, GGKGFABFGFE) == 0x10, "LLFLBBCHACG.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
