#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_SECTIONBOUNDSPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEDB9DA0)

namespace RPG::Client::NavMap {
namespace offsets {
struct SectionBoundsParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77923u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinX = 0x10u;
    static constexpr ::std::size_t kField_MinY = 0x14u;
    static constexpr ::std::size_t kField_MaxY = 0x18u;
    static constexpr ::std::size_t kField_MaxX = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDB9DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SectionBoundsParam_TypeDefinitionIndex = 77923u;
#pragma pack(push, 1)
class SectionBoundsParam : public ::Il2CppObject {
public:
    ::System::Single MinX; // 0x10
    ::System::Single MinY; // 0x14
    ::System::Single MaxY; // 0x18
    ::System::Single MaxX; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDB9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONBOUNDSPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONBOUNDSPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SectionBoundsParam) == 0x20, "SectionBoundsParam size mismatch");
static_assert(offsetof(SectionBoundsParam, MinX) == 0x10, "SectionBoundsParam.MinX offset mismatch");
static_assert(offsetof(SectionBoundsParam, MinY) == 0x14, "SectionBoundsParam.MinY offset mismatch");
static_assert(offsetof(SectionBoundsParam, MaxY) == 0x18, "SectionBoundsParam.MaxY offset mismatch");
static_assert(offsetof(SectionBoundsParam, MaxX) == 0x1C, "SectionBoundsParam.MaxX offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
