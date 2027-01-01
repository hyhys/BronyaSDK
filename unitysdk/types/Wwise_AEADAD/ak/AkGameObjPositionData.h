#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKGAMEOBJPOSITIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2173E9E0)

namespace offsets {
struct AkGameObjPositionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46836u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x10u;
    static constexpr ::std::size_t kField_up = 0x1Cu;
    static constexpr ::std::size_t kField_forward = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2173E9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkGameObjPositionData_TypeDefinitionIndex = 46836u;
#pragma pack(push, 1)
class AkGameObjPositionData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 position; // 0x10
    ::UnityEngine::Vector3 up; // 0x1C
    ::UnityEngine::Vector3 forward; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2173E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJPOSITIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJPOSITIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkGameObjPositionData) == 0x38, "AkGameObjPositionData size mismatch");
static_assert(offsetof(AkGameObjPositionData, position) == 0x10, "AkGameObjPositionData.position offset mismatch");
static_assert(offsetof(AkGameObjPositionData, up) == 0x1C, "AkGameObjPositionData.up offset mismatch");
static_assert(offsetof(AkGameObjPositionData, forward) == 0x28, "AkGameObjPositionData.forward offset mismatch");
UNITYSDK_DIAG_POP
