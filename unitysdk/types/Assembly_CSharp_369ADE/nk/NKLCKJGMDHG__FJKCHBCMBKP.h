#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKLCKJGMDHG_FJKCHBCMBKP_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCD9F0)

namespace offsets {
struct NKLCKJGMDHG__FJKCHBCMBKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75029u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJCCNHEIEBP = 0x10u;
    static constexpr ::std::size_t kField_NLBFEAGJNOL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCCD9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKLCKJGMDHG__FJKCHBCMBKP_TypeDefinitionIndex = 75029u;
#pragma pack(push, 1)
class NKLCKJGMDHG__FJKCHBCMBKP : public ::Il2CppObject {
public:
    ::UnityEngine::Animator* NJCCNHEIEBP; // 0x10
    ::UnityEngine::Transform* NLBFEAGJNOL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCCD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLCKJGMDHG_FJKCHBCMBKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLCKJGMDHG_FJKCHBCMBKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKLCKJGMDHG__FJKCHBCMBKP) == 0x20, "NKLCKJGMDHG__FJKCHBCMBKP size mismatch");
static_assert(offsetof(NKLCKJGMDHG__FJKCHBCMBKP, NJCCNHEIEBP) == 0x10, "NKLCKJGMDHG__FJKCHBCMBKP.NJCCNHEIEBP offset mismatch");
static_assert(offsetof(NKLCKJGMDHG__FJKCHBCMBKP, NLBFEAGJNOL) == 0x18, "NKLCKJGMDHG__FJKCHBCMBKP.NLBFEAGJNOL offset mismatch");
UNITYSDK_DIAG_POP
