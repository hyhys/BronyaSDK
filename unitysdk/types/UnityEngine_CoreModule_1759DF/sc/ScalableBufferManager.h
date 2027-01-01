#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SCALABLEBUFFERMANAGER_GET_WIDTHSCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x215D1490)
#define UNITYENGINE_SCALABLEBUFFERMANAGER_GET_HEIGHTSCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x215D14A0)
#define UNITYENGINE_SCALABLEBUFFERMANAGER_RESIZEBUFFERS_OFFSET UNITYSDK_OFFSET(0x215D14B0)

namespace UnityEngine {
namespace offsets {
struct ScalableBufferManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4124u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_widthScaleFactor = 0x215D1490u;
    static constexpr ::std::uintptr_t kRva_get_heightScaleFactor = 0x215D14A0u;
    static constexpr ::std::uintptr_t kRva_ResizeBuffers = 0x215D14B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScalableBufferManager_TypeDefinitionIndex = 4124u;
#pragma pack(push, 1)
class ScalableBufferManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_widthScaleFactor = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_widthScaleFactor { static constexpr ::std::uintptr_t rva = 0x215D1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_widthScaleFactor"; using Fn = Fn_get_widthScaleFactor; };
    static ::System::Single get_widthScaleFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCALABLEBUFFERMANAGER_GET_WIDTHSCALEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCALABLEBUFFERMANAGER_GET_WIDTHSCALEFACTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_heightScaleFactor = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_heightScaleFactor { static constexpr ::std::uintptr_t rva = 0x215D14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_heightScaleFactor"; using Fn = Fn_get_heightScaleFactor; };
    static ::System::Single get_heightScaleFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCALABLEBUFFERMANAGER_GET_HEIGHTSCALEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCALABLEBUFFERMANAGER_GET_HEIGHTSCALEFACTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResizeBuffers = ::System::Void (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ResizeBuffers { static constexpr ::std::uintptr_t rva = 0x215D14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResizeBuffers"; using Fn = Fn_ResizeBuffers; };
    static ::System::Void ResizeBuffers(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCALABLEBUFFERMANAGER_RESIZEBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCALABLEBUFFERMANAGER_RESIZEBUFFERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScalableBufferManager) == 0x10, "ScalableBufferManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
