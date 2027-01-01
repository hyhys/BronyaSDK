#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fd/FDNCLPGAKOA.h"

#define KGFPGIIHMPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC35C170)

namespace offsets {
struct KGFPGIIHMPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56612u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC35C170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGFPGIIHMPL_TypeDefinitionIndex = 56612u;
#pragma pack(push, 1)
class KGFPGIIHMPL : public ::FDNCLPGAKOA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC35C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGFPGIIHMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGFPGIIHMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGFPGIIHMPL) == 0x18, "KGFPGIIHMPL size mismatch");
UNITYSDK_DIAG_POP
