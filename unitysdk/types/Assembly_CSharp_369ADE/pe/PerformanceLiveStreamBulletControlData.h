#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PerformanceLiveStreamBulletCommentsMode.h"

#define RPGTOOLS_TIMELINE_PERFORMANCELIVESTREAMBULLETCONTROLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC52D0)

namespace RPGTools::Timeline {
namespace offsets {
struct PerformanceLiveStreamBulletControlData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50058u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BulletMode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC52D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceLiveStreamBulletControlData_TypeDefinitionIndex = 50058u;
#pragma pack(push, 1)
class PerformanceLiveStreamBulletControlData : public ::Il2CppObject {
public:
    ::RPGTools::Timeline::PerformanceLiveStreamBulletCommentsMode BulletMode; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMANCELIVESTREAMBULLETCONTROLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMANCELIVESTREAMBULLETCONTROLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceLiveStreamBulletControlData) == 0x18, "PerformanceLiveStreamBulletControlData size mismatch");
static_assert(offsetof(PerformanceLiveStreamBulletControlData, BulletMode) == 0x10, "PerformanceLiveStreamBulletControlData.BulletMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
