#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGSTARTSTORYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF60DD10)

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingStartStoryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78622u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryID = 0x10u;
    static constexpr ::std::size_t kField_IsRepeat = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60DD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStartStoryData_TypeDefinitionIndex = 78622u;
#pragma pack(push, 1)
class SwordTrainingStartStoryData : public ::Il2CppObject {
public:
    ::System::UInt32 StoryID; // 0x10
    ::System::Boolean IsRepeat; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGSTARTSTORYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGSTARTSTORYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStartStoryData) == 0x18, "SwordTrainingStartStoryData size mismatch");
static_assert(offsetof(SwordTrainingStartStoryData, StoryID) == 0x10, "SwordTrainingStartStoryData.StoryID offset mismatch");
static_assert(offsetof(SwordTrainingStartStoryData, IsRepeat) == 0x14, "SwordTrainingStartStoryData.IsRepeat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SwordTraining
