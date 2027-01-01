#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define CAMERAPOSTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3107D0)

namespace offsets {
struct CameraPostion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48972u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3107D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraPostion_TypeDefinitionIndex = 48972u;
#pragma pack(push, 1)
class CameraPostion : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Pos; // 0x10
    ::UnityEngine::Vector4 Rotation; // 0x1C
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3107D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMERAPOSTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMERAPOSTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraPostion) == 0x30, "CameraPostion size mismatch");
static_assert(offsetof(CameraPostion, Pos) == 0x10, "CameraPostion.Pos offset mismatch");
static_assert(offsetof(CameraPostion, Rotation) == 0x1C, "CameraPostion.Rotation offset mismatch");
UNITYSDK_DIAG_POP
