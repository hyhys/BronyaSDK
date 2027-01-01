#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FormationDataServantMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DEBUGGING_FORMATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA23C0)

namespace RPG::Client::Debugging {
namespace offsets {
struct FormationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88359u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_AdjustByTargetWidth = 0x18u;
    static constexpr ::std::size_t kField_RootOffset = 0x1Cu;
    static constexpr ::std::size_t kField_YOffsetRatioByHeight = 0x28u;
    static constexpr ::std::size_t kField_YOffsetRefAttachPoint = 0x30u;
    static constexpr ::std::size_t kField_ServantMode = 0x38u;
    static constexpr ::std::size_t kField_LocationList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA23C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormationData_TypeDefinitionIndex = 88359u;
#pragma pack(push, 1)
class FormationData : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::Boolean AdjustByTargetWidth; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector3 RootOffset; // 0x1C
    ::System::Single YOffsetRatioByHeight; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* YOffsetRefAttachPoint; // 0x30
    ::RPG::Client::Debugging::FormationDataServantMode ServantMode; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::RPG::Client::Debugging::LocationData*>* LocationList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_FORMATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_FORMATIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormationData) == 0x48, "FormationData size mismatch");
static_assert(offsetof(FormationData, Name) == 0x10, "FormationData.Name offset mismatch");
static_assert(offsetof(FormationData, AdjustByTargetWidth) == 0x18, "FormationData.AdjustByTargetWidth offset mismatch");
static_assert(offsetof(FormationData, RootOffset) == 0x1C, "FormationData.RootOffset offset mismatch");
static_assert(offsetof(FormationData, YOffsetRatioByHeight) == 0x28, "FormationData.YOffsetRatioByHeight offset mismatch");
static_assert(offsetof(FormationData, YOffsetRefAttachPoint) == 0x30, "FormationData.YOffsetRefAttachPoint offset mismatch");
static_assert(offsetof(FormationData, ServantMode) == 0x38, "FormationData.ServantMode offset mismatch");
static_assert(offsetof(FormationData, LocationList) == 0x40, "FormationData.LocationList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Debugging
