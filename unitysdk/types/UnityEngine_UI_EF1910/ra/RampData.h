#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_RAMPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x216A9190)

namespace UnityEngine::UI {
namespace offsets {
struct RampData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6827u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_colors = 0x10u;
    static constexpr ::std::size_t kField_rotation = 0x18u;
    static constexpr ::std::size_t kField_scale = 0x1Cu;
    static constexpr ::std::size_t kField_offset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A9190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RampData_TypeDefinitionIndex = 6827u;
#pragma pack(push, 1)
class RampData : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Color32>* colors; // 0x10
    ::System::Single rotation; // 0x18
    ::System::Single scale; // 0x1C
    ::System::Single offset; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RAMPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RAMPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RampData) == 0x28, "RampData size mismatch");
static_assert(offsetof(RampData, colors) == 0x10, "RampData.colors offset mismatch");
static_assert(offsetof(RampData, rotation) == 0x18, "RampData.rotation offset mismatch");
static_assert(offsetof(RampData, scale) == 0x1C, "RampData.scale offset mismatch");
static_assert(offsetof(RampData, offset) == 0x20, "RampData.offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
