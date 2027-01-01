#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PCRESOLUTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEE6A080)

namespace RPG::Client {
namespace offsets {
struct PCResolution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71072u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x10u;
    static constexpr ::std::size_t kField_height = 0x14u;
    static constexpr ::std::size_t kField_isFullScreen = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE6A080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCResolution_TypeDefinitionIndex = 71072u;
#pragma pack(push, 1)
class PCResolution : public ::Il2CppObject {
public:
    ::System::Int32 width; // 0x10
    ::System::Int32 height; // 0x14
    ::System::Boolean isFullScreen; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE6A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PCRESOLUTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PCRESOLUTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCResolution) == 0x20, "PCResolution size mismatch");
static_assert(offsetof(PCResolution, width) == 0x10, "PCResolution.width offset mismatch");
static_assert(offsetof(PCResolution, height) == 0x14, "PCResolution.height offset mismatch");
static_assert(offsetof(PCResolution, isFullScreen) == 0x18, "PCResolution.isFullScreen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
