#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DEBUGGING_DEBUGUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA23A0)
#define RPG_CLIENT_DEBUGGING_DEBUGUTILS_DRAWSTRING_OFFSET UNITYSDK_OFFSET(0xDEA2230)
#define RPG_CLIENT_DEBUGGING_DEBUGUTILS_PFLCOLIIFDN_OFFSET UNITYSDK_OFFSET(0xDEA2250)
#define RPG_CLIENT_DEBUGGING_DEBUGUTILS_PFLCOLIIFDN_OFFSET_2 UNITYSDK_OFFSET(0xDEA2300)

namespace RPG::Client::Debugging {
namespace offsets {
struct DebugUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88364u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA23A0u;
    static constexpr ::std::uintptr_t kRva_DrawString = 0xDEA2230u;
    static constexpr ::std::uintptr_t kRva_PFLCOLIIFDN = 0xDEA2250u;
    static constexpr ::std::uintptr_t kRva_PFLCOLIIFDN_2 = 0xDEA2300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUtils_TypeDefinitionIndex = 88364u;
#pragma pack(push, 1)
class DebugUtils : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DrawString = ::System::Void (*)(::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DrawString { static constexpr ::std::uintptr_t rva = 0xDEA2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawString"; using Fn = Fn_DrawString; };
    static ::System::Void DrawString(::System::String* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGUTILS_DRAWSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGUTILS_DRAWSTRING_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PFLCOLIIFDN = ::UnityEngine::Vector3 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PFLCOLIIFDN { static constexpr ::std::uintptr_t rva = 0xDEA2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFLCOLIIFDN"; using Fn = Fn_PFLCOLIIFDN; };
    static ::UnityEngine::Vector3 PFLCOLIIFDN(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGUTILS_PFLCOLIIFDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGUTILS_PFLCOLIIFDN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PFLCOLIIFDN_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PFLCOLIIFDN_2 { static constexpr ::std::uintptr_t rva = 0xDEA2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFLCOLIIFDN"; using Fn = Fn_PFLCOLIIFDN_2; };
    static ::UnityEngine::Vector3 PFLCOLIIFDN_2(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_DEBUGUTILS_PFLCOLIIFDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_DEBUGUTILS_PFLCOLIIFDN_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUtils) == 0x18, "DebugUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Debugging
