#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBIMENNAEIE.h"

#define JNDMECNAEDF_CTOR_OFFSET UNITYSDK_OFFSET(0xC196E70)

namespace offsets {
struct JNDMECNAEDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70229u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKAMJPDMHOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC196E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNDMECNAEDF_TypeDefinitionIndex = 70229u;
#pragma pack(push, 1)
class JNDMECNAEDF : public ::EBIMENNAEIE {
public:
    ::RPG::Client::RogueTournHexInfo* PKAMJPDMHOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournHexInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC196E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::RogueTournHexInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDMECNAEDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::RogueTournHexInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDMECNAEDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNDMECNAEDF) == 0x28, "JNDMECNAEDF size mismatch");
static_assert(offsetof(JNDMECNAEDF, PKAMJPDMHOA) == 0x20, "JNDMECNAEDF.PKAMJPDMHOA offset mismatch");
UNITYSDK_DIAG_POP
