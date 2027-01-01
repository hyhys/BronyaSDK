#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD46110)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STORECOLOR_OFFSET UNITYSDK_OFFSET(0xFD45E20)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STOREPOLISHCOLOR_OFFSET UNITYSDK_OFFSET(0xFD46000)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CAPTUREORCREATE_OFFSET UNITYSDK_OFFSET(0xFD42BB0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_APPLY_OFFSET UNITYSDK_OFFSET(0xFD45E90)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD46070)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xFD460C0)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxRendererColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50884u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hasColor = 0x18u;
    static constexpr ::std::size_t kField__color = 0x1Cu;
    static constexpr ::std::size_t kField__hasTintColor = 0x2Cu;
    static constexpr ::std::size_t kField__tintColor = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD46110u;
    static constexpr ::std::uintptr_t kRva_StoreColor = 0xFD45E20u;
    static constexpr ::std::uintptr_t kRva_StorePolishColor = 0xFD46000u;
    static constexpr ::std::uintptr_t kRva_CaptureOrCreate = 0xFD42BB0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xFD45E90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD46070u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xFD460C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxRendererColor_TypeDefinitionIndex = 50884u;
#pragma pack(push, 1)
class WhiteBoxRendererColor : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean _hasColor; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Color _color; // 0x1C
    ::System::Boolean _hasTintColor; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Color _tintColor; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD46110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StoreColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_StoreColor { static constexpr ::std::uintptr_t rva = 0xFD45E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StoreColor"; using Fn = Fn_StoreColor; };
    ::System::Void StoreColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STORECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STORECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StorePolishColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_StorePolishColor { static constexpr ::std::uintptr_t rva = 0xFD46000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StorePolishColor"; using Fn = Fn_StorePolishColor; };
    ::System::Void StorePolishColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STOREPOLISHCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_STOREPOLISHCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptureOrCreate = ::RPGTools::LDWhiteBox::WhiteBoxRendererColor* (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_CaptureOrCreate { static constexpr ::std::uintptr_t rva = 0xFD42BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureOrCreate"; using Fn = Fn_CaptureOrCreate; };
    static ::RPGTools::LDWhiteBox::WhiteBoxRendererColor* CaptureOrCreate(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CAPTUREORCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::WhiteBoxRendererColor* (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_CAPTUREORCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xFD45E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_APPLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD46070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xFD460C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXRENDERERCOLOR_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxRendererColor) == 0x40, "WhiteBoxRendererColor size mismatch");
static_assert(offsetof(WhiteBoxRendererColor, _hasColor) == 0x18, "WhiteBoxRendererColor._hasColor offset mismatch");
static_assert(offsetof(WhiteBoxRendererColor, _color) == 0x1C, "WhiteBoxRendererColor._color offset mismatch");
static_assert(offsetof(WhiteBoxRendererColor, _hasTintColor) == 0x2C, "WhiteBoxRendererColor._hasTintColor offset mismatch");
static_assert(offsetof(WhiteBoxRendererColor, _tintColor) == 0x30, "WhiteBoxRendererColor._tintColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
