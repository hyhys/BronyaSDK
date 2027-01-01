#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODAHABLMCHK_CTOR_OFFSET UNITYSDK_OFFSET(0xCE991C0)

namespace offsets {
struct ODAHABLMCHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64626u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJINKONEBMH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE991C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODAHABLMCHK_TypeDefinitionIndex = 64626u;
#pragma pack(push, 1)
class ODAHABLMCHK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::AJEAHAODOHJ*>* AJINKONEBMH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE991C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODAHABLMCHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODAHABLMCHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODAHABLMCHK) == 0x18, "ODAHABLMCHK size mismatch");
static_assert(offsetof(ODAHABLMCHK, AJINKONEBMH) == 0x10, "ODAHABLMCHK.AJINKONEBMH offset mismatch");
UNITYSDK_DIAG_POP
