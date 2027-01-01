#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MNBKDKBAJLO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA35040)
#define MNBKDKBAJLO_CLHKAGBFDPH_OFFSET UNITYSDK_OFFSET(0xCA362E0)
#define MNBKDKBAJLO_FIMICOPOBKA_OFFSET UNITYSDK_OFFSET(0xCA35120)

namespace offsets {
struct MNBKDKBAJLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51488u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DENGBGDGPBG = 0x10u;
    static constexpr ::std::size_t kField_CLOEFAODPDB = 0x18u;
    static constexpr ::std::size_t kField_KHIONDCCOHN = 0x20u;
    static constexpr ::std::size_t kField_MDFJOFDPLMC = 0x28u;
    static constexpr ::std::size_t kField_EKBDBADONEE = 0x30u;
    static constexpr ::std::size_t kField_DEKLBEOICNL = 0x38u;
    static constexpr ::std::size_t kField_AIPJJDNLPOG = 0x40u;
    static constexpr ::std::size_t kField_IONNPDPCMGI = 0x48u;
    static constexpr ::std::size_t kField_OEBGKDJBDLN = 0x50u;
    static constexpr ::std::size_t kField_DCPECKHILNI = 0x58u;
    static constexpr ::std::size_t kField_MOEMBHDMKHG = 0x60u;
    static constexpr ::std::size_t kField_LFLPOOCDHDP = 0x68u;
    static constexpr ::std::size_t kField_LLICGDGPMJL = 0x70u;
    static constexpr ::std::size_t kField_AEIPCPIMHGK = 0x78u;
    static constexpr ::std::size_t kField_JGGJCANEGGK = 0x7Cu;
    static constexpr ::std::size_t kField_LFDIFAAKEBC = 0x80u;
    static constexpr ::std::size_t kField_JDPFBBHGMBH = 0x84u;
    static constexpr ::std::size_t kField_EOPJAADKJML = 0x85u;
    static constexpr ::std::size_t kField_EPLHEEKHGLC = 0x86u;
    static constexpr ::std::size_t kField_LMFANJLBAGN = 0x88u;
    static constexpr ::std::uint32_t kStatic_EPPGCNDBKFJ = 0xB9F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA35040u;
    static constexpr ::std::uintptr_t kRva_CLHKAGBFDPH = 0xCA362E0u;
    static constexpr ::std::uintptr_t kRva_FIMICOPOBKA = 0xCA35120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNBKDKBAJLO_TypeDefinitionIndex = 51488u;
#pragma pack(push, 1)
class MNBKDKBAJLO : public ::Il2CppObject {
public:
    ::System::String* DENGBGDGPBG; // 0x10
    ::System::Diagnostics::StackTrace* CLOEFAODPDB; // 0x18
    ::System::String* KHIONDCCOHN; // 0x20
    ::UnityEngine::RenderTexture* MDFJOFDPLMC; // 0x28
    ::System::String* EKBDBADONEE; // 0x30
    ::UnityEngine::RenderTexture* DEKLBEOICNL; // 0x38
    ::System::String* AIPJJDNLPOG; // 0x40
    ::System::String* IONNPDPCMGI; // 0x48
    ::System::String* OEBGKDJBDLN; // 0x50
    ::UnityEngine::RenderTexture* DCPECKHILNI; // 0x58
    ::System::String* MOEMBHDMKHG; // 0x60
    ::System::String* LFLPOOCDHDP; // 0x68
    ::System::DateTime LLICGDGPMJL; // 0x70
    ::System::Single AEIPCPIMHGK; // 0x78
    ::System::Int32 JGGJCANEGGK; // 0x7C
    ::System::Int32 LFDIFAAKEBC; // 0x80
    ::System::Boolean JDPFBBHGMBH; // 0x84
    ::System::Boolean EOPJAADKJML; // 0x85
    ::System::Boolean EPLHEEKHGLC; // 0x86
    ::std::uint8_t _pad_0x87[0x1];
    ::System::Int32 LMFANJLBAGN; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGLPJCKICNF** StaticGet_EPPGCNDBKFJ() noexcept {
        return reinterpret_cast<::GGLPJCKICNF**>(::Il2CppClass::GetStaticFieldFromIndex(MNBKDKBAJLO_TypeDefinitionIndex, 0xB9F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA35040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBKDKBAJLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBKDKBAJLO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLHKAGBFDPH = ::System::Void (*)(void*, ::NLBIEMILEDE*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_CLHKAGBFDPH { static constexpr ::std::uintptr_t rva = 0xCA362E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLHKAGBFDPH"; using Fn = Fn_CLHKAGBFDPH; };
    ::System::Void CLHKAGBFDPH(::NLBIEMILEDE* a1, ::UnityEngine::RenderTexture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBKDKBAJLO_CLHKAGBFDPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLBIEMILEDE*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBKDKBAJLO_CLHKAGBFDPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIMICOPOBKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIMICOPOBKA { static constexpr ::std::uintptr_t rva = 0xCA35120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIMICOPOBKA"; using Fn = Fn_FIMICOPOBKA; };
    ::System::Void FIMICOPOBKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBKDKBAJLO_FIMICOPOBKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBKDKBAJLO_FIMICOPOBKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNBKDKBAJLO) == 0x90, "MNBKDKBAJLO size mismatch");
static_assert(offsetof(MNBKDKBAJLO, DENGBGDGPBG) == 0x10, "MNBKDKBAJLO.DENGBGDGPBG offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, CLOEFAODPDB) == 0x18, "MNBKDKBAJLO.CLOEFAODPDB offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, KHIONDCCOHN) == 0x20, "MNBKDKBAJLO.KHIONDCCOHN offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, MDFJOFDPLMC) == 0x28, "MNBKDKBAJLO.MDFJOFDPLMC offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, EKBDBADONEE) == 0x30, "MNBKDKBAJLO.EKBDBADONEE offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, DEKLBEOICNL) == 0x38, "MNBKDKBAJLO.DEKLBEOICNL offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, AIPJJDNLPOG) == 0x40, "MNBKDKBAJLO.AIPJJDNLPOG offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, IONNPDPCMGI) == 0x48, "MNBKDKBAJLO.IONNPDPCMGI offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, OEBGKDJBDLN) == 0x50, "MNBKDKBAJLO.OEBGKDJBDLN offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, DCPECKHILNI) == 0x58, "MNBKDKBAJLO.DCPECKHILNI offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, MOEMBHDMKHG) == 0x60, "MNBKDKBAJLO.MOEMBHDMKHG offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, LFLPOOCDHDP) == 0x68, "MNBKDKBAJLO.LFLPOOCDHDP offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, LLICGDGPMJL) == 0x70, "MNBKDKBAJLO.LLICGDGPMJL offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, AEIPCPIMHGK) == 0x78, "MNBKDKBAJLO.AEIPCPIMHGK offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, JGGJCANEGGK) == 0x7C, "MNBKDKBAJLO.JGGJCANEGGK offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, LFDIFAAKEBC) == 0x80, "MNBKDKBAJLO.LFDIFAAKEBC offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, JDPFBBHGMBH) == 0x84, "MNBKDKBAJLO.JDPFBBHGMBH offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, EOPJAADKJML) == 0x85, "MNBKDKBAJLO.EOPJAADKJML offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, EPLHEEKHGLC) == 0x86, "MNBKDKBAJLO.EPLHEEKHGLC offset mismatch");
static_assert(offsetof(MNBKDKBAJLO, LMFANJLBAGN) == 0x88, "MNBKDKBAJLO.LMFANJLBAGN offset mismatch");
UNITYSDK_DIAG_POP
