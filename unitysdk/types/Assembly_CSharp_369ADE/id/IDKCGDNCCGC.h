#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeLineupAvatarSaveType.h"

#define IDKCGDNCCGC_CTOR_OFFSET UNITYSDK_OFFSET(0x179C8F90)

namespace offsets {
struct IDKCGDNCCGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65715u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x10u;
    static constexpr ::std::size_t kField_HOPKBCJIOCD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C8F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDKCGDNCCGC_TypeDefinitionIndex = 65715u;
#pragma pack(push, 1)
class IDKCGDNCCGC : public ::Il2CppObject {
public:
    ::System::UInt32 ACCJKGEKHKP; // 0x10
    ::RPG::Client::ChallengeLineupAvatarSaveType HOPKBCJIOCD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDKCGDNCCGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDKCGDNCCGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDKCGDNCCGC) == 0x18, "IDKCGDNCCGC size mismatch");
static_assert(offsetof(IDKCGDNCCGC, ACCJKGEKHKP) == 0x10, "IDKCGDNCCGC.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(IDKCGDNCCGC, HOPKBCJIOCD) == 0x14, "IDKCGDNCCGC.HOPKBCJIOCD offset mismatch");
UNITYSDK_DIAG_POP
