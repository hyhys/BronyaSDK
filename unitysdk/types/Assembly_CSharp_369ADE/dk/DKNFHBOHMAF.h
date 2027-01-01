#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMasterShowType.h"

#define DKNFHBOHMAF_CTOR_OFFSET UNITYSDK_OFFSET(0x1105EC50)
#define DKNFHBOHMAF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1165D640)
#define DKNFHBOHMAF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1165CF80)
#define DKNFHBOHMAF_TICK_OFFSET UNITYSDK_OFFSET(0x1165D3B0)
#define DKNFHBOHMAF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1165D420)
#define DKNFHBOHMAF_LCCNFHFIGIM_OFFSET UNITYSDK_OFFSET(0x1165D170)
#define DKNFHBOHMAF_NFDHENMGIBA_OFFSET UNITYSDK_OFFSET(0x1165D460)

namespace offsets {
struct DKNFHBOHMAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81970u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDANNEMAPJK = 0x10u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::size_t kField_PFHKDKKPBMF = 0x20u;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x28u;
    static constexpr ::std::size_t kField_DNANDLAPIFP = 0x30u;
    static constexpr ::std::uint32_t kStatic_GDOCHLDOBPM = 0x40DE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1105EC50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1165D640u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1165CF80u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1165D3B0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1165D420u;
    static constexpr int kSlot_ACMKLFOMPFC = 6;
    static constexpr ::std::uintptr_t kRva_LCCNFHFIGIM = 0x1165D170u;
    static constexpr ::std::uintptr_t kRva_NFDHENMGIBA = 0x1165D460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKNFHBOHMAF_TypeDefinitionIndex = 81970u;
#pragma pack(push, 1)
class DKNFHBOHMAF : public ::Il2CppObject {
public:
    ::HAJDFCHFBGN* JDANNEMAPJK; // 0x10
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x18
    ::KAKADGHNMFK* PFHKDKKPBMF; // 0x20
    ::Il2CppList<::HBLDGJCDJPF*>* OJFECHILFHG; // 0x28
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelMasterShowType DNANDLAPIFP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelMasterShowType, ::System::String*>** StaticGet_GDOCHLDOBPM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelMasterShowType, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DKNFHBOHMAF_TypeDefinitionIndex, 0x40DE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelMasterShowType, ::KAKADGHNMFK*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1105EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelMasterShowType a1, ::KAKADGHNMFK* a2, ::HAJDFCHFBGN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNFHBOHMAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelMasterShowType, ::KAKADGHNMFK*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNFHBOHMAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1165D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNFHBOHMAF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNFHBOHMAF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1165CF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNFHBOHMAF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNFHBOHMAF_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1165D3B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNFHBOHMAF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNFHBOHMAF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ACMKLFOMPFC = ::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1165D420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::AFNDGNFOAKC* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNFHBOHMAF_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNFHBOHMAF_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFNDGNFOAKC* CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::AFNDGNFOAKC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LCCNFHFIGIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCCNFHFIGIM { static constexpr ::std::uintptr_t rva = 0x1165D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCCNFHFIGIM"; using Fn = Fn_LCCNFHFIGIM; };
    ::System::Void LCCNFHFIGIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNFHBOHMAF_LCCNFHFIGIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNFHBOHMAF_LCCNFHFIGIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDHENMGIBA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NFDHENMGIBA { static constexpr ::std::uintptr_t rva = 0x1165D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDHENMGIBA"; using Fn = Fn_NFDHENMGIBA; };
    static ::System::Void NFDHENMGIBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNFHBOHMAF_NFDHENMGIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNFHBOHMAF_NFDHENMGIBA_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKNFHBOHMAF) == 0x38, "DKNFHBOHMAF size mismatch");
static_assert(offsetof(DKNFHBOHMAF, JDANNEMAPJK) == 0x10, "DKNFHBOHMAF.JDANNEMAPJK offset mismatch");
static_assert(offsetof(DKNFHBOHMAF, HFOFIODMFGB) == 0x18, "DKNFHBOHMAF.HFOFIODMFGB offset mismatch");
static_assert(offsetof(DKNFHBOHMAF, PFHKDKKPBMF) == 0x20, "DKNFHBOHMAF.PFHKDKKPBMF offset mismatch");
static_assert(offsetof(DKNFHBOHMAF, OJFECHILFHG) == 0x28, "DKNFHBOHMAF.OJFECHILFHG offset mismatch");
static_assert(offsetof(DKNFHBOHMAF, DNANDLAPIFP) == 0x30, "DKNFHBOHMAF.DNANDLAPIFP offset mismatch");
UNITYSDK_DIAG_POP
