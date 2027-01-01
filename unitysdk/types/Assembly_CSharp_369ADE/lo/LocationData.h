#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FormationPriorityType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DEBUGGING_LOCATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA2410)

namespace RPG::Client::Debugging {
namespace offsets {
struct LocationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88358u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PriorityType = 0x10u;
    static constexpr ::std::size_t kField_LocalPosition = 0x14u;
    static constexpr ::std::size_t kField_LocalFaceDir = 0x20u;
    static constexpr ::std::size_t kField_OverrideServant = 0x24u;
    static constexpr ::std::size_t kField_ServantPos = 0x28u;
    static constexpr ::std::size_t kField_ServantFaceDir = 0x34u;
    static constexpr ::std::size_t kField_Comment = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA2410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocationData_TypeDefinitionIndex = 88358u;
#pragma pack(push, 1)
class LocationData : public ::Il2CppObject {
public:
    ::RPG::Client::Debugging::FormationPriorityType PriorityType; // 0x10
    ::UnityEngine::Vector3 LocalPosition; // 0x14
    ::System::Single LocalFaceDir; // 0x20
    ::System::Boolean OverrideServant; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Vector3 ServantPos; // 0x28
    ::System::Single ServantFaceDir; // 0x34
    ::System::String* Comment; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_LOCATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_LOCATIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocationData) == 0x40, "LocationData size mismatch");
static_assert(offsetof(LocationData, PriorityType) == 0x10, "LocationData.PriorityType offset mismatch");
static_assert(offsetof(LocationData, LocalPosition) == 0x14, "LocationData.LocalPosition offset mismatch");
static_assert(offsetof(LocationData, LocalFaceDir) == 0x20, "LocationData.LocalFaceDir offset mismatch");
static_assert(offsetof(LocationData, OverrideServant) == 0x24, "LocationData.OverrideServant offset mismatch");
static_assert(offsetof(LocationData, ServantPos) == 0x28, "LocationData.ServantPos offset mismatch");
static_assert(offsetof(LocationData, ServantFaceDir) == 0x34, "LocationData.ServantFaceDir offset mismatch");
static_assert(offsetof(LocationData, Comment) == 0x38, "LocationData.Comment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Debugging
