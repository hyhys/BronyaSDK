#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPENWORLD_STREAMINGLODSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xEE5A700)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingLodSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77117u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LodCheckGap = 0x10u;
    static constexpr ::std::size_t kField_LodCheckCameraDis = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE5A700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamingLodSetting_TypeDefinitionIndex = 77117u;
#pragma pack(push, 1)
class StreamingLodSetting : public ::Il2CppObject {
public:
    ::System::Single LodCheckGap; // 0x10
    ::System::Single LodCheckCameraDis; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE5A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGLODSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGLODSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamingLodSetting) == 0x18, "StreamingLodSetting size mismatch");
static_assert(offsetof(StreamingLodSetting, LodCheckGap) == 0x10, "StreamingLodSetting.LodCheckGap offset mismatch");
static_assert(offsetof(StreamingLodSetting, LodCheckCameraDis) == 0x14, "StreamingLodSetting.LodCheckCameraDis offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
