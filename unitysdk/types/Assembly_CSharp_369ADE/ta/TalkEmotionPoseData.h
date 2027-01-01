#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TALKEMOTIONPOSEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF63FC00)
#define RPG_CLIENT_TALKEMOTIONPOSEDATA_EOCEFJFIJLK_OFFSET UNITYSDK_OFFSET(0xF63FB90)

namespace RPG::Client {
namespace offsets {
struct TalkEmotionPoseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74320u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Clip = 0x10u;
    static constexpr ::std::size_t kField_LeftWeight = 0x18u;
    static constexpr ::std::size_t kField_RightWeight = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63FC00u;
    static constexpr ::std::uintptr_t kRva_EOCEFJFIJLK = 0xF63FB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkEmotionPoseData_TypeDefinitionIndex = 74320u;
#pragma pack(push, 1)
class TalkEmotionPoseData : public ::Il2CppObject {
public:
    ::System::String* Clip; // 0x10
    ::System::Single LeftWeight; // 0x18
    ::System::Single RightWeight; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKEMOTIONPOSEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKEMOTIONPOSEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOCEFJFIJLK = ::System::Void (*)(void*, ::RPG::Client::TalkEmotionPoseData*, const ::MethodInfo*);
    struct Hook_EOCEFJFIJLK { static constexpr ::std::uintptr_t rva = 0xF63FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCEFJFIJLK"; using Fn = Fn_EOCEFJFIJLK; };
    ::System::Void EOCEFJFIJLK(::RPG::Client::TalkEmotionPoseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKEMOTIONPOSEDATA_EOCEFJFIJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TalkEmotionPoseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKEMOTIONPOSEDATA_EOCEFJFIJLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkEmotionPoseData) == 0x20, "TalkEmotionPoseData size mismatch");
static_assert(offsetof(TalkEmotionPoseData, Clip) == 0x10, "TalkEmotionPoseData.Clip offset mismatch");
static_assert(offsetof(TalkEmotionPoseData, LeftWeight) == 0x18, "TalkEmotionPoseData.LeftWeight offset mismatch");
static_assert(offsetof(TalkEmotionPoseData, RightWeight) == 0x1C, "TalkEmotionPoseData.RightWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
