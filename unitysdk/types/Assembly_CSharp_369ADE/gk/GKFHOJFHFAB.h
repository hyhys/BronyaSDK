#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GKFHOJFHFAB_CTOR_OFFSET UNITYSDK_OFFSET(0x17533560)
#define GKFHOJFHFAB_GPFICMJHBOA_OFFSET UNITYSDK_OFFSET(0x175334E0)

namespace offsets {
struct GKFHOJFHFAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58417u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIADOIEAEIM = 0x10u;
    static constexpr ::std::size_t kField_KOBHALBKDLJ = 0x18u;
    static constexpr ::std::size_t kField_LCGOLPNDHLJ = 0x20u;
    static constexpr ::std::size_t kField_AHAELEIHCON = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17533560u;
    static constexpr ::std::uintptr_t kRva_GPFICMJHBOA = 0x175334E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKFHOJFHFAB_TypeDefinitionIndex = 58417u;
#pragma pack(push, 1)
class GKFHOJFHFAB : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint NIADOIEAEIM; // 0x10
    ::RPG::GameCore::FixPoint KOBHALBKDLJ; // 0x18
    ::System::Boolean LCGOLPNDHLJ; // 0x20
    ::System::Boolean AHAELEIHCON; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17533560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFHOJFHFAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFHOJFHFAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFICMJHBOA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GPFICMJHBOA { static constexpr ::std::uintptr_t rva = 0x175334E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFICMJHBOA"; using Fn = Fn_GPFICMJHBOA; };
    ::System::Single GPFICMJHBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKFHOJFHFAB_GPFICMJHBOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKFHOJFHFAB_GPFICMJHBOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKFHOJFHFAB) == 0x28, "GKFHOJFHFAB size mismatch");
static_assert(offsetof(GKFHOJFHFAB, NIADOIEAEIM) == 0x10, "GKFHOJFHFAB.NIADOIEAEIM offset mismatch");
static_assert(offsetof(GKFHOJFHFAB, KOBHALBKDLJ) == 0x18, "GKFHOJFHFAB.KOBHALBKDLJ offset mismatch");
static_assert(offsetof(GKFHOJFHFAB, LCGOLPNDHLJ) == 0x20, "GKFHOJFHFAB.LCGOLPNDHLJ offset mismatch");
static_assert(offsetof(GKFHOJFHFAB, AHAELEIHCON) == 0x21, "GKFHOJFHFAB.AHAELEIHCON offset mismatch");
UNITYSDK_DIAG_POP
