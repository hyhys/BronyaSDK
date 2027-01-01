#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERIODCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEEB7990)

namespace RPG::Client {
namespace offsets {
struct PeriodConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76051u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_TagWeight = 0x18u;
    static constexpr ::std::size_t kField_EatAnythingWeight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEB7990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PeriodConfig_TypeDefinitionIndex = 76051u;
#pragma pack(push, 1)
class PeriodConfig : public ::Il2CppObject {
public:
    ::System::Int32 ID; // 0x10
    ::System::Int32 Duration; // 0x14
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* TagWeight; // 0x18
    ::System::Int32 EatAnythingWeight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEB7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERIODCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERIODCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PeriodConfig) == 0x28, "PeriodConfig size mismatch");
static_assert(offsetof(PeriodConfig, ID) == 0x10, "PeriodConfig.ID offset mismatch");
static_assert(offsetof(PeriodConfig, Duration) == 0x14, "PeriodConfig.Duration offset mismatch");
static_assert(offsetof(PeriodConfig, TagWeight) == 0x18, "PeriodConfig.TagWeight offset mismatch");
static_assert(offsetof(PeriodConfig, EatAnythingWeight) == 0x20, "PeriodConfig.EatAnythingWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
