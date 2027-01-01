#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define NOJEJFMMCEG_AKEJHIHBIDL_OFFSET UNITYSDK_OFFSET(0x2B720)

namespace offsets {
struct NOJEJFMMCEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55972u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBADDJMDKIP = 0x0u;
    static constexpr ::std::uintptr_t kRva_AKEJHIHBIDL = 0x2B720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOJEJFMMCEG_TypeDefinitionIndex = 55972u;
#pragma pack(push, 1)
struct NOJEJFMMCEG {
    ::RPG::GameCore::FixVec2 OBADDJMDKIP; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AKEJHIHBIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKEJHIHBIDL { static constexpr ::std::uintptr_t rva = 0x2B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKEJHIHBIDL"; using Fn = Fn_AKEJHIHBIDL; };
    ::System::Void AKEJHIHBIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOJEJFMMCEG_AKEJHIHBIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOJEJFMMCEG_AKEJHIHBIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOJEJFMMCEG) == 0x10, "NOJEJFMMCEG size mismatch");
static_assert(offsetof(NOJEJFMMCEG, OBADDJMDKIP) == 0x0, "NOJEJFMMCEG.OBADDJMDKIP offset mismatch");
UNITYSDK_DIAG_POP
