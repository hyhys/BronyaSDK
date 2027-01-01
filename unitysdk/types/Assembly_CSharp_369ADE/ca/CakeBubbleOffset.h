#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKEBUBBLEOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1C360)

namespace RPG::Client {
namespace offsets {
struct CakeBubbleOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65578u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x4u;
    static constexpr ::std::size_t kField_Z = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeBubbleOffset_TypeDefinitionIndex = 65578u;
#pragma pack(push, 1)
struct CakeBubbleOffset {
    ::System::Single X; // 0x0
    ::System::Single Y; // 0x4
    ::System::Single Z; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKEBUBBLEOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKEBUBBLEOFFSET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeBubbleOffset) == 0xC, "CakeBubbleOffset size mismatch");
static_assert(offsetof(CakeBubbleOffset, X) == 0x0, "CakeBubbleOffset.X offset mismatch");
static_assert(offsetof(CakeBubbleOffset, Y) == 0x4, "CakeBubbleOffset.Y offset mismatch");
static_assert(offsetof(CakeBubbleOffset, Z) == 0x8, "CakeBubbleOffset.Z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
