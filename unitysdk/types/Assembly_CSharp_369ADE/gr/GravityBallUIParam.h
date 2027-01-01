#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRAVITYBALLUIPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB47AA0)

namespace RPG::GameCore {
namespace offsets {
struct GravityBallUIParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55197u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotationProgress = 0x10u;
    static constexpr ::std::size_t kField_ControlMode = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB47AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallUIParam_TypeDefinitionIndex = 55197u;
#pragma pack(push, 1)
class GravityBallUIParam : public ::Il2CppObject {
public:
    ::System::Single RotationProgress; // 0x10
    ::System::Int32 ControlMode; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB47AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAVITYBALLUIPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAVITYBALLUIPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallUIParam) == 0x18, "GravityBallUIParam size mismatch");
static_assert(offsetof(GravityBallUIParam, RotationProgress) == 0x10, "GravityBallUIParam.RotationProgress offset mismatch");
static_assert(offsetof(GravityBallUIParam, ControlMode) == 0x14, "GravityBallUIParam.ControlMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
