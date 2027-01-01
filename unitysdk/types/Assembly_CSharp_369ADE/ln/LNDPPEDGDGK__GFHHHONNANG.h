#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNDPPEDGDGK_GFHHHONNANG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A5C80)

namespace offsets {
struct LNDPPEDGDGK__GFHHHONNANG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78360u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACFOPAANMAD = 0x10u;
    static constexpr ::std::size_t kField_JIIKAEMELPJ = 0x18u;
    static constexpr ::std::size_t kField_IIHHCNIDBKD = 0x20u;
    static constexpr ::std::size_t kField_NONBAAINLPB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A5C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNDPPEDGDGK__GFHHHONNANG_TypeDefinitionIndex = 78360u;
#pragma pack(push, 1)
class LNDPPEDGDGK__GFHHHONNANG : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::IPromise* ACFOPAANMAD; // 0x10
    ::RPG::Client::LuaUIController* JIIKAEMELPJ; // 0x18
    ::RPG::Client::Promises::Promise* IIHHCNIDBKD; // 0x20
    ::RPG::Client::ComicDessert::ComicDessertLoadingViewModel* NONBAAINLPB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_GFHHHONNANG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_GFHHHONNANG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNDPPEDGDGK__GFHHHONNANG) == 0x30, "LNDPPEDGDGK__GFHHHONNANG size mismatch");
static_assert(offsetof(LNDPPEDGDGK__GFHHHONNANG, ACFOPAANMAD) == 0x10, "LNDPPEDGDGK__GFHHHONNANG.ACFOPAANMAD offset mismatch");
static_assert(offsetof(LNDPPEDGDGK__GFHHHONNANG, JIIKAEMELPJ) == 0x18, "LNDPPEDGDGK__GFHHHONNANG.JIIKAEMELPJ offset mismatch");
static_assert(offsetof(LNDPPEDGDGK__GFHHHONNANG, IIHHCNIDBKD) == 0x20, "LNDPPEDGDGK__GFHHHONNANG.IIHHCNIDBKD offset mismatch");
static_assert(offsetof(LNDPPEDGDGK__GFHHHONNANG, NONBAAINLPB) == 0x28, "LNDPPEDGDGK__GFHHHONNANG.NONBAAINLPB offset mismatch");
UNITYSDK_DIAG_POP
