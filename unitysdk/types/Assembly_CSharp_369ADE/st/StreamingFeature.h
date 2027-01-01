#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STREAMINGFEATURE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5EB840)

namespace RPG::Client {
namespace offsets {
struct StreamingFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71084u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LodDither = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5EB840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamingFeature_TypeDefinitionIndex = 71084u;
#pragma pack(push, 1)
class StreamingFeature : public ::Il2CppObject {
public:
    ::System::Boolean LodDither; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5EB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STREAMINGFEATURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STREAMINGFEATURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamingFeature) == 0x18, "StreamingFeature size mismatch");
static_assert(offsetof(StreamingFeature, LodDither) == 0x10, "StreamingFeature.LodDither offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
