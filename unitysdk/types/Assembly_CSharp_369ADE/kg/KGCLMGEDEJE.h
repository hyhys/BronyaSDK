#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KGCLMGEDEJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC34BF60)
#define KGCLMGEDEJE_DFACNDFPDHK_OFFSET UNITYSDK_OFFSET(0xC34B560)

namespace offsets {
struct KGCLMGEDEJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82593u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC34BF60u;
    static constexpr ::std::uintptr_t kRva_DFACNDFPDHK = 0xC34B560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGCLMGEDEJE_TypeDefinitionIndex = 82593u;
#pragma pack(push, 1)
class KGCLMGEDEJE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC34BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCLMGEDEJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCLMGEDEJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFACNDFPDHK = ::OOOKBJMLIPC* (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DFACNDFPDHK { static constexpr ::std::uintptr_t rva = 0xC34B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFACNDFPDHK"; using Fn = Fn_DFACNDFPDHK; };
    ::OOOKBJMLIPC* DFACNDFPDHK(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::BangbooVsChenlingDamage a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCLMGEDEJE_DFACNDFPDHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOOKBJMLIPC* (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::BangbooVsChenlingDamage, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCLMGEDEJE_DFACNDFPDHK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGCLMGEDEJE) == 0x10, "KGCLMGEDEJE size mismatch");
UNITYSDK_DIAG_POP
