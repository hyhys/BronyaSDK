#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wi/WindTriggerBufferData.h"

#define ENVIROMENTSYSTEM_WINDTRIGGERDATA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x3071730)
#define ENVIROMENTSYSTEM_WINDTRIGGERDATA_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x3071740)

namespace EnviromentSystem {
namespace offsets {
struct WindTriggerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51563u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bufferData = 0x0u;
    static constexpr ::std::size_t kField_m_HandleGO = 0x58u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x3071730u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0x3071740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WindTriggerData_TypeDefinitionIndex = 51563u;
#pragma pack(push, 1)
struct WindTriggerData {
    ::EnviromentSystem::WindTriggerBufferData bufferData; // 0x0
    ::UnityEngine::GameObject* m_HandleGO; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x3071730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_WINDTRIGGERDATA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_WINDTRIGGERDATA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0x3071740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_WINDTRIGGERDATA_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_WINDTRIGGERDATA_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WindTriggerData) == 0x60, "WindTriggerData size mismatch");
static_assert(offsetof(WindTriggerData, bufferData) == 0x0, "WindTriggerData.bufferData offset mismatch");
static_assert(offsetof(WindTriggerData, m_HandleGO) == 0x58, "WindTriggerData.m_HandleGO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
