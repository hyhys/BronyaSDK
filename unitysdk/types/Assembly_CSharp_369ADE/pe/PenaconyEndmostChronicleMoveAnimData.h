#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PENACONYENDMOSTCHRONICLEMOVEANIMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA5430)

namespace RPG::Client {
namespace offsets {
struct PenaconyEndmostChronicleMoveAnimData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69228u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Time = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x14u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA5430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostChronicleMoveAnimData_TypeDefinitionIndex = 69228u;
#pragma pack(push, 1)
class PenaconyEndmostChronicleMoveAnimData : public ::Il2CppObject {
public:
    ::System::Single Time; // 0x10
    ::UnityEngine::Vector2 Offset; // 0x14
    ::System::UInt32 ID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLEMOVEANIMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLEMOVEANIMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostChronicleMoveAnimData) == 0x20, "PenaconyEndmostChronicleMoveAnimData size mismatch");
static_assert(offsetof(PenaconyEndmostChronicleMoveAnimData, Time) == 0x10, "PenaconyEndmostChronicleMoveAnimData.Time offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleMoveAnimData, Offset) == 0x14, "PenaconyEndmostChronicleMoveAnimData.Offset offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleMoveAnimData, ID) == 0x1C, "PenaconyEndmostChronicleMoveAnimData.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
