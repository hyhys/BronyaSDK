#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define DEFAULTNAMESPACE_SHOWRENDERERBOUNDS_CTOR_OFFSET UNITYSDK_OFFSET(0x144F8840)
#define DEFAULTNAMESPACE_SHOWRENDERERBOUNDS_AWAKE_OFFSET UNITYSDK_OFFSET(0x144F86B0)
#define DEFAULTNAMESPACE_SHOWRENDERERBOUNDS_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x144F8720)

namespace DefaultNamespace {
namespace offsets {
struct ShowRendererBounds_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49584u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCBMHAAOANI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F8840u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x144F86B0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x144F8720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowRendererBounds_TypeDefinitionIndex = 49584u;
#pragma pack(push, 1)
class ShowRendererBounds : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* GCBMHAAOANI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFAULTNAMESPACE_SHOWRENDERERBOUNDS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFAULTNAMESPACE_SHOWRENDERERBOUNDS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x144F86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFAULTNAMESPACE_SHOWRENDERERBOUNDS_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFAULTNAMESPACE_SHOWRENDERERBOUNDS_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x144F8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFAULTNAMESPACE_SHOWRENDERERBOUNDS_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFAULTNAMESPACE_SHOWRENDERERBOUNDS_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowRendererBounds) == 0x20, "ShowRendererBounds size mismatch");
static_assert(offsetof(ShowRendererBounds, GCBMHAAOANI) == 0x18, "ShowRendererBounds.GCBMHAAOANI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace DefaultNamespace
