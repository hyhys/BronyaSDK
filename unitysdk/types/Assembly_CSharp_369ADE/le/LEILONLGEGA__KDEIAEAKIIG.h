#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEILONLGEGA_KDEIAEAKIIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC63C290)

namespace offsets {
struct LEILONLGEGA__KDEIAEAKIIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59711u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC63C290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEILONLGEGA__KDEIAEAKIIG_TypeDefinitionIndex = 59711u;
#pragma pack(push, 1)
class LEILONLGEGA__KDEIAEAKIIG : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattlePerformCaptureActor* CIKPBGDIABO; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC63C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_KDEIAEAKIIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_KDEIAEAKIIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEILONLGEGA__KDEIAEAKIIG) == 0x20, "LEILONLGEGA__KDEIAEAKIIG size mismatch");
static_assert(offsetof(LEILONLGEGA__KDEIAEAKIIG, CIKPBGDIABO) == 0x10, "LEILONLGEGA__KDEIAEAKIIG.CIKPBGDIABO offset mismatch");
static_assert(offsetof(LEILONLGEGA__KDEIAEAKIIG, GGKGFABFGFE) == 0x18, "LEILONLGEGA__KDEIAEAKIIG.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
