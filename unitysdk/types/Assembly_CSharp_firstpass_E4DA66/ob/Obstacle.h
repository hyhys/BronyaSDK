#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ve/Vector2.h"

#define RVO_OBSTACLE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA3B210)

namespace RVO {
namespace offsets {
struct Obstacle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47890u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_next_ = 0x10u;
    static constexpr ::std::size_t kField_previous_ = 0x18u;
    static constexpr ::std::size_t kField_height_ = 0x20u;
    static constexpr ::std::size_t kField_convex_ = 0x24u;
    static constexpr ::std::size_t kField_id_ = 0x28u;
    static constexpr ::std::size_t kField_direction_ = 0x2Cu;
    static constexpr ::std::size_t kField_point_ = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA3B210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Obstacle_TypeDefinitionIndex = 47890u;
#pragma pack(push, 1)
class Obstacle : public ::Il2CppObject {
public:
    ::RVO::Obstacle* next_; // 0x10
    ::RVO::Obstacle* previous_; // 0x18
    ::System::Single height_; // 0x20
    ::System::Boolean convex_; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 id_; // 0x28
    ::RVO::Vector2 direction_; // 0x2C
    ::RVO::Vector2 point_; // 0x34
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA3B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_OBSTACLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_OBSTACLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Obstacle) == 0x40, "Obstacle size mismatch");
static_assert(offsetof(Obstacle, next_) == 0x10, "Obstacle.next_ offset mismatch");
static_assert(offsetof(Obstacle, previous_) == 0x18, "Obstacle.previous_ offset mismatch");
static_assert(offsetof(Obstacle, height_) == 0x20, "Obstacle.height_ offset mismatch");
static_assert(offsetof(Obstacle, convex_) == 0x24, "Obstacle.convex_ offset mismatch");
static_assert(offsetof(Obstacle, id_) == 0x28, "Obstacle.id_ offset mismatch");
static_assert(offsetof(Obstacle, direction_) == 0x2C, "Obstacle.direction_ offset mismatch");
static_assert(offsetof(Obstacle, point_) == 0x34, "Obstacle.point_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
