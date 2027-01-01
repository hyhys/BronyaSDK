#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BFINOGCFBMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC201580)

namespace offsets {
struct BFINOGCFBMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55947u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLBFAIGNNEC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC201580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFINOGCFBMJ_TypeDefinitionIndex = 55947u;
#pragma pack(push, 1)
class BFINOGCFBMJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint LLBFAIGNNEC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC201580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFINOGCFBMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFINOGCFBMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFINOGCFBMJ) == 0x18, "BFINOGCFBMJ size mismatch");
static_assert(offsetof(BFINOGCFBMJ, LLBFAIGNNEC) == 0x10, "BFINOGCFBMJ.LLBFAIGNNEC offset mismatch");
UNITYSDK_DIAG_POP
