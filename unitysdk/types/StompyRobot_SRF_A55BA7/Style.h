#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define SRF_UI_STYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2D130)
#define SRF_UI_STYLE_COPY_OFFSET UNITYSDK_OFFSET(0x20F2D090)
#define SRF_UI_STYLE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x20F2D150)

namespace SRF::UI {
namespace offsets {
struct Style_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37085u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveColor = 0x10u;
    static constexpr ::std::size_t kField_DisabledColor = 0x20u;
    static constexpr ::std::size_t kField_HoverColor = 0x30u;
    static constexpr ::std::size_t kField_Image = 0x40u;
    static constexpr ::std::size_t kField_NormalColor = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2D130u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x20F2D090u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x20F2D150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Style_TypeDefinitionIndex = 37085u;
#pragma pack(push, 1)
class Style : public ::Il2CppObject {
public:
    ::UnityEngine::Color ActiveColor; // 0x10
    ::UnityEngine::Color DisabledColor; // 0x20
    ::UnityEngine::Color HoverColor; // 0x30
    ::UnityEngine::Sprite* Image; // 0x40
    ::UnityEngine::Color NormalColor; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Copy = ::SRF::UI::Style* (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x20F2D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::SRF::UI::Style* Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLE_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::UI::Style* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLE_COPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::SRF::UI::Style*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x20F2D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::SRF::UI::Style* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_STYLE_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::UI::Style*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_STYLE_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Style) == 0x58, "Style size mismatch");
static_assert(offsetof(Style, ActiveColor) == 0x10, "Style.ActiveColor offset mismatch");
static_assert(offsetof(Style, DisabledColor) == 0x20, "Style.DisabledColor offset mismatch");
static_assert(offsetof(Style, HoverColor) == 0x30, "Style.HoverColor offset mismatch");
static_assert(offsetof(Style, Image) == 0x40, "Style.Image offset mismatch");
static_assert(offsetof(Style, NormalColor) == 0x48, "Style.NormalColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
