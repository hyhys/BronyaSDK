#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPLACBCPLGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D53E0)

namespace offsets {
struct EPLACBCPLGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38421u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D53E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPLACBCPLGK_TypeDefinitionIndex = 38421u;
#pragma pack(push, 1)
class EPLACBCPLGK : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameEntityConfig* EABKOHGCHFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLACBCPLGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLACBCPLGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPLACBCPLGK) == 0x18, "EPLACBCPLGK size mismatch");
static_assert(offsetof(EPLACBCPLGK, EABKOHGCHFP) == 0x10, "EPLACBCPLGK.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
