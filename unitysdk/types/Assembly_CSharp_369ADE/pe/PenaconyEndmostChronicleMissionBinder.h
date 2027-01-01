#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEMISSIONBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA5420)

namespace RPG::Client {
namespace offsets {
struct PenaconyEndmostChronicleMissionBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69232u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EndmostChronicleMissionID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA5420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostChronicleMissionBinder_TypeDefinitionIndex = 69232u;
#pragma pack(push, 1)
class PenaconyEndmostChronicleMissionBinder : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 EndmostChronicleMissionID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEMISSIONBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEMISSIONBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostChronicleMissionBinder) == 0x20, "PenaconyEndmostChronicleMissionBinder size mismatch");
static_assert(offsetof(PenaconyEndmostChronicleMissionBinder, EndmostChronicleMissionID) == 0x18, "PenaconyEndmostChronicleMissionBinder.EndmostChronicleMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
