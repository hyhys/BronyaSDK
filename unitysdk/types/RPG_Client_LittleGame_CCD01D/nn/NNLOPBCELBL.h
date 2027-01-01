#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNLOPBCELBL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E988F40)

namespace offsets {
struct NNLOPBCELBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43956u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E988F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNLOPBCELBL_TypeDefinitionIndex = 43956u;
#pragma pack(push, 1)
class NNLOPBCELBL : public ::Il2CppObject {
public:
    ::System::Single KIPAGNCANAJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E988F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNLOPBCELBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNLOPBCELBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNLOPBCELBL) == 0x18, "NNLOPBCELBL size mismatch");
static_assert(offsetof(NNLOPBCELBL, KIPAGNCANAJ) == 0x10, "NNLOPBCELBL.KIPAGNCANAJ offset mismatch");
UNITYSDK_DIAG_POP
