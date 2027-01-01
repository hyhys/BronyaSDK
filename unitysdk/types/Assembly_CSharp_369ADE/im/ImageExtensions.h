#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_IMAGEEXTENSIONS_SAFESETSPRITE_OFFSET UNITYSDK_OFFSET(0xE7051E0)
#define RPG_CLIENT_IMAGEEXTENSIONS_SAFESETALPHA_OFFSET UNITYSDK_OFFSET(0xE717FB0)
#define RPG_CLIENT_IMAGEEXTENSIONS_SAFESETCOLOR_OFFSET UNITYSDK_OFFSET(0xE718110)

namespace RPG::Client {
namespace offsets {
struct ImageExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76084u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SafeSetSprite = 0xE7051E0u;
    static constexpr ::std::uintptr_t kRva_SafeSetAlpha = 0xE717FB0u;
    static constexpr ::std::uintptr_t kRva_SafeSetColor = 0xE718110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageExtensions_TypeDefinitionIndex = 76084u;
#pragma pack(push, 1)
class ImageExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SafeSetSprite = ::UnityEngine::Sprite* (*)(::UnityEngine::UI::Image*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetSprite { static constexpr ::std::uintptr_t rva = 0xE7051E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetSprite"; using Fn = Fn_SafeSetSprite; };
    static ::UnityEngine::Sprite* SafeSetSprite(::UnityEngine::UI::Image* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGEEXTENSIONS_SAFESETSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::UI::Image*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGEEXTENSIONS_SAFESETSPRITE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetAlpha = ::System::Void (*)(::UnityEngine::UI::Image*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetAlpha { static constexpr ::std::uintptr_t rva = 0xE717FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetAlpha"; using Fn = Fn_SafeSetAlpha; };
    static ::System::Void SafeSetAlpha(::UnityEngine::UI::Image* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGEEXTENSIONS_SAFESETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Image*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGEEXTENSIONS_SAFESETALPHA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetColor = ::System::Void (*)(::UnityEngine::UI::Image*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetColor { static constexpr ::std::uintptr_t rva = 0xE718110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetColor"; using Fn = Fn_SafeSetColor; };
    static ::System::Void SafeSetColor(::UnityEngine::UI::Image* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGEEXTENSIONS_SAFESETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Image*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGEEXTENSIONS_SAFESETCOLOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageExtensions) == 0x10, "ImageExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
