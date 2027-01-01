#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DGBEPKNAJBM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3BFB0)
#define DGBEPKNAJBM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE3BEF0)
#define DGBEPKNAJBM_CLEAR_OFFSET UNITYSDK_OFFSET(0xFE3BF60)

namespace offsets {
struct DGBEPKNAJBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57473u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x18u;
    static constexpr ::std::size_t kField_PMEGJKPHDMH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3BFB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE3BEF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFE3BF60u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGBEPKNAJBM_TypeDefinitionIndex = 57473u;
#pragma pack(push, 1)
class DGBEPKNAJBM : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x18
    ::RPG::GameCore::FixPoint PMEGJKPHDMH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBEPKNAJBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBEPKNAJBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::DGBEPKNAJBM* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE3BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::DGBEPKNAJBM* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBEPKNAJBM_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGBEPKNAJBM* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBEPKNAJBM_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFE3BF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBEPKNAJBM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBEPKNAJBM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGBEPKNAJBM) == 0x28, "DGBEPKNAJBM size mismatch");
static_assert(offsetof(DGBEPKNAJBM, MCLLALGABAB) == 0x10, "DGBEPKNAJBM.MCLLALGABAB offset mismatch");
static_assert(offsetof(DGBEPKNAJBM, GNOCBLOMLAC) == 0x18, "DGBEPKNAJBM.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(DGBEPKNAJBM, PMEGJKPHDMH) == 0x20, "DGBEPKNAJBM.PMEGJKPHDMH offset mismatch");
UNITYSDK_DIAG_POP
