#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CROWDANIMATOR_CLIPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7EA40)
#define RPG_CLIENT_CROWDANIMATOR_CLIPDATA_BIHILLILGAF_OFFSET UNITYSDK_OFFSET(0xDE7E9F0)

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct ClipData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clipIndex = 0x10u;
    static constexpr ::std::size_t kField_clipStartFrame = 0x14u;
    static constexpr ::std::size_t kField_clipFrameCount = 0x18u;
    static constexpr ::std::size_t kField_length = 0x1Cu;
    static constexpr ::std::size_t kField_isClipLooping = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7EA40u;
    static constexpr ::std::uintptr_t kRva_BIHILLILGAF = 0xDE7E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClipData_TypeDefinitionIndex = 77084u;
#pragma pack(push, 1)
class ClipData : public ::Il2CppObject {
public:
    ::System::Int32 clipIndex; // 0x10
    ::System::Int32 clipStartFrame; // 0x14
    ::System::Int32 clipFrameCount; // 0x18
    ::System::Single length; // 0x1C
    ::System::Int32 isClipLooping; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CLIPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CLIPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIHILLILGAF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BIHILLILGAF { static constexpr ::std::uintptr_t rva = 0xDE7E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHILLILGAF"; using Fn = Fn_BIHILLILGAF; };
    ::System::Boolean BIHILLILGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CLIPDATA_BIHILLILGAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CLIPDATA_BIHILLILGAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClipData) == 0x28, "ClipData size mismatch");
static_assert(offsetof(ClipData, clipIndex) == 0x10, "ClipData.clipIndex offset mismatch");
static_assert(offsetof(ClipData, clipStartFrame) == 0x14, "ClipData.clipStartFrame offset mismatch");
static_assert(offsetof(ClipData, clipFrameCount) == 0x18, "ClipData.clipFrameCount offset mismatch");
static_assert(offsetof(ClipData, length) == 0x1C, "ClipData.length offset mismatch");
static_assert(offsetof(ClipData, isClipLooping) == 0x20, "ClipData.isClipLooping offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
