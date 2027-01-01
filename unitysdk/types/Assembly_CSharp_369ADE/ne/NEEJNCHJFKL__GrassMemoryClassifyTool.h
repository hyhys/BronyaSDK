#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD80C0)
#define NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_ONGUI_OFFSET UNITYSDK_OFFSET(0xCBD7E70)

namespace offsets {
struct NEEJNCHJFKL__GrassMemoryClassifyTool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77151u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD80C0u;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0xCBD7E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEEJNCHJFKL__GrassMemoryClassifyTool_TypeDefinitionIndex = 77151u;
#pragma pack(push, 1)
class NEEJNCHJFKL__GrassMemoryClassifyTool : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0xCBD7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEJNCHJFKL_GRASSMEMORYCLASSIFYTOOL_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEEJNCHJFKL__GrassMemoryClassifyTool) == 0x18, "NEEJNCHJFKL__GrassMemoryClassifyTool size mismatch");
UNITYSDK_DIAG_POP
