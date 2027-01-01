#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_BASICQUEUE_HASDATA_OFFSET UNITYSDK_OFFSET(0xEC30)

namespace UnityEngine::Rendering {
namespace offsets {
struct BasicQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37189u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_root = 0x0u;
    static constexpr ::std::size_t kField_count = 0x8u;
    static constexpr ::std::uintptr_t kRva_HasData = 0xEC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BasicQueue_TypeDefinitionIndex = 37189u;
#pragma pack(push, 1)
struct BasicQueue {
    ::UnityEngine::Rendering::QueueData* root; // 0x0
    ::System::Int32 count; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HasData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasData { static constexpr ::std::uintptr_t rva = 0xEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasData"; using Fn = Fn_HasData; };
    ::System::Boolean HasData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BASICQUEUE_HASDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BASICQUEUE_HASDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BasicQueue) == 0x10, "BasicQueue size mismatch");
static_assert(offsetof(BasicQueue, root) == 0x0, "BasicQueue.root offset mismatch");
static_assert(offsetof(BasicQueue, count) == 0x8, "BasicQueue.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
