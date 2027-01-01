#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OEFEDLLLAEL_CTOR_OFFSET UNITYSDK_OFFSET(0xCF01330)
#define OEFEDLLLAEL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF01270)
#define OEFEDLLLAEL_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF012E0)

namespace offsets {
struct OEFEDLLLAEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56154u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x18u;
    static constexpr ::std::size_t kField_PMEGJKPHDMH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF01330u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCF01270u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCF012E0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEFEDLLLAEL_TypeDefinitionIndex = 56154u;
#pragma pack(push, 1)
class OEFEDLLLAEL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x18
    ::RPG::GameCore::FixPoint PMEGJKPHDMH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF01330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEFEDLLLAEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEFEDLLLAEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::OEFEDLLLAEL* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCF01270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::OEFEDLLLAEL* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEFEDLLLAEL_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEFEDLLLAEL* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEFEDLLLAEL_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCF012E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEFEDLLLAEL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEFEDLLLAEL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEFEDLLLAEL) == 0x28, "OEFEDLLLAEL size mismatch");
static_assert(offsetof(OEFEDLLLAEL, MCLLALGABAB) == 0x10, "OEFEDLLLAEL.MCLLALGABAB offset mismatch");
static_assert(offsetof(OEFEDLLLAEL, GNOCBLOMLAC) == 0x18, "OEFEDLLLAEL.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(OEFEDLLLAEL, PMEGJKPHDMH) == 0x20, "OEFEDLLLAEL.PMEGJKPHDMH offset mismatch");
UNITYSDK_DIAG_POP
