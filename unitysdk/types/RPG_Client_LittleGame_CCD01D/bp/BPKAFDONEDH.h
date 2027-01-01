#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bi/BIMDKNHEBFF.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/nc/NCFFJACLJMC.h"

#define BPKAFDONEDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA2FBB0)

namespace offsets {
struct BPKAFDONEDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45014u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIHEDFDCCAD = 0x10u;
    static constexpr ::std::size_t kField_IAOEFADOKKA = 0x18u;
    static constexpr ::std::size_t kField_IPPKEEBMOEA = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA2FBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPKAFDONEDH_TypeDefinitionIndex = 45014u;
#pragma pack(push, 1)
class BPKAFDONEDH : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimAvatarConfig* JIHEDFDCCAD; // 0x10
    ::NCFFJACLJMC IAOEFADOKKA; // 0x18
    ::BIMDKNHEBFF IPPKEEBMOEA; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA2FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKAFDONEDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKAFDONEDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPKAFDONEDH) == 0x68, "BPKAFDONEDH size mismatch");
static_assert(offsetof(BPKAFDONEDH, JIHEDFDCCAD) == 0x10, "BPKAFDONEDH.JIHEDFDCCAD offset mismatch");
static_assert(offsetof(BPKAFDONEDH, IAOEFADOKKA) == 0x18, "BPKAFDONEDH.IAOEFADOKKA offset mismatch");
static_assert(offsetof(BPKAFDONEDH, IPPKEEBMOEA) == 0x60, "BPKAFDONEDH.IPPKEEBMOEA offset mismatch");
UNITYSDK_DIAG_POP
