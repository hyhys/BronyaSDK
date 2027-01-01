#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LOOPGENERATOR_RUNTIMESLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8F7F70)
#define RPG_CLIENT_LOOPGENERATOR_RUNTIMESLIDER_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xE8F7580)

namespace RPG::Client {
namespace offsets {
struct LoopGenerator__RuntimeSlider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76313u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGo = 0x10u;
    static constexpr ::std::size_t kField_Length = 0x18u;
    static constexpr ::std::size_t kField_Extents = 0x1Cu;
    static constexpr ::std::size_t kField_IsUsed = 0x24u;
    static constexpr ::std::size_t kField_TemplateIndex = 0x28u;
    static constexpr ::std::size_t kField_PositionOnTrack = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8F7F70u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xE8F7580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerator__RuntimeSlider_TypeDefinitionIndex = 76313u;
#pragma pack(push, 1)
class LoopGenerator__RuntimeSlider : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* TargetGo; // 0x10
    ::System::Single Length; // 0x18
    ::UnityEngine::Vector2 Extents; // 0x1C
    ::System::Boolean IsUsed; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 TemplateIndex; // 0x28
    ::System::Single PositionOnTrack; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8F7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_RUNTIMESLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_RUNTIMESLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xE8F7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_RUNTIMESLIDER_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_RUNTIMESLIDER_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerator__RuntimeSlider) == 0x30, "LoopGenerator__RuntimeSlider size mismatch");
static_assert(offsetof(LoopGenerator__RuntimeSlider, TargetGo) == 0x10, "LoopGenerator__RuntimeSlider.TargetGo offset mismatch");
static_assert(offsetof(LoopGenerator__RuntimeSlider, Length) == 0x18, "LoopGenerator__RuntimeSlider.Length offset mismatch");
static_assert(offsetof(LoopGenerator__RuntimeSlider, Extents) == 0x1C, "LoopGenerator__RuntimeSlider.Extents offset mismatch");
static_assert(offsetof(LoopGenerator__RuntimeSlider, IsUsed) == 0x24, "LoopGenerator__RuntimeSlider.IsUsed offset mismatch");
static_assert(offsetof(LoopGenerator__RuntimeSlider, TemplateIndex) == 0x28, "LoopGenerator__RuntimeSlider.TemplateIndex offset mismatch");
static_assert(offsetof(LoopGenerator__RuntimeSlider, PositionOnTrack) == 0x2C, "LoopGenerator__RuntimeSlider.PositionOnTrack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
