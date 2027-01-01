#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE142CA0)

namespace RPG::Client {
namespace offsets {
struct ElfSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CD = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_MaxUse = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE142CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSkillData_TypeDefinitionIndex = 66376u;
#pragma pack(push, 1)
class ElfSkillData : public ::Il2CppObject {
public:
    ::System::Single CD; // 0x10
    ::System::Single Duration; // 0x14
    ::System::UInt32 MaxUse; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE142CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSkillData) == 0x20, "ElfSkillData size mismatch");
static_assert(offsetof(ElfSkillData, CD) == 0x10, "ElfSkillData.CD offset mismatch");
static_assert(offsetof(ElfSkillData, Duration) == 0x14, "ElfSkillData.Duration offset mismatch");
static_assert(offsetof(ElfSkillData, MaxUse) == 0x18, "ElfSkillData.MaxUse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
