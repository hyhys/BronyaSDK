#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gk/GKCNCLIOFDA__AGKDIPPABMF.h"

#define GKCNCLIOFDA_GMKAKLOCDAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1752AAE0)
#define GKCNCLIOFDA_GMKAKLOCDAC_CDBEKELOIKI_OFFSET UNITYSDK_OFFSET(0x1752AAF0)

namespace offsets {
struct GKCNCLIOFDA__GMKAKLOCDAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55827u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752AAE0u;
    static constexpr ::std::uintptr_t kRva_CDBEKELOIKI = 0x1752AAF0u;
    static constexpr int kSlot_CDBEKELOIKI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__GMKAKLOCDAC_TypeDefinitionIndex = 55827u;
#pragma pack(push, 1)
class GKCNCLIOFDA__GMKAKLOCDAC : public ::GKCNCLIOFDA__AGKDIPPABMF {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_GMKAKLOCDAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_GMKAKLOCDAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDBEKELOIKI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDBEKELOIKI { static constexpr ::std::uintptr_t rva = 0x1752AAF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CDBEKELOIKI"; using Fn = Fn_CDBEKELOIKI; };
    ::System::Boolean CDBEKELOIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_GMKAKLOCDAC_CDBEKELOIKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_GMKAKLOCDAC_CDBEKELOIKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CDBEKELOIKI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__GMKAKLOCDAC) == 0x20, "GKCNCLIOFDA__GMKAKLOCDAC size mismatch");
static_assert(offsetof(GKCNCLIOFDA__GMKAKLOCDAC, KAKEIDJDNHJ) == 0x18, "GKCNCLIOFDA__GMKAKLOCDAC.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
