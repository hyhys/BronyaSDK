#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x21456EB0)
#define UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_GET_OFFSET UNITYSDK_OFFSET(0x21456C50)
#define UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_GET_OFFSET_2 UNITYSDK_OFFSET(0x21456D00)
#define UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_GETDEFAULT_OFFSET UNITYSDK_OFFSET(0x21456D80)
#define UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_RELEASE_OFFSET UNITYSDK_OFFSET(0x21456E00)

namespace UnityEngine::Rendering {
namespace offsets {
struct CommandBufferPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37156u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_BufferPool = 0x3AAA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21456EB0u;
    static constexpr ::std::uintptr_t kRva_Get = 0x21456C50u;
    static constexpr ::std::uintptr_t kRva_Get_2 = 0x21456D00u;
    static constexpr ::std::uintptr_t kRva_GetDefault = 0x21456D80u;
    static constexpr ::std::uintptr_t kRva_Release = 0x21456E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommandBufferPool_TypeDefinitionIndex = 37156u;
#pragma pack(push, 1)
class CommandBufferPool : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Rendering::CommandBufferPool__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_BufferPool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommandBufferPool_TypeDefinitionIndex, 0x3AAA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21456EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::UnityEngine::Rendering::CommandBuffer* (*)(const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21456C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::UnityEngine::Rendering::CommandBuffer* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CommandBuffer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Get_2 = ::UnityEngine::Rendering::CommandBuffer* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Get_2 { static constexpr ::std::uintptr_t rva = 0x21456D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_2; };
    static ::UnityEngine::Rendering::CommandBuffer* Get_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_GET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CommandBuffer* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_GET_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefault = ::UnityEngine::Rendering::CommandBuffer* (*)(const ::MethodInfo*);
    struct Hook_GetDefault { static constexpr ::std::uintptr_t rva = 0x21456D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefault"; using Fn = Fn_GetDefault; };
    static ::UnityEngine::Rendering::CommandBuffer* GetDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_GETDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CommandBuffer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_GETDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21456E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    static ::System::Void Release(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COMMANDBUFFERPOOL_RELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommandBufferPool) == 0x10, "CommandBufferPool size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
