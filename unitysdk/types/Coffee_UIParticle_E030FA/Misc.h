#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_MISC_DESTROY_OFFSET UNITYSDK_OFFSET(0x17DF74E0)
#define COFFEE_UIPARTICLEINTERNAL_MISC_DESTROYIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x17E03A50)
#define COFFEE_UIPARTICLEINTERNAL_MISC_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x17E03A70)
#define COFFEE_UIPARTICLEINTERNAL_MISC_QUEUEPLAYERLOOPUPDATE_OFFSET UNITYSDK_OFFSET(0x17E03A80)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct Misc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41508u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x17DF74E0u;
    static constexpr ::std::uintptr_t kRva_DestroyImmediate = 0x17E03A50u;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x17E03A70u;
    static constexpr ::std::uintptr_t kRva_QueuePlayerLoopUpdate = 0x17E03A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Misc_TypeDefinitionIndex = 41508u;
#pragma pack(push, 1)
class Misc : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Destroy = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x17DF74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    static ::System::Void Destroy(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MISC_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MISC_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyImmediate = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DestroyImmediate { static constexpr ::std::uintptr_t rva = 0x17E03A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyImmediate"; using Fn = Fn_DestroyImmediate; };
    static ::System::Void DestroyImmediate(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MISC_DESTROYIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MISC_DESTROYIMMEDIATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDirty = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x17E03A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    static ::System::Void SetDirty(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MISC_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MISC_SETDIRTY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_QueuePlayerLoopUpdate = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_QueuePlayerLoopUpdate { static constexpr ::std::uintptr_t rva = 0x17E03A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueuePlayerLoopUpdate"; using Fn = Fn_QueuePlayerLoopUpdate; };
    static ::System::Void QueuePlayerLoopUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_MISC_QUEUEPLAYERLOOPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_MISC_QUEUEPLAYERLOOPUPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Misc) == 0x10, "Misc size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
