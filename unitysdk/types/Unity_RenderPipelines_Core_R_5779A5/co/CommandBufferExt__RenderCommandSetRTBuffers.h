#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_INIT_OFFSET UNITYSDK_OFFSET(0x3F04BC0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_RESET_OFFSET UNITYSDK_OFFSET(0x3F04C50)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_SET_OFFSET UNITYSDK_OFFSET(0x10B0)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x3F04C60)
#define UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_SERIALIZESTORELOAD_OFFSET UNITYSDK_OFFSET(0x3F04C70)

namespace UnityEngine::Rendering {
namespace offsets {
struct CommandBufferExt__RenderCommandSetRTBuffers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37247u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_colorID = 0x0u;
    static constexpr ::std::size_t kField_colorBuiltin = 0x8u;
    static constexpr ::std::size_t kField_colorName = 0x10u;
    static constexpr ::std::size_t kField_colorLoadAction = 0x18u;
    static constexpr ::std::size_t kField_colorStoreAction = 0x20u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3F04BC0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x3F04C50u;
    static constexpr ::std::uintptr_t kRva_Set = 0x10B0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x3F04C60u;
    static constexpr ::std::uintptr_t kRva_SerializeStoreLoad = 0x3F04C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommandBufferExt__RenderCommandSetRTBuffers_TypeDefinitionIndex = 37247u;
#pragma pack(push, 1)
struct CommandBufferExt__RenderCommandSetRTBuffers {
    ::Il2CppArray<::System::UInt32>* colorID; // 0x0
    ::Il2CppArray<::System::Int32>* colorBuiltin; // 0x8
    ::Il2CppArray<::System::Int32>* colorName; // 0x10
    ::Il2CppArray<::System::UInt32>* colorLoadAction; // 0x18
    ::Il2CppArray<::System::UInt32>* colorStoreAction; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3F04BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x3F04C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Int32 a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::UnityEngine::Rendering::GrowableBuffer*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x3F04C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::UnityEngine::Rendering::GrowableBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::GrowableBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_SERIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeStoreLoad = ::System::Void (*)(void*, ::UnityEngine::Rendering::GrowableBuffer*, const ::MethodInfo*);
    struct Hook_SerializeStoreLoad { static constexpr ::std::uintptr_t rva = 0x3F04C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeStoreLoad"; using Fn = Fn_SerializeStoreLoad; };
    ::System::Void SerializeStoreLoad(::UnityEngine::Rendering::GrowableBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_SERIALIZESTORELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::GrowableBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFEREXT_RENDERCOMMANDSETRTBUFFERS_SERIALIZESTORELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommandBufferExt__RenderCommandSetRTBuffers) == 0x28, "CommandBufferExt__RenderCommandSetRTBuffers size mismatch");
static_assert(offsetof(CommandBufferExt__RenderCommandSetRTBuffers, colorID) == 0x0, "CommandBufferExt__RenderCommandSetRTBuffers.colorID offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderCommandSetRTBuffers, colorBuiltin) == 0x8, "CommandBufferExt__RenderCommandSetRTBuffers.colorBuiltin offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderCommandSetRTBuffers, colorName) == 0x10, "CommandBufferExt__RenderCommandSetRTBuffers.colorName offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderCommandSetRTBuffers, colorLoadAction) == 0x18, "CommandBufferExt__RenderCommandSetRTBuffers.colorLoadAction offset mismatch");
static_assert(offsetof(CommandBufferExt__RenderCommandSetRTBuffers, colorStoreAction) == 0x20, "CommandBufferExt__RenderCommandSetRTBuffers.colorStoreAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
