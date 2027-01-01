#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKDNFPBFODG_CTOR_OFFSET UNITYSDK_OFFSET(0x1780D4A0)

namespace offsets {
struct HKDNFPBFODG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74932u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NONBAAINLPB = 0x10u;
    static constexpr ::std::size_t kField_DDBNPONIDAA = 0x18u;
    static constexpr ::std::size_t kField_PFFJJKLHDGO = 0x1Cu;
    static constexpr ::std::size_t kField_FLCDOJFLFEJ = 0x20u;
    static constexpr ::std::size_t kField_MBFCCIDPBHE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1780D4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKDNFPBFODG_TypeDefinitionIndex = 74932u;
#pragma pack(push, 1)
class HKDNFPBFODG : public ::Il2CppObject {
public:
    ::FNMPFMCLCHP* NONBAAINLPB; // 0x10
    ::System::Int32 DDBNPONIDAA; // 0x18
    ::System::Single PFFJJKLHDGO; // 0x1C
    ::System::Single FLCDOJFLFEJ; // 0x20
    ::System::Single MBFCCIDPBHE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1780D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDNFPBFODG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDNFPBFODG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKDNFPBFODG) == 0x28, "HKDNFPBFODG size mismatch");
static_assert(offsetof(HKDNFPBFODG, NONBAAINLPB) == 0x10, "HKDNFPBFODG.NONBAAINLPB offset mismatch");
static_assert(offsetof(HKDNFPBFODG, DDBNPONIDAA) == 0x18, "HKDNFPBFODG.DDBNPONIDAA offset mismatch");
static_assert(offsetof(HKDNFPBFODG, PFFJJKLHDGO) == 0x1C, "HKDNFPBFODG.PFFJJKLHDGO offset mismatch");
static_assert(offsetof(HKDNFPBFODG, FLCDOJFLFEJ) == 0x20, "HKDNFPBFODG.FLCDOJFLFEJ offset mismatch");
static_assert(offsetof(HKDNFPBFODG, MBFCCIDPBHE) == 0x24, "HKDNFPBFODG.MBFCCIDPBHE offset mismatch");
UNITYSDK_DIAG_POP
