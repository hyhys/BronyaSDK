#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BECGIIJOOJP_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE16D0)

namespace offsets {
struct BECGIIJOOJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63619u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGNOHDHNDNB = 0x10u;
    static constexpr ::std::size_t kField_NEMENNBHAFK = 0x18u;
    static constexpr ::std::size_t kField_AONJGMLJNLC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE16D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BECGIIJOOJP_TypeDefinitionIndex = 63619u;
#pragma pack(push, 1)
class BECGIIJOOJP : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MGNOHDHNDNB; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NEMENNBHAFK; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AONJGMLJNLC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BECGIIJOOJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BECGIIJOOJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BECGIIJOOJP) == 0x28, "BECGIIJOOJP size mismatch");
static_assert(offsetof(BECGIIJOOJP, MGNOHDHNDNB) == 0x10, "BECGIIJOOJP.MGNOHDHNDNB offset mismatch");
static_assert(offsetof(BECGIIJOOJP, NEMENNBHAFK) == 0x18, "BECGIIJOOJP.NEMENNBHAFK offset mismatch");
static_assert(offsetof(BECGIIJOOJP, AONJGMLJNLC) == 0x20, "BECGIIJOOJP.AONJGMLJNLC offset mismatch");
UNITYSDK_DIAG_POP
