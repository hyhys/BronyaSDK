#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLOFHFCGJHA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPMJLIFOPNG__Direction.h"

#define BPMJLIFOPNG_CTOR_OFFSET UNITYSDK_OFFSET(0xD163200)
#define BPMJLIFOPNG_GHDFDJALJDA_OFFSET UNITYSDK_OFFSET(0xD163320)

namespace offsets {
struct BPMJLIFOPNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75699u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGNACBGBMHG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD163200u;
    static constexpr ::std::uintptr_t kRva_GHDFDJALJDA = 0xD163320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPMJLIFOPNG_TypeDefinitionIndex = 75699u;
#pragma pack(push, 1)
class BPMJLIFOPNG : public ::BLOFHFCGJHA {
public:
    using Direction = ::BPMJLIFOPNG__Direction;
    ::BPMJLIFOPNG__Direction BGNACBGBMHG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPMJLIFOPNG__Direction, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD163200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPMJLIFOPNG__Direction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPMJLIFOPNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPMJLIFOPNG__Direction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPMJLIFOPNG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDFDJALJDA = ::System::Void (*)(void*, ::CBGGOEJGLIC*, const ::MethodInfo*);
    struct Hook_GHDFDJALJDA { static constexpr ::std::uintptr_t rva = 0xD163320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDFDJALJDA"; using Fn = Fn_GHDFDJALJDA; };
    ::System::Void GHDFDJALJDA(::CBGGOEJGLIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPMJLIFOPNG_GHDFDJALJDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBGGOEJGLIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPMJLIFOPNG_GHDFDJALJDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPMJLIFOPNG) == 0x28, "BPMJLIFOPNG size mismatch");
static_assert(offsetof(BPMJLIFOPNG, BGNACBGBMHG) == 0x20, "BPMJLIFOPNG.BGNACBGBMHG offset mismatch");
UNITYSDK_DIAG_POP
