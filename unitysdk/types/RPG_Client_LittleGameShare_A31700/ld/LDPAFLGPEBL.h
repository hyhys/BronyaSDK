#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kd/KDCAPEBJDIO.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define LDPAFLGPEBL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6FF5A0)
#define LDPAFLGPEBL_EDJKPBJMNMK_OFFSET UNITYSDK_OFFSET(0x1E6FF5D0)
#define LDPAFLGPEBL_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x1E6FF790)
#define LDPAFLGPEBL_FKHABBFPGFA_OFFSET UNITYSDK_OFFSET(0x1E6FF7E0)

namespace offsets {
struct LDPAFLGPEBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38133u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCMEPPHLGEG = 0x38u;
    static constexpr ::std::size_t kField_NLIFGOAGCCG = 0x40u;
    static constexpr ::std::size_t kField_DCBJLCHENHJ = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6FF5A0u;
    static constexpr ::std::uintptr_t kRva_EDJKPBJMNMK = 0x1E6FF5D0u;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x1E6FF790u;
    static constexpr int kSlot_IKOCHGBIGPJ = 15;
    static constexpr ::std::uintptr_t kRva_FKHABBFPGFA = 0x1E6FF7E0u;
    static constexpr int kSlot_FKHABBFPGFA = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDPAFLGPEBL_TypeDefinitionIndex = 38133u;
#pragma pack(push, 1)
class LDPAFLGPEBL : public ::KDCAPEBJDIO {
public:
    ::RPG::MVector2 NCMEPPHLGEG; // 0x38
    ::System::Single NLIFGOAGCCG; // 0x40
    ::System::Single DCBJLCHENHJ; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IALIPBPEPOJ*, ::Il2CppObject*, ::System::Single, ::System::Single, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6FF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IALIPBPEPOJ* a1, ::Il2CppObject* a2, ::System::Single a3, ::System::Single a4, ::RPG::MVector2 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPAFLGPEBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALIPBPEPOJ*, ::Il2CppObject*, ::System::Single, ::System::Single, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPAFLGPEBL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EDJKPBJMNMK = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EDJKPBJMNMK { static constexpr ::std::uintptr_t rva = 0x1E6FF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJKPBJMNMK"; using Fn = Fn_EDJKPBJMNMK; };
    ::System::Void EDJKPBJMNMK(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPAFLGPEBL_EDJKPBJMNMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPAFLGPEBL_EDJKPBJMNMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKOCHGBIGPJ = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x1E6FF790u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::RPG::MVector2 IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPAFLGPEBL_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPAFLGPEBL_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector2 CallVirtual_IKOCHGBIGPJ() {
        return ::unitysdk::invoke_virtual<::RPG::MVector2>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FKHABBFPGFA = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_FKHABBFPGFA { static constexpr ::std::uintptr_t rva = 0x1E6FF7E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FKHABBFPGFA"; using Fn = Fn_FKHABBFPGFA; };
    ::System::Void FKHABBFPGFA(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPAFLGPEBL_FKHABBFPGFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPAFLGPEBL_FKHABBFPGFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FKHABBFPGFA(::RPG::MVector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDPAFLGPEBL) == 0x48, "LDPAFLGPEBL size mismatch");
static_assert(offsetof(LDPAFLGPEBL, NCMEPPHLGEG) == 0x38, "LDPAFLGPEBL.NCMEPPHLGEG offset mismatch");
static_assert(offsetof(LDPAFLGPEBL, NLIFGOAGCCG) == 0x40, "LDPAFLGPEBL.NLIFGOAGCCG offset mismatch");
static_assert(offsetof(LDPAFLGPEBL, DCBJLCHENHJ) == 0x44, "LDPAFLGPEBL.DCBJLCHENHJ offset mismatch");
UNITYSDK_DIAG_POP
