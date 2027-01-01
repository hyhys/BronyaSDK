#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJPBCNIIEOB_EFKBAFGDLNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1751A950)

namespace offsets {
struct GJPBCNIIEOB__EFKBAFGDLNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74452u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMIFPFCINJK = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1751A950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJPBCNIIEOB__EFKBAFGDLNK_TypeDefinitionIndex = 74452u;
#pragma pack(push, 1)
class GJPBCNIIEOB__EFKBAFGDLNK : public ::Il2CppObject {
public:
    ::Il2CppObject* IMIFPFCINJK; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1751A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJPBCNIIEOB_EFKBAFGDLNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJPBCNIIEOB_EFKBAFGDLNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJPBCNIIEOB__EFKBAFGDLNK) == 0x20, "GJPBCNIIEOB__EFKBAFGDLNK size mismatch");
static_assert(offsetof(GJPBCNIIEOB__EFKBAFGDLNK, IMIFPFCINJK) == 0x10, "GJPBCNIIEOB__EFKBAFGDLNK.IMIFPFCINJK offset mismatch");
static_assert(offsetof(GJPBCNIIEOB__EFKBAFGDLNK, GGKGFABFGFE) == 0x18, "GJPBCNIIEOB__EFKBAFGDLNK.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
