#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCGEDHMEJAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E5F70)
#define LCGEDHMEJAA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E6E5F00)
#define LCGEDHMEJAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E6E5F80)
#define LCGEDHMEJAA_HKDBPLHGHBA_OFFSET UNITYSDK_OFFSET(0x1E6E5FC0)
#define LCGEDHMEJAA_LFGNLMGHHLI_OFFSET UNITYSDK_OFFSET(0x1E6E6060)
#define LCGEDHMEJAA_JONOFIGIPPH_OFFSET UNITYSDK_OFFSET(0x1E6E61C0)
#define LCGEDHMEJAA_JKPBOGAEKKM_OFFSET UNITYSDK_OFFSET(0x1E6E6260)

namespace offsets {
struct LCGEDHMEJAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38907u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E5F70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E6E5F00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E6E5F80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HKDBPLHGHBA = 0x1E6E5FC0u;
    static constexpr ::std::uintptr_t kRva_LFGNLMGHHLI = 0x1E6E6060u;
    static constexpr ::std::uintptr_t kRva_JONOFIGIPPH = 0x1E6E61C0u;
    static constexpr ::std::uintptr_t kRva_JKPBOGAEKKM = 0x1E6E6260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCGEDHMEJAA_TypeDefinitionIndex = 38907u;
#pragma pack(push, 1)
class LCGEDHMEJAA : public ::Il2CppObject {
public:
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCGEDHMEJAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCGEDHMEJAA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LCGEDHMEJAA* (*)(::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E6E5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LCGEDHMEJAA* BPLPBPMEODA(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCGEDHMEJAA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCGEDHMEJAA* (*)(::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCGEDHMEJAA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E6E5F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCGEDHMEJAA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCGEDHMEJAA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKDBPLHGHBA = ::System::Void (*)(void*, ::IFBFJDCECML*, ::Il2CppArray<::RPG::GameCore::CakeRacePropertyModifier*>*, const ::MethodInfo*);
    struct Hook_HKDBPLHGHBA { static constexpr ::std::uintptr_t rva = 0x1E6E5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDBPLHGHBA"; using Fn = Fn_HKDBPLHGHBA; };
    ::System::Void HKDBPLHGHBA(::IFBFJDCECML* a1, ::Il2CppArray<::RPG::GameCore::CakeRacePropertyModifier*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCGEDHMEJAA_HKDBPLHGHBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::Il2CppArray<::RPG::GameCore::CakeRacePropertyModifier*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCGEDHMEJAA_HKDBPLHGHBA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFGNLMGHHLI = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRacePropertyModifier*, const ::MethodInfo*);
    struct Hook_LFGNLMGHHLI { static constexpr ::std::uintptr_t rva = 0x1E6E6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGNLMGHHLI"; using Fn = Fn_LFGNLMGHHLI; };
    ::System::Void LFGNLMGHHLI(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRacePropertyModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCGEDHMEJAA_LFGNLMGHHLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRacePropertyModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCGEDHMEJAA_LFGNLMGHHLI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JONOFIGIPPH = ::System::Void (*)(void*, ::IFBFJDCECML*, ::Il2CppArray<::RPG::GameCore::CakeRacePropertyModifier*>*, const ::MethodInfo*);
    struct Hook_JONOFIGIPPH { static constexpr ::std::uintptr_t rva = 0x1E6E61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONOFIGIPPH"; using Fn = Fn_JONOFIGIPPH; };
    ::System::Void JONOFIGIPPH(::IFBFJDCECML* a1, ::Il2CppArray<::RPG::GameCore::CakeRacePropertyModifier*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCGEDHMEJAA_JONOFIGIPPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::Il2CppArray<::RPG::GameCore::CakeRacePropertyModifier*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCGEDHMEJAA_JONOFIGIPPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKPBOGAEKKM = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRacePropertyModifier*, const ::MethodInfo*);
    struct Hook_JKPBOGAEKKM { static constexpr ::std::uintptr_t rva = 0x1E6E6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKPBOGAEKKM"; using Fn = Fn_JKPBOGAEKKM; };
    ::System::Void JKPBOGAEKKM(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRacePropertyModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCGEDHMEJAA_JKPBOGAEKKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRacePropertyModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCGEDHMEJAA_JKPBOGAEKKM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCGEDHMEJAA) == 0x18, "LCGEDHMEJAA size mismatch");
static_assert(offsetof(LCGEDHMEJAA, PDENFEFCAGN) == 0x10, "LCGEDHMEJAA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
