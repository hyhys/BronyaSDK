#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_SETGRASSBLOCKDATA_OFFSET UNITYSDK_OFFSET(0x215BA720)
#define UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_REMOVEGRASSVOLUMEUSEVOLUMEKEY_OFFSET UNITYSDK_OFFSET(0x215BA730)
#define UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_GRASSVOLUMEHASINIT_OFFSET UNITYSDK_OFFSET(0x215BA740)
#define UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_CHANGETRANSFORM_OFFSET UNITYSDK_OFFSET(0x215BA750)

namespace UnityEngine {
namespace offsets {
struct RPGPointCloudGrassBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4285u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetGrassBlockData = 0x215BA720u;
    static constexpr ::std::uintptr_t kRva_RemoveGrassVolumeUseVolumeKey = 0x215BA730u;
    static constexpr ::std::uintptr_t kRva_GrassVolumeHasInit = 0x215BA740u;
    static constexpr ::std::uintptr_t kRva_ChangeTransform = 0x215BA750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGPointCloudGrassBlock_TypeDefinitionIndex = 4285u;
#pragma pack(push, 1)
class RPGPointCloudGrassBlock : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetGrassBlockData = ::System::Void (*)(void*, ::UnityEngine::RPGPointCloudGrassBlockData*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::UnityEngine::GameObject*>*, ::Il2CppList<::System::Single>*, ::Il2CppList<::System::Byte>*, ::System::Byte, ::Il2CppList<::System::UInt64>*, const ::MethodInfo*);
    struct Hook_SetGrassBlockData { static constexpr ::std::uintptr_t rva = 0x215BA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGrassBlockData"; using Fn = Fn_SetGrassBlockData; };
    ::System::Void SetGrassBlockData(::UnityEngine::RPGPointCloudGrassBlockData* a1, ::Il2CppList<::System::String*>* a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::UInt32>* a4, ::Il2CppList<::UnityEngine::GameObject*>* a5, ::Il2CppList<::System::Single>* a6, ::Il2CppList<::System::Byte>* a7, ::System::Byte a8, ::Il2CppList<::System::UInt64>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_SETGRASSBLOCKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RPGPointCloudGrassBlockData*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::UnityEngine::GameObject*>*, ::Il2CppList<::System::Single>*, ::Il2CppList<::System::Byte>*, ::System::Byte, ::Il2CppList<::System::UInt64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_SETGRASSBLOCKDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_RemoveGrassVolumeUseVolumeKey = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_RemoveGrassVolumeUseVolumeKey { static constexpr ::std::uintptr_t rva = 0x215BA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGrassVolumeUseVolumeKey"; using Fn = Fn_RemoveGrassVolumeUseVolumeKey; };
    ::System::Boolean RemoveGrassVolumeUseVolumeKey(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_REMOVEGRASSVOLUMEUSEVOLUMEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_REMOVEGRASSVOLUMEUSEVOLUMEKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GrassVolumeHasInit = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GrassVolumeHasInit { static constexpr ::std::uintptr_t rva = 0x215BA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrassVolumeHasInit"; using Fn = Fn_GrassVolumeHasInit; };
    ::System::Boolean GrassVolumeHasInit(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_GRASSVOLUMEHASINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_GRASSVOLUMEHASINIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChangeTransform { static constexpr ::std::uintptr_t rva = 0x215BA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTransform"; using Fn = Fn_ChangeTransform; };
    ::System::Void ChangeTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_CHANGETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGPOINTCLOUDGRASSBLOCK_CHANGETRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGPointCloudGrassBlock) == 0x18, "RPGPointCloudGrassBlock size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
