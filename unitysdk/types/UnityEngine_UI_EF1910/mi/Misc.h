#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_MISC_DESTROY_OFFSET UNITYSDK_OFFSET(0x216D2E90)
#define UNITYENGINE_UI_MISC_DESTROYIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x216D2F10)

namespace UnityEngine::UI {
namespace offsets {
struct Misc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x216D2E90u;
    static constexpr ::std::uintptr_t kRva_DestroyImmediate = 0x216D2F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Misc_TypeDefinitionIndex = 6821u;
#pragma pack(push, 1)
class Misc : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Destroy = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x216D2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    static ::System::Void Destroy(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MISC_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MISC_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyImmediate = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DestroyImmediate { static constexpr ::std::uintptr_t rva = 0x216D2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyImmediate"; using Fn = Fn_DestroyImmediate; };
    static ::System::Void DestroyImmediate(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MISC_DESTROYIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MISC_DESTROYIMMEDIATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Misc) == 0x10, "Misc size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
