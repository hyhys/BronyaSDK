#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MultipleDropTimesData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityFarmMultipleDropType.h"

#define RPG_CLIENT_MULTIPLEDROPUSEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECF4430)

namespace RPG::Client {
namespace offsets {
struct MultipleDropUsedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69445u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Multiplier = 0x10u;
    static constexpr ::std::size_t kField_MultipleActivityID = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_UsedTimes = 0x1Cu;
    static constexpr ::std::size_t kField_TimesData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECF4430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultipleDropUsedData_TypeDefinitionIndex = 69445u;
#pragma pack(push, 1)
class MultipleDropUsedData : public ::Il2CppObject {
public:
    ::System::UInt32 Multiplier; // 0x10
    ::System::UInt32 MultipleActivityID; // 0x14
    ::RPG::GameCore::ActivityFarmMultipleDropType Type; // 0x18
    ::System::UInt32 UsedTimes; // 0x1C
    ::RPG::Client::MultipleDropTimesData TimesData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECF4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPUSEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPUSEDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultipleDropUsedData) == 0x28, "MultipleDropUsedData size mismatch");
static_assert(offsetof(MultipleDropUsedData, Multiplier) == 0x10, "MultipleDropUsedData.Multiplier offset mismatch");
static_assert(offsetof(MultipleDropUsedData, MultipleActivityID) == 0x14, "MultipleDropUsedData.MultipleActivityID offset mismatch");
static_assert(offsetof(MultipleDropUsedData, Type) == 0x18, "MultipleDropUsedData.Type offset mismatch");
static_assert(offsetof(MultipleDropUsedData, UsedTimes) == 0x1C, "MultipleDropUsedData.UsedTimes offset mismatch");
static_assert(offsetof(MultipleDropUsedData, TimesData) == 0x20, "MultipleDropUsedData.TimesData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
