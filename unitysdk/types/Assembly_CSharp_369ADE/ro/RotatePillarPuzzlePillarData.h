#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1B3850)

namespace RPG::Client::Prop {
namespace offsets {
struct RotatePillarPuzzlePillarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83485u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataList = 0x10u;
    static constexpr ::std::size_t kField_CustomFinishTriggerString = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1B3850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotatePillarPuzzlePillarData_TypeDefinitionIndex = 83485u;
#pragma pack(push, 1)
class RotatePillarPuzzlePillarData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Prop::RotatePillarPuzzleFragmentData*>* DataList; // 0x10
    ::System::String* CustomFinishTriggerString; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1B3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEPILLARDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotatePillarPuzzlePillarData) == 0x20, "RotatePillarPuzzlePillarData size mismatch");
static_assert(offsetof(RotatePillarPuzzlePillarData, DataList) == 0x10, "RotatePillarPuzzlePillarData.DataList offset mismatch");
static_assert(offsetof(RotatePillarPuzzlePillarData, CustomFinishTriggerString) == 0x18, "RotatePillarPuzzlePillarData.CustomFinishTriggerString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
