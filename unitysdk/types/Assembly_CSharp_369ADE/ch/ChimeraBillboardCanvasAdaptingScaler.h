#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A6A50)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_DMEOMAGGEKL_OFFSET UNITYSDK_OFFSET(0xF0A6920)
#define RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_UPDATECANVASSCALEACCORDINGTOSCREENRATIO_OFFSET UNITYSDK_OFFSET(0xF09E760)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraBillboardCanvasAdaptingScaler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83107u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CanvasScale16X9 = 0x18u;
    static constexpr ::std::size_t kField_m_CanvasScale4X3 = 0x1Cu;
    static constexpr ::std::size_t kField_m_ShouldInterpolate = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A6A50u;
    static constexpr ::std::uintptr_t kRva_DMEOMAGGEKL = 0xF0A6920u;
    static constexpr ::std::uintptr_t kRva_UpdateCanvasScaleAccordingToScreenRatio = 0xF09E760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBillboardCanvasAdaptingScaler_TypeDefinitionIndex = 83107u;
#pragma pack(push, 1)
class ChimeraBillboardCanvasAdaptingScaler : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_CanvasScale16X9; // 0x18
    ::System::Single m_CanvasScale4X3; // 0x1C
    ::System::Boolean m_ShouldInterpolate; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMEOMAGGEKL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DMEOMAGGEKL { static constexpr ::std::uintptr_t rva = 0xF0A6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMEOMAGGEKL"; using Fn = Fn_DMEOMAGGEKL; };
    ::System::Single DMEOMAGGEKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_DMEOMAGGEKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_DMEOMAGGEKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCanvasScaleAccordingToScreenRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCanvasScaleAccordingToScreenRatio { static constexpr ::std::uintptr_t rva = 0xF09E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCanvasScaleAccordingToScreenRatio"; using Fn = Fn_UpdateCanvasScaleAccordingToScreenRatio; };
    ::System::Void UpdateCanvasScaleAccordingToScreenRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_UPDATECANVASSCALEACCORDINGTOSCREENRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABILLBOARDCANVASADAPTINGSCALER_UPDATECANVASSCALEACCORDINGTOSCREENRATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBillboardCanvasAdaptingScaler) == 0x28, "ChimeraBillboardCanvasAdaptingScaler size mismatch");
static_assert(offsetof(ChimeraBillboardCanvasAdaptingScaler, m_CanvasScale16X9) == 0x18, "ChimeraBillboardCanvasAdaptingScaler.m_CanvasScale16X9 offset mismatch");
static_assert(offsetof(ChimeraBillboardCanvasAdaptingScaler, m_CanvasScale4X3) == 0x1C, "ChimeraBillboardCanvasAdaptingScaler.m_CanvasScale4X3 offset mismatch");
static_assert(offsetof(ChimeraBillboardCanvasAdaptingScaler, m_ShouldInterpolate) == 0x20, "ChimeraBillboardCanvasAdaptingScaler.m_ShouldInterpolate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
