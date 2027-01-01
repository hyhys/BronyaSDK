#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EAHJDBNGBEN_CTOR_OFFSET UNITYSDK_OFFSET(0x14B05EB0)
#define EAHJDBNGBEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B05F50)
#define EAHJDBNGBEN_TICK_OFFSET UNITYSDK_OFFSET(0x14B05F90)
#define EAHJDBNGBEN_EHBPEKNOKDB_OFFSET UNITYSDK_OFFSET(0x14B05FF0)
#define EAHJDBNGBEN_BNLPMEMODPH_OFFSET UNITYSDK_OFFSET(0x14B063C0)
#define EAHJDBNGBEN_AKBIKOKKBFI_OFFSET UNITYSDK_OFFSET(0x14B065D0)
#define EAHJDBNGBEN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x14B067E0)
#define EAHJDBNGBEN_DNMLKKBLILF_OFFSET UNITYSDK_OFFSET(0x14B06860)
#define EAHJDBNGBEN_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0x14B06B60)
#define EAHJDBNGBEN_ODAFDILOCJF_OFFSET UNITYSDK_OFFSET(0x14B06E00)
#define EAHJDBNGBEN_BDFOKBJBHJM_OFFSET UNITYSDK_OFFSET(0x14B06DB0)
#define EAHJDBNGBEN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x14B073D0)

namespace offsets {
struct EAHJDBNGBEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55478u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_DGAKFMBKIOH = 0x28u;
    static constexpr ::std::size_t kField_OJADHCHCLAI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B05EB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x14B05F50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x14B05F90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EHBPEKNOKDB = 0x14B05FF0u;
    static constexpr ::std::uintptr_t kRva_BNLPMEMODPH = 0x14B063C0u;
    static constexpr ::std::uintptr_t kRva_AKBIKOKKBFI = 0x14B065D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x14B067E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DNMLKKBLILF = 0x14B06860u;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0x14B06B60u;
    static constexpr ::std::uintptr_t kRva_ODAFDILOCJF = 0x14B06E00u;
    static constexpr ::std::uintptr_t kRva_BDFOKBJBHJM = 0x14B06DB0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x14B073D0u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAHJDBNGBEN_TypeDefinitionIndex = 55478u;
#pragma pack(push, 1)
class EAHJDBNGBEN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PumanHuntGameplayController* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* DGAKFMBKIOH; // 0x28
    ::System::Int32 OJADHCHCLAI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PumanHuntGameplayController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B05EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PumanHuntGameplayController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PumanHuntGameplayController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x14B05F50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x14B05F90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EHBPEKNOKDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHBPEKNOKDB { static constexpr ::std::uintptr_t rva = 0x14B05FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHBPEKNOKDB"; using Fn = Fn_EHBPEKNOKDB; };
    ::System::Void EHBPEKNOKDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_EHBPEKNOKDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_EHBPEKNOKDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNLPMEMODPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNLPMEMODPH { static constexpr ::std::uintptr_t rva = 0x14B063C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLPMEMODPH"; using Fn = Fn_BNLPMEMODPH; };
    ::System::Void BNLPMEMODPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_BNLPMEMODPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_BNLPMEMODPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKBIKOKKBFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKBIKOKKBFI { static constexpr ::std::uintptr_t rva = 0x14B065D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBIKOKKBFI"; using Fn = Fn_AKBIKOKKBFI; };
    ::System::Void AKBIKOKKBFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_AKBIKOKKBFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_AKBIKOKKBFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x14B067E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DNMLKKBLILF = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DNMLKKBLILF { static constexpr ::std::uintptr_t rva = 0x14B06860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNMLKKBLILF"; using Fn = Fn_DNMLKKBLILF; };
    ::System::Void DNMLKKBLILF(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_DNMLKKBLILF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_DNMLKKBLILF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0x14B06B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODAFDILOCJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODAFDILOCJF { static constexpr ::std::uintptr_t rva = 0x14B06E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODAFDILOCJF"; using Fn = Fn_ODAFDILOCJF; };
    ::System::Void ODAFDILOCJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_ODAFDILOCJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_ODAFDILOCJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDFOKBJBHJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDFOKBJBHJM { static constexpr ::std::uintptr_t rva = 0x14B06DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFOKBJBHJM"; using Fn = Fn_BDFOKBJBHJM; };
    ::System::Void BDFOKBJBHJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_BDFOKBJBHJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_BDFOKBJBHJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x14B073D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHJDBNGBEN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHJDBNGBEN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAHJDBNGBEN) == 0x38, "EAHJDBNGBEN size mismatch");
static_assert(offsetof(EAHJDBNGBEN, IGHAHBNLIJA) == 0x18, "EAHJDBNGBEN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(EAHJDBNGBEN, EEFMDEHLLFI) == 0x20, "EAHJDBNGBEN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EAHJDBNGBEN, DGAKFMBKIOH) == 0x28, "EAHJDBNGBEN.DGAKFMBKIOH offset mismatch");
static_assert(offsetof(EAHJDBNGBEN, OJADHCHCLAI) == 0x30, "EAHJDBNGBEN.OJADHCHCLAI offset mismatch");
UNITYSDK_DIAG_POP
