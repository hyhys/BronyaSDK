#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POPMABHOCDI_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D8A10)
#define POPMABHOCDI_IKGGKECIPFL_OFFSET UNITYSDK_OFFSET(0xD4D7870)
#define POPMABHOCDI_HBOLGHNHECG_OFFSET UNITYSDK_OFFSET(0xD4D8140)
#define POPMABHOCDI_HBOLGHNHECG_OFFSET_2 UNITYSDK_OFFSET(0xD4D8460)
#define POPMABHOCDI_FBJKGECFNAJ_OFFSET UNITYSDK_OFFSET(0xD4D8900)
#define POPMABHOCDI_NBAKIKMCBHM_OFFSET UNITYSDK_OFFSET(0xD4D8990)
#define POPMABHOCDI_JHMKPPGKEBK_OFFSET UNITYSDK_OFFSET(0xD4D8700)

namespace offsets {
struct POPMABHOCDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54634u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBBOHPKDLHG = 0x10u;
    static constexpr ::std::size_t kField_AMBFLDNGJOK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D8A10u;
    static constexpr ::std::uintptr_t kRva_IKGGKECIPFL = 0xD4D7870u;
    static constexpr ::std::uintptr_t kRva_HBOLGHNHECG = 0xD4D8140u;
    static constexpr ::std::uintptr_t kRva_HBOLGHNHECG_2 = 0xD4D8460u;
    static constexpr ::std::uintptr_t kRva_FBJKGECFNAJ = 0xD4D8900u;
    static constexpr ::std::uintptr_t kRva_NBAKIKMCBHM = 0xD4D8990u;
    static constexpr ::std::uintptr_t kRva_JHMKPPGKEBK = 0xD4D8700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POPMABHOCDI_TypeDefinitionIndex = 54634u;
#pragma pack(push, 1)
class POPMABHOCDI : public ::Il2CppObject {
public:
    ::Il2CppArray<::ILONCCDHCFN>* HBBOHPKDLHG; // 0x10
    ::System::Single AMBFLDNGJOK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPMABHOCDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPMABHOCDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKGGKECIPFL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKGGKECIPFL { static constexpr ::std::uintptr_t rva = 0xD4D7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKGGKECIPFL"; using Fn = Fn_IKGGKECIPFL; };
    ::System::Void IKGGKECIPFL(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPMABHOCDI_IKGGKECIPFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPMABHOCDI_IKGGKECIPFL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBOLGHNHECG = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::CharacterMotionFlag*, ::System::Single*, const ::MethodInfo*);
    struct Hook_HBOLGHNHECG { static constexpr ::std::uintptr_t rva = 0xD4D8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOLGHNHECG"; using Fn = Fn_HBOLGHNHECG; };
    ::System::Void HBOLGHNHECG(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::RPG::GameCore::CharacterMotionFlag* a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPMABHOCDI_HBOLGHNHECG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::CharacterMotionFlag*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPMABHOCDI_HBOLGHNHECG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HBOLGHNHECG_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::CharacterMotionFlag*, ::System::Single*, const ::MethodInfo*);
    struct Hook_HBOLGHNHECG_2 { static constexpr ::std::uintptr_t rva = 0xD4D8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOLGHNHECG"; using Fn = Fn_HBOLGHNHECG_2; };
    ::System::Void HBOLGHNHECG_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::RPG::GameCore::CharacterMotionFlag* a7, ::System::Single* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPMABHOCDI_HBOLGHNHECG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::CharacterMotionFlag*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPMABHOCDI_HBOLGHNHECG_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_FBJKGECFNAJ = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FBJKGECFNAJ { static constexpr ::std::uintptr_t rva = 0xD4D8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBJKGECFNAJ"; using Fn = Fn_FBJKGECFNAJ; };
    ::System::Single FBJKGECFNAJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPMABHOCDI_FBJKGECFNAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPMABHOCDI_FBJKGECFNAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBAKIKMCBHM = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NBAKIKMCBHM { static constexpr ::std::uintptr_t rva = 0xD4D8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBAKIKMCBHM"; using Fn = Fn_NBAKIKMCBHM; };
    ::System::Single NBAKIKMCBHM(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPMABHOCDI_NBAKIKMCBHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPMABHOCDI_NBAKIKMCBHM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHMKPPGKEBK = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JHMKPPGKEBK { static constexpr ::std::uintptr_t rva = 0xD4D8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMKPPGKEBK"; using Fn = Fn_JHMKPPGKEBK; };
    ::System::Single JHMKPPGKEBK(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPMABHOCDI_JHMKPPGKEBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPMABHOCDI_JHMKPPGKEBK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POPMABHOCDI) == 0x20, "POPMABHOCDI size mismatch");
static_assert(offsetof(POPMABHOCDI, HBBOHPKDLHG) == 0x10, "POPMABHOCDI.HBBOHPKDLHG offset mismatch");
static_assert(offsetof(POPMABHOCDI, AMBFLDNGJOK) == 0x18, "POPMABHOCDI.AMBFLDNGJOK offset mismatch");
UNITYSDK_DIAG_POP
