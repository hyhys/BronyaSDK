#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_VOLUMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF90F020)

namespace RPG::Client {
namespace offsets {
struct VolumeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74029u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bounds = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90F020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeData_TypeDefinitionIndex = 74029u;
#pragma pack(push, 1)
class VolumeData : public ::Il2CppObject {
public:
    ::UnityEngine::Bounds m_Bounds; // 0x10
    ::UnityEngine::Quaternion Rotation; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeData) == 0x38, "VolumeData size mismatch");
static_assert(offsetof(VolumeData, m_Bounds) == 0x10, "VolumeData.m_Bounds offset mismatch");
static_assert(offsetof(VolumeData, Rotation) == 0x28, "VolumeData.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
