#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ROOTPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51C30)

namespace offsets {
struct RootPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49012u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointName = 0x10u;
    static constexpr ::std::size_t kField_PointTransform = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RootPoint_TypeDefinitionIndex = 49012u;
#pragma pack(push, 1)
class RootPoint : public ::Il2CppObject {
public:
    ::System::String* PointName; // 0x10
    ::UnityEngine::Transform* PointTransform; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RootPoint) == 0x20, "RootPoint size mismatch");
static_assert(offsetof(RootPoint, PointName) == 0x10, "RootPoint.PointName offset mismatch");
static_assert(offsetof(RootPoint, PointTransform) == 0x18, "RootPoint.PointTransform offset mismatch");
UNITYSDK_DIAG_POP
