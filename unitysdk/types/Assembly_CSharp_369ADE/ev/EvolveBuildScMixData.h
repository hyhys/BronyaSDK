#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDSCMIXDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE197130)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildScMixData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66451u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SecondGearID = 0x10u;
    static constexpr ::std::size_t kField_FirstGearID = 0x14u;
    static constexpr ::std::size_t kField_MixGearID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE197130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildScMixData_TypeDefinitionIndex = 66451u;
#pragma pack(push, 1)
class EvolveBuildScMixData : public ::Il2CppObject {
public:
    ::System::UInt32 SecondGearID; // 0x10
    ::System::UInt32 FirstGearID; // 0x14
    ::System::UInt32 MixGearID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE197130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSCMIXDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSCMIXDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildScMixData) == 0x20, "EvolveBuildScMixData size mismatch");
static_assert(offsetof(EvolveBuildScMixData, SecondGearID) == 0x10, "EvolveBuildScMixData.SecondGearID offset mismatch");
static_assert(offsetof(EvolveBuildScMixData, FirstGearID) == 0x14, "EvolveBuildScMixData.FirstGearID offset mismatch");
static_assert(offsetof(EvolveBuildScMixData, MixGearID) == 0x18, "EvolveBuildScMixData.MixGearID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
