#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_SIMPRTXSCENEHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F17220)

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXSceneHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4905u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_generation = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_isValid = 0x3F17220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXSceneHandle_TypeDefinitionIndex = 4905u;
#pragma pack(push, 1)
struct SimpRTXSceneHandle {
    ::System::UInt32 index; // 0x0
    ::System::UInt32 generation; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_isValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isValid { static constexpr ::std::uintptr_t rva = 0x3F17220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isValid"; using Fn = Fn_get_isValid; };
    ::System::Boolean get_isValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SIMPRTXSCENEHANDLE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SIMPRTXSCENEHANDLE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXSceneHandle) == 0x8, "SimpRTXSceneHandle size mismatch");
static_assert(offsetof(SimpRTXSceneHandle, index) == 0x0, "SimpRTXSceneHandle.index offset mismatch");
static_assert(offsetof(SimpRTXSceneHandle, generation) == 0x4, "SimpRTXSceneHandle.generation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
