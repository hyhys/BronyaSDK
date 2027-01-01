#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UNLOCKSECTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C2970)

namespace RPG::Client {
namespace offsets {
struct UnlockSectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63189u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Zone = 0x10u;
    static constexpr ::std::size_t kField_SectionIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8C2970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnlockSectionInfo_TypeDefinitionIndex = 63189u;
#pragma pack(push, 1)
class UnlockSectionInfo : public ::Il2CppObject {
public:
    ::RPG::Client::MiniMapZone* Zone; // 0x10
    ::System::Int32 SectionIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8C2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UNLOCKSECTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UNLOCKSECTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnlockSectionInfo) == 0x20, "UnlockSectionInfo size mismatch");
static_assert(offsetof(UnlockSectionInfo, Zone) == 0x10, "UnlockSectionInfo.Zone offset mismatch");
static_assert(offsetof(UnlockSectionInfo, SectionIndex) == 0x18, "UnlockSectionInfo.SectionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
