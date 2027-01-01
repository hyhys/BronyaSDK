#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PENACONYENDMOSTCHRONICLESCALEANIMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA7940)

namespace RPG::Client {
namespace offsets {
struct PenaconyEndmostChronicleScaleAnimData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69229u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Time = 0x10u;
    static constexpr ::std::size_t kField_Scale = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA7940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostChronicleScaleAnimData_TypeDefinitionIndex = 69229u;
#pragma pack(push, 1)
class PenaconyEndmostChronicleScaleAnimData : public ::Il2CppObject {
public:
    ::System::Single Time; // 0x10
    ::System::Single Scale; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLESCALEANIMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLESCALEANIMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostChronicleScaleAnimData) == 0x18, "PenaconyEndmostChronicleScaleAnimData size mismatch");
static_assert(offsetof(PenaconyEndmostChronicleScaleAnimData, Time) == 0x10, "PenaconyEndmostChronicleScaleAnimData.Time offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleScaleAnimData, Scale) == 0x14, "PenaconyEndmostChronicleScaleAnimData.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
