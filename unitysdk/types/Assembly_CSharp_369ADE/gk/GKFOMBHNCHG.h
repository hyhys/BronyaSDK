#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMBPAEBCDLE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GKFOMBHNCHG_CTOR_OFFSET UNITYSDK_OFFSET(0x17533A20)
#define GKFOMBHNCHG_OKBNHHGOCBO_OFFSET UNITYSDK_OFFSET(0x17533980)
#define GKFOMBHNCHG_LBKFIIADFFP_OFFSET UNITYSDK_OFFSET(0x175339D0)

namespace offsets {
struct GKFOMBHNCHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80536u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17533A20u;
    static constexpr ::std::uintptr_t kRva_OKBNHHGOCBO = 0x17533980u;
    static constexpr int kSlot_OKBNHHGOCBO = 11;
    static constexpr ::std::uintptr_t kRva_LBKFIIADFFP = 0x175339D0u;
    static constexpr int kSlot_LBKFIIADFFP = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKFOMBHNCHG_TypeDefinitionIndex = 80536u;
#pragma pack(push, 1)
class GKFOMBHNCHG : public ::FMBPAEBCDLE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17533A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFOMBHNCHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFOMBHNCHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKBNHHGOCBO = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_OKBNHHGOCBO { static constexpr ::std::uintptr_t rva = 0x17533980u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OKBNHHGOCBO"; using Fn = Fn_OKBNHHGOCBO; };
    ::UnityEngine::Vector2 OKBNHHGOCBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFOMBHNCHG_OKBNHHGOCBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFOMBHNCHG_OKBNHHGOCBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_OKBNHHGOCBO() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LBKFIIADFFP = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_LBKFIIADFFP { static constexpr ::std::uintptr_t rva = 0x175339D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LBKFIIADFFP"; using Fn = Fn_LBKFIIADFFP; };
    ::UnityEngine::Vector2 LBKFIIADFFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFOMBHNCHG_LBKFIIADFFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFOMBHNCHG_LBKFIIADFFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_LBKFIIADFFP() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKFOMBHNCHG) == 0x40, "GKFOMBHNCHG size mismatch");
UNITYSDK_DIAG_POP
