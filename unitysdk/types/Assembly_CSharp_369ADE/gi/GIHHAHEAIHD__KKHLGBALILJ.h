#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIHHAHEAIHD_KKHLGBALILJ_CTOR_OFFSET UNITYSDK_OFFSET(0x174CC540)

namespace offsets {
struct GIHHAHEAIHD__KKHLGBALILJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75490u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOLKMGHOGBM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174CC540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIHHAHEAIHD__KKHLGBALILJ_TypeDefinitionIndex = 75490u;
#pragma pack(push, 1)
class GIHHAHEAIHD__KKHLGBALILJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleInstance* DOLKMGHOGBM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174CC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_KKHLGBALILJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_KKHLGBALILJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIHHAHEAIHD__KKHLGBALILJ) == 0x18, "GIHHAHEAIHD__KKHLGBALILJ size mismatch");
static_assert(offsetof(GIHHAHEAIHD__KKHLGBALILJ, DOLKMGHOGBM) == 0x10, "GIHHAHEAIHD__KKHLGBALILJ.DOLKMGHOGBM offset mismatch");
UNITYSDK_DIAG_POP
