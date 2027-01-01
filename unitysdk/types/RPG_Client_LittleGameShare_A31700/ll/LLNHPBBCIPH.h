#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLNHPBBCIPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E705080)
#define LLNHPBBCIPH_EDALHNFEPMI_OFFSET UNITYSDK_OFFSET(0x1E705090)
#define LLNHPBBCIPH_LMDIONHEJLI_OFFSET UNITYSDK_OFFSET(0x1E705440)
#define LLNHPBBCIPH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E7057E0)
#define LLNHPBBCIPH_FGONPJMLOAI_OFFSET UNITYSDK_OFFSET(0x1E705870)
#define LLNHPBBCIPH_BPGECPAPGKH_OFFSET UNITYSDK_OFFSET(0x1E7058F0)
#define LLNHPBBCIPH_OCLLLHOJFPC_OFFSET UNITYSDK_OFFSET(0x1E705970)
#define LLNHPBBCIPH_ICINHGDKHJG_OFFSET UNITYSDK_OFFSET(0x1E705B80)
#define LLNHPBBCIPH_DKMHOALHILI_OFFSET UNITYSDK_OFFSET(0x1E705C20)
#define LLNHPBBCIPH_BHLFNKEHHPG_OFFSET UNITYSDK_OFFSET(0x1E705CC0)
#define LLNHPBBCIPH_HJOAOHGPHAJ_OFFSET UNITYSDK_OFFSET(0x1E705D40)

namespace offsets {
struct LLNHPBBCIPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38083u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_ACCJFFIIJFE = 0x18u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E705080u;
    static constexpr ::std::uintptr_t kRva_EDALHNFEPMI = 0x1E705090u;
    static constexpr ::std::uintptr_t kRva_LMDIONHEJLI = 0x1E705440u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E7057E0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_FGONPJMLOAI = 0x1E705870u;
    static constexpr ::std::uintptr_t kRva_BPGECPAPGKH = 0x1E7058F0u;
    static constexpr ::std::uintptr_t kRva_OCLLLHOJFPC = 0x1E705970u;
    static constexpr ::std::uintptr_t kRva_ICINHGDKHJG = 0x1E705B80u;
    static constexpr ::std::uintptr_t kRva_DKMHOALHILI = 0x1E705C20u;
    static constexpr ::std::uintptr_t kRva_BHLFNKEHHPG = 0x1E705CC0u;
    static constexpr ::std::uintptr_t kRva_HJOAOHGPHAJ = 0x1E705D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLNHPBBCIPH_TypeDefinitionIndex = 38083u;
#pragma pack(push, 1)
class LLNHPBBCIPH : public ::Il2CppObject {
public:
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x10
    ::RPG::GameCore::DiceCombatPresetConfig* ACCJFFIIJFE; // 0x18
    ::PLAJONHLDJN* FLMODBLFAGD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E705080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EDALHNFEPMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDALHNFEPMI { static constexpr ::std::uintptr_t rva = 0x1E705090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDALHNFEPMI"; using Fn = Fn_EDALHNFEPMI; };
    ::System::Void EDALHNFEPMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_EDALHNFEPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_EDALHNFEPMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMDIONHEJLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMDIONHEJLI { static constexpr ::std::uintptr_t rva = 0x1E705440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMDIONHEJLI"; using Fn = Fn_LMDIONHEJLI; };
    ::System::Void LMDIONHEJLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_LMDIONHEJLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_LMDIONHEJLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E7057E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FGONPJMLOAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FGONPJMLOAI { static constexpr ::std::uintptr_t rva = 0x1E705870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGONPJMLOAI"; using Fn = Fn_FGONPJMLOAI; };
    ::System::Boolean FGONPJMLOAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_FGONPJMLOAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_FGONPJMLOAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPGECPAPGKH = ::RPG::GameCore::DiceCombatPresetTurnConfig* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPGECPAPGKH { static constexpr ::std::uintptr_t rva = 0x1E7058F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPGECPAPGKH"; using Fn = Fn_BPGECPAPGKH; };
    ::RPG::GameCore::DiceCombatPresetTurnConfig* BPGECPAPGKH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_BPGECPAPGKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatPresetTurnConfig* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_BPGECPAPGKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCLLLHOJFPC = ::RPG::GameCore::DiceCombatPresetTurnActorConfig* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_OCLLLHOJFPC { static constexpr ::std::uintptr_t rva = 0x1E705970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCLLLHOJFPC"; using Fn = Fn_OCLLLHOJFPC; };
    ::RPG::GameCore::DiceCombatPresetTurnActorConfig* OCLLLHOJFPC(::System::Int32 a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_OCLLLHOJFPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatPresetTurnActorConfig* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_OCLLLHOJFPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICINHGDKHJG = ::RPG::GameCore::DiceCombatPresetTurnActorRollConfig* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ICINHGDKHJG { static constexpr ::std::uintptr_t rva = 0x1E705B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICINHGDKHJG"; using Fn = Fn_ICINHGDKHJG; };
    ::RPG::GameCore::DiceCombatPresetTurnActorRollConfig* ICINHGDKHJG(::System::Int32 a1, ::IJFIHJJPHNA* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_ICINHGDKHJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatPresetTurnActorRollConfig* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_ICINHGDKHJG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DKMHOALHILI = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_DKMHOALHILI { static constexpr ::std::uintptr_t rva = 0x1E705C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKMHOALHILI"; using Fn = Fn_DKMHOALHILI; };
    ::Il2CppList<::System::Int32>* DKMHOALHILI(::System::Int32 a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_DKMHOALHILI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_DKMHOALHILI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHLFNKEHHPG = ::RPG::GameCore::DiceCombatPresetTurnActorAddLimitedDiceConfig* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_BHLFNKEHHPG { static constexpr ::std::uintptr_t rva = 0x1E705CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLFNKEHHPG"; using Fn = Fn_BHLFNKEHHPG; };
    ::RPG::GameCore::DiceCombatPresetTurnActorAddLimitedDiceConfig* BHLFNKEHHPG(::System::Int32 a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_BHLFNKEHHPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatPresetTurnActorAddLimitedDiceConfig* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_BHLFNKEHHPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HJOAOHGPHAJ = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_HJOAOHGPHAJ { static constexpr ::std::uintptr_t rva = 0x1E705D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJOAOHGPHAJ"; using Fn = Fn_HJOAOHGPHAJ; };
    ::Il2CppList<::System::Int32>* HJOAOHGPHAJ(::System::Int32 a1, ::IJFIHJJPHNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNHPBBCIPH_HJOAOHGPHAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNHPBBCIPH_HJOAOHGPHAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLNHPBBCIPH) == 0x28, "LLNHPBBCIPH size mismatch");
static_assert(offsetof(LLNHPBBCIPH, EEFMDEHLLFI) == 0x10, "LLNHPBBCIPH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LLNHPBBCIPH, ACCJFFIIJFE) == 0x18, "LLNHPBBCIPH.ACCJFFIIJFE offset mismatch");
static_assert(offsetof(LLNHPBBCIPH, FLMODBLFAGD) == 0x20, "LLNHPBBCIPH.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
