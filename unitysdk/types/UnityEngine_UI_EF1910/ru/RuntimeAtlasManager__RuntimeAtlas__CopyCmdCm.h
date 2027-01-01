#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_COPYCMDCMP_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F27410)
#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_COPYCMDCMP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F27420)

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__RuntimeAtlas__CopyCmdCmp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6843u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F27410u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F27420u;
    static constexpr int kSlot_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__RuntimeAtlas__CopyCmdCmp_TypeDefinitionIndex = 6843u;
#pragma pack(push, 1)
struct RuntimeAtlasManager__RuntimeAtlas__CopyCmdCmp {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F27410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; };
    template <typename _SdkP0 = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyCmd, typename _SdkP1 = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyCmd>
    ::System::Boolean Equals(_SdkP0 a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_COPYCMDCMP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_COPYCMDCMP_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    template <typename _SdkP0 = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyCmd, typename _SdkP1 = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyCmd>
    ::System::Boolean CallVirtual_Equals(_SdkP0 a1, _SdkP1 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F27420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; };
    template <typename _SdkP0 = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyCmd>
    ::System::Int32 GetHashCode(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_COPYCMDCMP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_RUNTIMEATLAS_COPYCMDCMP_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    template <typename _SdkP0 = ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas__CopyCmd>
    ::System::Int32 CallVirtual_GetHashCode(_SdkP0 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__RuntimeAtlas__CopyCmdCmp) == 0x1, "RuntimeAtlasManager__RuntimeAtlas__CopyCmdCmp size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
