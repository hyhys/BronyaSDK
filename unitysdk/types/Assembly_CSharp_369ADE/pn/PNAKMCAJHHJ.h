#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PNAKMCAJHHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD48B4F0)

namespace offsets {
struct PNAKMCAJHHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFNMFPACLKL = 0x10u;
    static constexpr ::std::size_t kField_MMKEDDICDHK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD48B4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNAKMCAJHHJ_TypeDefinitionIndex = 87502u;
#pragma pack(push, 1)
class PNAKMCAJHHJ : public ::Il2CppObject {
public:
    ::RPG::Client::TextID IFNMFPACLKL; // 0x10
    ::System::Boolean MMKEDDICDHK; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD48B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNAKMCAJHHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNAKMCAJHHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNAKMCAJHHJ) == 0x28, "PNAKMCAJHHJ size mismatch");
static_assert(offsetof(PNAKMCAJHHJ, IFNMFPACLKL) == 0x10, "PNAKMCAJHHJ.IFNMFPACLKL offset mismatch");
static_assert(offsetof(PNAKMCAJHHJ, MMKEDDICDHK) == 0x20, "PNAKMCAJHHJ.MMKEDDICDHK offset mismatch");
UNITYSDK_DIAG_POP
