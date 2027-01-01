#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define DAMAGETEXTSTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x144F7F70)

namespace offsets {
struct DamageTextStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49444u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableFade = 0x18u;
    static constexpr ::std::size_t kField_Color = 0x1Cu;
    static constexpr ::std::size_t kField_OutlineColor = 0x2Cu;
    static constexpr ::std::size_t kField_Outline1Color = 0x3Cu;
    static constexpr ::std::size_t kField_BottomColor = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F7F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DamageTextStyle_TypeDefinitionIndex = 49444u;
#pragma pack(push, 1)
class DamageTextStyle : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean EnableFade; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Color Color; // 0x1C
    ::UnityEngine::Color OutlineColor; // 0x2C
    ::UnityEngine::Color Outline1Color; // 0x3C
    ::UnityEngine::Color BottomColor; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMAGETEXTSTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMAGETEXTSTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DamageTextStyle) == 0x60, "DamageTextStyle size mismatch");
static_assert(offsetof(DamageTextStyle, EnableFade) == 0x18, "DamageTextStyle.EnableFade offset mismatch");
static_assert(offsetof(DamageTextStyle, Color) == 0x1C, "DamageTextStyle.Color offset mismatch");
static_assert(offsetof(DamageTextStyle, OutlineColor) == 0x2C, "DamageTextStyle.OutlineColor offset mismatch");
static_assert(offsetof(DamageTextStyle, Outline1Color) == 0x3C, "DamageTextStyle.Outline1Color offset mismatch");
static_assert(offsetof(DamageTextStyle, BottomColor) == 0x4C, "DamageTextStyle.BottomColor offset mismatch");
UNITYSDK_DIAG_POP
