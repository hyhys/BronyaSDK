#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_UI_SETPROPERTYUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x216F3580)
#define UNITYENGINE_UI_SETPROPERTYUTILITY_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x216B6D60)

namespace UnityEngine::UI {
namespace offsets {
struct SetPropertyUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_vectot4EqualityComparer = 0x2F090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216F3580u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0x216B6D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetPropertyUtility_TypeDefinitionIndex = 6866u;
#pragma pack(push, 1)
class SetPropertyUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::CustomUIVectot4EqualityComparer** StaticGet_vectot4EqualityComparer() noexcept {
        return reinterpret_cast<::UnityEngine::UI::CustomUIVectot4EqualityComparer**>(::Il2CppClass::GetStaticFieldFromIndex(SetPropertyUtility_TypeDefinitionIndex, 0x2F090u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216F3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SETPROPERTYUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SETPROPERTYUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetColor = ::System::Boolean (*)(::UnityEngine::Color*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0x216B6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    static ::System::Boolean SetColor(::UnityEngine::Color* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SETPROPERTYUTILITY_SETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SETPROPERTYUTILITY_SETCOLOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetPropertyUtility) == 0x10, "SetPropertyUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
