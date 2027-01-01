#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_INSTANCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC430B0)

namespace RPG::CustomRP {
namespace offsets {
struct InstanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39167u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderer = 0x10u;
    static constexpr ::std::size_t kField_depth = 0x18u;
    static constexpr ::std::size_t kField_id = 0x1Cu;
    static constexpr ::std::size_t kField_y = 0x20u;
    static constexpr ::std::size_t kField_isInFrustum = 0x24u;
    static constexpr ::std::size_t kField_x = 0x28u;
    static constexpr ::std::size_t kField_depth01 = 0x2Cu;
    static constexpr ::std::size_t kField_nearDepth = 0x30u;
    static constexpr ::std::size_t kField_nearDepth01 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC430B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstanceInfo_TypeDefinitionIndex = 39167u;
#pragma pack(push, 1)
class InstanceInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* renderer; // 0x10
    ::System::Int32 depth; // 0x18
    ::System::Int32 id; // 0x1C
    ::System::Int32 y; // 0x20
    ::System::Boolean isInFrustum; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 x; // 0x28
    ::System::Int32 depth01; // 0x2C
    ::System::Double nearDepth; // 0x30
    ::System::Double nearDepth01; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC430B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_INSTANCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_INSTANCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstanceInfo) == 0x40, "InstanceInfo size mismatch");
static_assert(offsetof(InstanceInfo, renderer) == 0x10, "InstanceInfo.renderer offset mismatch");
static_assert(offsetof(InstanceInfo, depth) == 0x18, "InstanceInfo.depth offset mismatch");
static_assert(offsetof(InstanceInfo, id) == 0x1C, "InstanceInfo.id offset mismatch");
static_assert(offsetof(InstanceInfo, y) == 0x20, "InstanceInfo.y offset mismatch");
static_assert(offsetof(InstanceInfo, isInFrustum) == 0x24, "InstanceInfo.isInFrustum offset mismatch");
static_assert(offsetof(InstanceInfo, x) == 0x28, "InstanceInfo.x offset mismatch");
static_assert(offsetof(InstanceInfo, depth01) == 0x2C, "InstanceInfo.depth01 offset mismatch");
static_assert(offsetof(InstanceInfo, nearDepth) == 0x30, "InstanceInfo.nearDepth offset mismatch");
static_assert(offsetof(InstanceInfo, nearDepth01) == 0x38, "InstanceInfo.nearDepth01 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
