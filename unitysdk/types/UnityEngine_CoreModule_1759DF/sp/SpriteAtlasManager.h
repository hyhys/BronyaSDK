#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_U2D_SPRITEATLASMANAGER_REQUESTATLAS_OFFSET UNITYSDK_OFFSET(0x215E1620)
#define UNITYENGINE_U2D_SPRITEATLASMANAGER_ADD_ATLASREGISTERED_OFFSET UNITYSDK_OFFSET(0x215E16D0)
#define UNITYENGINE_U2D_SPRITEATLASMANAGER_REMOVE_ATLASREGISTERED_OFFSET UNITYSDK_OFFSET(0x215E1780)
#define UNITYENGINE_U2D_SPRITEATLASMANAGER_POSTREGISTEREDATLAS_OFFSET UNITYSDK_OFFSET(0x215E1830)
#define UNITYENGINE_U2D_SPRITEATLASMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x215E1860)

namespace UnityEngine::U2D {
namespace offsets {
struct SpriteAtlasManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_atlasRequested = 0xC9B0u;
    static constexpr ::std::uint32_t kStatic_atlasRegistered = 0xC9B8u;
    static constexpr ::std::uintptr_t kRva_RequestAtlas = 0x215E1620u;
    static constexpr ::std::uintptr_t kRva_add_atlasRegistered = 0x215E16D0u;
    static constexpr ::std::uintptr_t kRva_remove_atlasRegistered = 0x215E1780u;
    static constexpr ::std::uintptr_t kRva_PostRegisteredAtlas = 0x215E1830u;
    static constexpr ::std::uintptr_t kRva_Register = 0x215E1860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteAtlasManager_TypeDefinitionIndex = 4424u;
#pragma pack(push, 1)
class SpriteAtlasManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_atlasRequested() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpriteAtlasManager_TypeDefinitionIndex, 0xC9B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_atlasRegistered() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpriteAtlasManager_TypeDefinitionIndex, 0xC9B8u));
    }
    using Fn_RequestAtlas = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RequestAtlas { static constexpr ::std::uintptr_t rva = 0x215E1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAtlas"; using Fn = Fn_RequestAtlas; };
    static ::System::Boolean RequestAtlas(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLASMANAGER_REQUESTATLAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLASMANAGER_REQUESTATLAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_atlasRegistered = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_atlasRegistered { static constexpr ::std::uintptr_t rva = 0x215E16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_atlasRegistered"; using Fn = Fn_add_atlasRegistered; };
    static ::System::Void add_atlasRegistered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLASMANAGER_ADD_ATLASREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLASMANAGER_ADD_ATLASREGISTERED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_atlasRegistered = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_atlasRegistered { static constexpr ::std::uintptr_t rva = 0x215E1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_atlasRegistered"; using Fn = Fn_remove_atlasRegistered; };
    static ::System::Void remove_atlasRegistered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLASMANAGER_REMOVE_ATLASREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLASMANAGER_REMOVE_ATLASREGISTERED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PostRegisteredAtlas = ::System::Void (*)(::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*);
    struct Hook_PostRegisteredAtlas { static constexpr ::std::uintptr_t rva = 0x215E1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostRegisteredAtlas"; using Fn = Fn_PostRegisteredAtlas; };
    static ::System::Void PostRegisteredAtlas(::UnityEngine::U2D::SpriteAtlas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLASMANAGER_POSTREGISTEREDATLAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLASMANAGER_POSTREGISTEREDATLAS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x215E1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(::UnityEngine::U2D::SpriteAtlas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_U2D_SPRITEATLASMANAGER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_U2D_SPRITEATLASMANAGER_REGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteAtlasManager) == 0x10, "SpriteAtlasManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::U2D
