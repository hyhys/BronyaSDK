#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXRendererDelegate.h"

#define IAPNMHAMBNP_CTOR_OFFSET UNITYSDK_OFFSET(0x17913660)
#define IAPNMHAMBNP_IGGNLLFCMBN_OFFSET UNITYSDK_OFFSET(0x17913300)
#define IAPNMHAMBNP_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0x17913450)

namespace offsets {
struct IAPNMHAMBNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49471u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17913660u;
    static constexpr ::std::uintptr_t kRva_IGGNLLFCMBN = 0x17913300u;
    static constexpr ::std::uintptr_t kRva_ResetSimulationState = 0x17913450u;
    static constexpr int kSlot_ResetSimulationState = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAPNMHAMBNP_TypeDefinitionIndex = 49471u;
#pragma pack(push, 1)
class IAPNMHAMBNP : public ::UnityEngine::AstraFXRendererDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17913660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPNMHAMBNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPNMHAMBNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGGNLLFCMBN = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_IGGNLLFCMBN { static constexpr ::std::uintptr_t rva = 0x17913300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGNLLFCMBN"; using Fn = Fn_IGGNLLFCMBN; };
    ::UnityEngine::Mesh* IGGNLLFCMBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPNMHAMBNP_IGGNLLFCMBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPNMHAMBNP_IGGNLLFCMBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSimulationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSimulationState { static constexpr ::std::uintptr_t rva = 0x17913450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ResetSimulationState"; using Fn = Fn_ResetSimulationState; };
    ::System::Void ResetSimulationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPNMHAMBNP_RESETSIMULATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPNMHAMBNP_RESETSIMULATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetSimulationState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAPNMHAMBNP) == 0x18, "IAPNMHAMBNP size mismatch");
UNITYSDK_DIAG_POP
