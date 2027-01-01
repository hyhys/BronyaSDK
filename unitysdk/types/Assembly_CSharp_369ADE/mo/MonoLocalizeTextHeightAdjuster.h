#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOLOCALIZETEXTHEIGHTADJUSTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC4D390)
#define RPG_CLIENT_MONOLOCALIZETEXTHEIGHTADJUSTER_INIT_OFFSET UNITYSDK_OFFSET(0xEC4D140)

namespace RPG::Client {
namespace offsets {
struct MonoLocalizeTextHeightAdjuster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75876u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinHeight = 0x18u;
    static constexpr ::std::size_t kField_PreferredHeight = 0x1Cu;
    static constexpr ::std::size_t kField_TextLayoutElement = 0x20u;
    static constexpr ::std::size_t kField_TextTarget = 0x28u;
    static constexpr ::std::size_t kField_ResizeButton = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC4D390u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC4D140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoLocalizeTextHeightAdjuster_TypeDefinitionIndex = 75876u;
#pragma pack(push, 1)
class MonoLocalizeTextHeightAdjuster : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MinHeight; // 0x18
    ::System::Single PreferredHeight; // 0x1C
    ::UnityEngine::UI::LayoutElement* TextLayoutElement; // 0x20
    ::UnityEngine::UI::Text* TextTarget; // 0x28
    ::UnityEngine::Transform* ResizeButton; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC4D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOCALIZETEXTHEIGHTADJUSTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOCALIZETEXTHEIGHTADJUSTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC4D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLOCALIZETEXTHEIGHTADJUSTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLOCALIZETEXTHEIGHTADJUSTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoLocalizeTextHeightAdjuster) == 0x38, "MonoLocalizeTextHeightAdjuster size mismatch");
static_assert(offsetof(MonoLocalizeTextHeightAdjuster, MinHeight) == 0x18, "MonoLocalizeTextHeightAdjuster.MinHeight offset mismatch");
static_assert(offsetof(MonoLocalizeTextHeightAdjuster, PreferredHeight) == 0x1C, "MonoLocalizeTextHeightAdjuster.PreferredHeight offset mismatch");
static_assert(offsetof(MonoLocalizeTextHeightAdjuster, TextLayoutElement) == 0x20, "MonoLocalizeTextHeightAdjuster.TextLayoutElement offset mismatch");
static_assert(offsetof(MonoLocalizeTextHeightAdjuster, TextTarget) == 0x28, "MonoLocalizeTextHeightAdjuster.TextTarget offset mismatch");
static_assert(offsetof(MonoLocalizeTextHeightAdjuster, ResizeButton) == 0x30, "MonoLocalizeTextHeightAdjuster.ResizeButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
