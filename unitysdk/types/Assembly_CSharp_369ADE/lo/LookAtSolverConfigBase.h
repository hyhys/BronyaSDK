#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LOOKATSOLVERCONFIGBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8EC9F0)
#define RPG_CLIENT_LOOKATSOLVERCONFIGBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8EC960)

namespace RPG::Client {
namespace offsets {
struct LookAtSolverConfigBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71619u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8EC9F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8EC960u;
    static constexpr int kSlot_OnDestroy = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtSolverConfigBase_TypeDefinitionIndex = 71619u;
#pragma pack(push, 1)
class LookAtSolverConfigBase : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8EC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVERCONFIGBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVERCONFIGBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8EC960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATSOLVERCONFIGBASE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATSOLVERCONFIGBASE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtSolverConfigBase) == 0x18, "LookAtSolverConfigBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
