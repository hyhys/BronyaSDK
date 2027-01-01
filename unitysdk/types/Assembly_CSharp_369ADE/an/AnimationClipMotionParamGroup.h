#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ANIMATIONCLIPMOTIONPARAMGROUP_CHNFHCIFPAH_OFFSET UNITYSDK_OFFSET(0xF2250)

namespace RPG::Client {
namespace offsets {
struct AnimationClipMotionParamGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76605u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionParams = 0x0u;
    static constexpr ::std::uintptr_t kRva_CHNFHCIFPAH = 0xF2250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationClipMotionParamGroup_TypeDefinitionIndex = 76605u;
#pragma pack(push, 1)
struct AnimationClipMotionParamGroup {
    ::Il2CppArray<::RPG::Client::AnimationClipMotionParams>* MotionParams; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook_CHNFHCIFPAH { static constexpr ::std::uintptr_t rva = 0xF2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHNFHCIFPAH"; };
    template <typename _SdkRet = ::RPG::Client::AnimationClipMotionParams>
    _SdkRet CHNFHCIFPAH(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATIONCLIPMOTIONPARAMGROUP_CHNFHCIFPAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATIONCLIPMOTIONPARAMGROUP_CHNFHCIFPAH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationClipMotionParamGroup) == 0x8, "AnimationClipMotionParamGroup size mismatch");
static_assert(offsetof(AnimationClipMotionParamGroup, MotionParams) == 0x0, "AnimationClipMotionParamGroup.MotionParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
