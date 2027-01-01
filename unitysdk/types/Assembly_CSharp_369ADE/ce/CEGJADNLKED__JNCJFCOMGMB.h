#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEGJADNLKED_JNCJFCOMGMB_CTOR_OFFSET UNITYSDK_OFFSET(0xDD46280)

namespace offsets {
struct CEGJADNLKED__JNCJFCOMGMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59228u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJJGPDNKMJH = 0x10u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD46280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEGJADNLKED__JNCJFCOMGMB_TypeDefinitionIndex = 59228u;
#pragma pack(push, 1)
class CEGJADNLKED__JNCJFCOMGMB : public ::Il2CppObject {
public:
    ::GELIALJDFBL* PJJGPDNKMJH; // 0x10
    ::System::Boolean MOKNCFJICIC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD46280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGJADNLKED_JNCJFCOMGMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGJADNLKED_JNCJFCOMGMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEGJADNLKED__JNCJFCOMGMB) == 0x20, "CEGJADNLKED__JNCJFCOMGMB size mismatch");
static_assert(offsetof(CEGJADNLKED__JNCJFCOMGMB, PJJGPDNKMJH) == 0x10, "CEGJADNLKED__JNCJFCOMGMB.PJJGPDNKMJH offset mismatch");
static_assert(offsetof(CEGJADNLKED__JNCJFCOMGMB, MOKNCFJICIC) == 0x18, "CEGJADNLKED__JNCJFCOMGMB.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
