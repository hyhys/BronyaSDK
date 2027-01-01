#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJDNGKLPAFB__EBNKCHIIACI.h"

#define KJDNGKLPAFB_LCNLLFGPGPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3670)
#define KJDNGKLPAFB_LCNLLFGPGPH_BAGFJGCLLCK_OFFSET UNITYSDK_OFFSET(0xC3D7500)
#define KJDNGKLPAFB_LCNLLFGPGPH_OBNDBPAFEOK_OFFSET UNITYSDK_OFFSET(0xC3D7770)

namespace offsets {
struct KJDNGKLPAFB__LCNLLFGPGPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D3670u;
    static constexpr ::std::uintptr_t kRva_BAGFJGCLLCK = 0xC3D7500u;
    static constexpr int kSlot_BAGFJGCLLCK = 11;
    static constexpr ::std::uintptr_t kRva_OBNDBPAFEOK = 0xC3D7770u;
    static constexpr int kSlot_OBNDBPAFEOK = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJDNGKLPAFB__LCNLLFGPGPH_TypeDefinitionIndex = 59600u;
#pragma pack(push, 1)
class KJDNGKLPAFB__LCNLLFGPGPH : public ::KJDNGKLPAFB__EBNKCHIIACI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_LCNLLFGPGPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_LCNLLFGPGPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAGFJGCLLCK = ::System::Void (*)(void*, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BAGFJGCLLCK { static constexpr ::std::uintptr_t rva = 0xC3D7500u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BAGFJGCLLCK"; using Fn = Fn_BAGFJGCLLCK; };
    ::System::Void BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_LCNLLFGPGPH_BAGFJGCLLCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_LCNLLFGPGPH_BAGFJGCLLCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_OBNDBPAFEOK = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_OBNDBPAFEOK { static constexpr ::std::uintptr_t rva = 0xC3D7770u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OBNDBPAFEOK"; using Fn = Fn_OBNDBPAFEOK; };
    ::System::Void OBNDBPAFEOK(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_LCNLLFGPGPH_OBNDBPAFEOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_LCNLLFGPGPH_OBNDBPAFEOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBNDBPAFEOK(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJDNGKLPAFB__LCNLLFGPGPH) == 0x10, "KJDNGKLPAFB__LCNLLFGPGPH size mismatch");
UNITYSDK_DIAG_POP
