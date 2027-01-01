#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIJPPFKFFDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC3BEA90)
#define KIJPPFKFFDA_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC3BEA00)

namespace offsets {
struct KIJPPFKFFDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87366u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3BEA90u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC3BEA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIJPPFKFFDA_TypeDefinitionIndex = 87366u;
#pragma pack(push, 1)
class KIJPPFKFFDA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3BEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIJPPFKFFDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIJPPFKFFDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::RPG::Client::B51Racing::B51RacingMatchUIShowType (*)(void*, ::GJEAIHHLECO*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC3BEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::RPG::Client::B51Racing::B51RacingMatchUIShowType KHJNHDOJDDP(::GJEAIHHLECO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIJPPFKFFDA_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingMatchUIShowType (*)(void*, ::GJEAIHHLECO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIJPPFKFFDA_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIJPPFKFFDA) == 0x10, "KIJPPFKFFDA size mismatch");
UNITYSDK_DIAG_POP
