#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_QUEUEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2146ED90)
#define UNITYENGINE_RENDERING_QUEUEDATA_GET_OFFSET UNITYSDK_OFFSET(0x2146ED80)
#define UNITYENGINE_RENDERING_QUEUEDATA_FREE_OFFSET UNITYSDK_OFFSET(0x2146EDA0)

namespace UnityEngine::Rendering {
namespace offsets {
struct QueueData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37188u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_obj = 0x10u;
    static constexpr ::std::size_t kField_next = 0x18u;
    static constexpr ::std::uint32_t kStatic_free_ = 0x3BD30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146ED90u;
    static constexpr ::std::uintptr_t kRva_Get = 0x2146ED80u;
    static constexpr ::std::uintptr_t kRva_Free = 0x2146EDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QueueData_TypeDefinitionIndex = 37188u;
#pragma pack(push, 1)
class QueueData : public ::Il2CppObject {
public:
    ::Il2CppObject* obj; // 0x10
    ::UnityEngine::Rendering::QueueData* next; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::QueueData** StaticGet_free_() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::QueueData**>(::Il2CppClass::GetStaticFieldFromIndex(QueueData_TypeDefinitionIndex, 0x3BD30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_QUEUEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_QUEUEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::UnityEngine::Rendering::QueueData* (*)(const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x2146ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::UnityEngine::Rendering::QueueData* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_QUEUEDATA_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::QueueData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_QUEUEDATA_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Free = ::System::Void (*)(::UnityEngine::Rendering::QueueData*, const ::MethodInfo*);
    struct Hook_Free { static constexpr ::std::uintptr_t rva = 0x2146EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Free"; using Fn = Fn_Free; };
    static ::System::Void Free(::UnityEngine::Rendering::QueueData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_QUEUEDATA_FREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::QueueData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_QUEUEDATA_FREE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QueueData) == 0x20, "QueueData size mismatch");
static_assert(offsetof(QueueData, obj) == 0x10, "QueueData.obj offset mismatch");
static_assert(offsetof(QueueData, next) == 0x18, "QueueData.next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
