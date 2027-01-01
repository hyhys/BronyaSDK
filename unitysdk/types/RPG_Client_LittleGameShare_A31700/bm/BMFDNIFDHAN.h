#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ki/KIGLHBEPNOG.h"

#define BMFDNIFDHAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E584F00)
#define BMFDNIFDHAN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E584DE0)
#define BMFDNIFDHAN_EJCDCBDCDBC_OFFSET UNITYSDK_OFFSET(0x1E584F90)
#define BMFDNIFDHAN_JDBBDLNMBCA_OFFSET UNITYSDK_OFFSET(0x1E585150)

namespace offsets {
struct BMFDNIFDHAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38949u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLELNKLFGOK = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E584F00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E584DE0u;
    static constexpr ::std::uintptr_t kRva_EJCDCBDCDBC = 0x1E584F90u;
    static constexpr int kSlot_EJCDCBDCDBC = 7;
    static constexpr ::std::uintptr_t kRva_JDBBDLNMBCA = 0x1E585150u;
    static constexpr int kSlot_JDBBDLNMBCA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMFDNIFDHAN_TypeDefinitionIndex = 38949u;
#pragma pack(push, 1)
class BMFDNIFDHAN : public ::KIGLHBEPNOG {
public:
    ::System::UInt32 JLELNKLFGOK; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E584F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAbilityConfig* a2, ::PBGNKMMDBGD* a3, ::LBGIDBFBHEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFDNIFDHAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFDNIFDHAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BMFDNIFDHAN* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E584DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BMFDNIFDHAN* BPLPBPMEODA(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAbilityConfig* a2, ::PBGNKMMDBGD* a3, ::LBGIDBFBHEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFDNIFDHAN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMFDNIFDHAN* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFDNIFDHAN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EJCDCBDCDBC = ::KIGLHBEPNOG__CanUseAbilityRet (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_EJCDCBDCDBC { static constexpr ::std::uintptr_t rva = 0x1E584F90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EJCDCBDCDBC"; using Fn = Fn_EJCDCBDCDBC; };
    ::KIGLHBEPNOG__CanUseAbilityRet EJCDCBDCDBC(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFDNIFDHAN_EJCDCBDCDBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KIGLHBEPNOG__CanUseAbilityRet (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFDNIFDHAN_EJCDCBDCDBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KIGLHBEPNOG__CanUseAbilityRet CallVirtual_EJCDCBDCDBC(::IFBFJDCECML* a1) {
        return ::unitysdk::invoke_virtual<::KIGLHBEPNOG__CanUseAbilityRet>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JDBBDLNMBCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDBBDLNMBCA { static constexpr ::std::uintptr_t rva = 0x1E585150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JDBBDLNMBCA"; using Fn = Fn_JDBBDLNMBCA; };
    ::System::Void JDBBDLNMBCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFDNIFDHAN_JDBBDLNMBCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFDNIFDHAN_JDBBDLNMBCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JDBBDLNMBCA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMFDNIFDHAN) == 0x60, "BMFDNIFDHAN size mismatch");
static_assert(offsetof(BMFDNIFDHAN, JLELNKLFGOK) == 0x58, "BMFDNIFDHAN.JLELNKLFGOK offset mismatch");
UNITYSDK_DIAG_POP
