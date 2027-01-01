#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TALKEMOTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF63FB80)

namespace RPG::Client {
namespace offsets {
struct TalkEmotionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74319u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Brow = 0x18u;
    static constexpr ::std::size_t kField_Eye = 0x20u;
    static constexpr ::std::size_t kField_Mouth = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63FB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkEmotionData_TypeDefinitionIndex = 74319u;
#pragma pack(push, 1)
class TalkEmotionData : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>* Brow; // 0x18
    ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>* Eye; // 0x20
    ::Il2CppArray<::RPG::Client::TalkEmotionPoseData*>* Mouth; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKEMOTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKEMOTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkEmotionData) == 0x30, "TalkEmotionData size mismatch");
static_assert(offsetof(TalkEmotionData, Name) == 0x10, "TalkEmotionData.Name offset mismatch");
static_assert(offsetof(TalkEmotionData, Brow) == 0x18, "TalkEmotionData.Brow offset mismatch");
static_assert(offsetof(TalkEmotionData, Eye) == 0x20, "TalkEmotionData.Eye offset mismatch");
static_assert(offsetof(TalkEmotionData, Mouth) == 0x28, "TalkEmotionData.Mouth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
