#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRF_UI_INHERITCOLOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20F270B0)
#define SRF_UI_INHERITCOLOUR_GET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0x20F26E30)
#define SRF_UI_INHERITCOLOUR_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F26EB0)
#define SRF_UI_INHERITCOLOUR_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F27090)
#define SRF_UI_INHERITCOLOUR_START_OFFSET UNITYSDK_OFFSET(0x20F270A0)

namespace SRF::UI {
namespace offsets {
struct InheritColour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37067u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__graphic = 0x48u;
    static constexpr ::std::size_t kField_From = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F270B0u;
    static constexpr ::std::uintptr_t kRva_get_Graphic = 0x20F26E30u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F26EB0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F27090u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F270A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InheritColour_TypeDefinitionIndex = 37067u;
#pragma pack(push, 1)
class InheritColour : public ::SRF::SRMonoBehaviour {
public:
    ::UnityEngine::UI::Graphic* _graphic; // 0x48
    ::UnityEngine::UI::Graphic* From; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F270B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_INHERITCOLOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_INHERITCOLOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Graphic = ::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Graphic { static constexpr ::std::uintptr_t rva = 0x20F26E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Graphic"; using Fn = Fn_get_Graphic; };
    ::UnityEngine::UI::Graphic* get_Graphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_INHERITCOLOUR_GET_GRAPHIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_INHERITCOLOUR_GET_GRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F26EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_INHERITCOLOUR_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_INHERITCOLOUR_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F27090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_INHERITCOLOUR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_INHERITCOLOUR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F270A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_INHERITCOLOUR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_INHERITCOLOUR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InheritColour) == 0x58, "InheritColour size mismatch");
static_assert(offsetof(InheritColour, _graphic) == 0x48, "InheritColour._graphic offset mismatch");
static_assert(offsetof(InheritColour, From) == 0x50, "InheritColour.From offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
