#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define UNITYENGINE_UIELEMENTS_REPAINTDATA_GET_CURRENTOFFSET_OFFSET UNITYSDK_OFFSET(0x21667650)
#define UNITYENGINE_UIELEMENTS_REPAINTDATA_SET_REPAINTEVENT_OFFSET UNITYSDK_OFFSET(0x21667680)

namespace UnityEngine::UIElements {
namespace offsets {
struct RepaintData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5908u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__currentOffset_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__repaintEvent_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva_get_currentOffset = 0x21667650u;
    static constexpr ::std::uintptr_t kRva_set_repaintEvent = 0x21667680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RepaintData_TypeDefinitionIndex = 5908u;
#pragma pack(push, 1)
class RepaintData : public ::Il2CppObject {
public:
    ::UnityEngine::Matrix4x4 _currentOffset_k_u_BackingField; // 0x10
    ::UnityEngine::Event* _repaintEvent_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_currentOffset = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentOffset { static constexpr ::std::uintptr_t rva = 0x21667650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentOffset"; using Fn = Fn_get_currentOffset; };
    ::UnityEngine::Matrix4x4 get_currentOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_REPAINTDATA_GET_CURRENTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_REPAINTDATA_GET_CURRENTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_repaintEvent = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_set_repaintEvent { static constexpr ::std::uintptr_t rva = 0x21667680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_repaintEvent"; using Fn = Fn_set_repaintEvent; };
    ::System::Void set_repaintEvent(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_REPAINTDATA_SET_REPAINTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_REPAINTDATA_SET_REPAINTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RepaintData) == 0x58, "RepaintData size mismatch");
static_assert(offsetof(RepaintData, _currentOffset_k_u_BackingField) == 0x10, "RepaintData._currentOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(RepaintData, _repaintEvent_k_u_BackingField) == 0x50, "RepaintData._repaintEvent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
