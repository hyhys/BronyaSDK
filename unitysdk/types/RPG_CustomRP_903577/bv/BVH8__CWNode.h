#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SWRT_BVH8_CWNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED2C40)

namespace SWRT {
namespace offsets {
struct BVH8__CWNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39097u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Raw0x = 0x0u;
    static constexpr ::std::size_t kField_Raw0y = 0x4u;
    static constexpr ::std::size_t kField_Raw0z = 0x8u;
    static constexpr ::std::size_t kField_Raw0w = 0xCu;
    static constexpr ::std::size_t kField_Raw1x = 0x10u;
    static constexpr ::std::size_t kField_Raw1y = 0x14u;
    static constexpr ::std::size_t kField_Raw1z = 0x18u;
    static constexpr ::std::size_t kField_Raw1w = 0x1Cu;
    static constexpr ::std::size_t kField_Raw2x = 0x20u;
    static constexpr ::std::size_t kField_Raw2y = 0x24u;
    static constexpr ::std::size_t kField_Raw2z = 0x28u;
    static constexpr ::std::size_t kField_Raw2w = 0x2Cu;
    static constexpr ::std::size_t kField_Raw3x = 0x30u;
    static constexpr ::std::size_t kField_Raw3y = 0x34u;
    static constexpr ::std::size_t kField_Raw3z = 0x38u;
    static constexpr ::std::size_t kField_Raw3w = 0x3Cu;
    static constexpr ::std::size_t kField_Raw4x = 0x40u;
    static constexpr ::std::size_t kField_Raw4y = 0x44u;
    static constexpr ::std::size_t kField_Raw4z = 0x48u;
    static constexpr ::std::size_t kField_Raw4w = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED2C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH8__CWNode_TypeDefinitionIndex = 39097u;
#pragma pack(push, 1)
struct BVH8__CWNode {
    ::System::UInt32 Raw0x; // 0x0
    ::System::UInt32 Raw0y; // 0x4
    ::System::UInt32 Raw0z; // 0x8
    ::System::UInt32 Raw0w; // 0xC
    ::System::UInt32 Raw1x; // 0x10
    ::System::UInt32 Raw1y; // 0x14
    ::System::UInt32 Raw1z; // 0x18
    ::System::UInt32 Raw1w; // 0x1C
    ::System::UInt32 Raw2x; // 0x20
    ::System::UInt32 Raw2y; // 0x24
    ::System::UInt32 Raw2z; // 0x28
    ::System::UInt32 Raw2w; // 0x2C
    ::System::UInt32 Raw3x; // 0x30
    ::System::UInt32 Raw3y; // 0x34
    ::System::UInt32 Raw3z; // 0x38
    ::System::UInt32 Raw3w; // 0x3C
    ::System::UInt32 Raw4x; // 0x40
    ::System::UInt32 Raw4y; // 0x44
    ::System::UInt32 Raw4z; // 0x48
    ::System::UInt32 Raw4w; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; };
    template <typename _SdkP0 = ::SWRT::BVH8__CWNodeUnpacked>
    ::System::Void _ctor(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_CWNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_CWNODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH8__CWNode) == 0x50, "BVH8__CWNode size mismatch");
static_assert(offsetof(BVH8__CWNode, Raw0x) == 0x0, "BVH8__CWNode.Raw0x offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw0y) == 0x4, "BVH8__CWNode.Raw0y offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw0z) == 0x8, "BVH8__CWNode.Raw0z offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw0w) == 0xC, "BVH8__CWNode.Raw0w offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw1x) == 0x10, "BVH8__CWNode.Raw1x offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw1y) == 0x14, "BVH8__CWNode.Raw1y offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw1z) == 0x18, "BVH8__CWNode.Raw1z offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw1w) == 0x1C, "BVH8__CWNode.Raw1w offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw2x) == 0x20, "BVH8__CWNode.Raw2x offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw2y) == 0x24, "BVH8__CWNode.Raw2y offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw2z) == 0x28, "BVH8__CWNode.Raw2z offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw2w) == 0x2C, "BVH8__CWNode.Raw2w offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw3x) == 0x30, "BVH8__CWNode.Raw3x offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw3y) == 0x34, "BVH8__CWNode.Raw3y offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw3z) == 0x38, "BVH8__CWNode.Raw3z offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw3w) == 0x3C, "BVH8__CWNode.Raw3w offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw4x) == 0x40, "BVH8__CWNode.Raw4x offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw4y) == 0x44, "BVH8__CWNode.Raw4y offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw4z) == 0x48, "BVH8__CWNode.Raw4z offset mismatch");
static_assert(offsetof(BVH8__CWNode, Raw4w) == 0x4C, "BVH8__CWNode.Raw4w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
