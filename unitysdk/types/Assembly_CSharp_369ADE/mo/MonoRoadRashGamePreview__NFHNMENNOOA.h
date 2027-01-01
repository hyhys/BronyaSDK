#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_NFHNMENNOOA_CTOR_OFFSET UNITYSDK_OFFSET(0xF34B9F0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGamePreview__NFHNMENNOOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79430u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_FMJPMFEDIJL = 0x18u;
    static constexpr ::std::size_t kField_NDJINIMPHFH = 0x20u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF34B9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGamePreview__NFHNMENNOOA_TypeDefinitionIndex = 79430u;
#pragma pack(push, 1)
class MonoRoadRashGamePreview__NFHNMENNOOA : public ::Il2CppObject {
public:
    ::RPG::Client::RoadRash::MonoRoadRashGamePreview__PreviewCar* EABKOHGCHFP; // 0x10
    ::RPG::Client::RoadRash::MonoRoadRashGamePreviewCar* FMJPMFEDIJL; // 0x18
    ::RPG::Client::RoadRash::MonoRoadRashGameRoad* NDJINIMPHFH; // 0x20
    ::System::Single BJOCBPFKJDP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF34B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_NFHNMENNOOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEW_NFHNMENNOOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGamePreview__NFHNMENNOOA) == 0x30, "MonoRoadRashGamePreview__NFHNMENNOOA size mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__NFHNMENNOOA, EABKOHGCHFP) == 0x10, "MonoRoadRashGamePreview__NFHNMENNOOA.EABKOHGCHFP offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__NFHNMENNOOA, FMJPMFEDIJL) == 0x18, "MonoRoadRashGamePreview__NFHNMENNOOA.FMJPMFEDIJL offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__NFHNMENNOOA, NDJINIMPHFH) == 0x20, "MonoRoadRashGamePreview__NFHNMENNOOA.NDJINIMPHFH offset mismatch");
static_assert(offsetof(MonoRoadRashGamePreview__NFHNMENNOOA, BJOCBPFKJDP) == 0x28, "MonoRoadRashGamePreview__NFHNMENNOOA.BJOCBPFKJDP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
