#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"

#define GLEDCDDPCIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1754D610)
#define GLEDCDDPCIE_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0x1754D650)
#define GLEDCDDPCIE_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0x1754DEC0)
#define GLEDCDDPCIE_HKCGECEJLEL_OFFSET UNITYSDK_OFFSET(0x1754DD90)
#define GLEDCDDPCIE_NFMGGIIDKKE_OFFSET UNITYSDK_OFFSET(0x1754DFF0)

namespace offsets {
struct GLEDCDDPCIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82668u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x18u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x20u;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x28u;
    static constexpr ::std::size_t kField_MGBBDGCNACG = 0x30u;
    static constexpr ::std::size_t kField_FCMIFAJAFEB = 0x38u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x3Cu;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1754D610u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0x1754D650u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
    static constexpr ::std::uintptr_t kRva_EKDHPFKAJAO = 0x1754DEC0u;
    static constexpr int kSlot_EKDHPFKAJAO = 5;
    static constexpr ::std::uintptr_t kRva_HKCGECEJLEL = 0x1754DD90u;
    static constexpr ::std::uintptr_t kRva_NFMGGIIDKKE = 0x1754DFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLEDCDDPCIE_TypeDefinitionIndex = 82668u;
#pragma pack(push, 1)
class GLEDCDDPCIE : public ::NAJJJACIAHJ {
public:
    ::AOPFJGOELGI* OJAHLJGABMJ; // 0x10
    ::APFLEBPPFBN* HINDODOFCLK; // 0x18
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
    ::AOPFJGOELGI* BPKKKMOCFIP; // 0x28
    ::HCLLBMMIOKF* MGBBDGCNACG; // 0x30
    ::System::UInt32 FCMIFAJAFEB; // 0x38
    ::System::Boolean HKOPHLNFBIO; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single HPCHCEFOKJB; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, ::System::Single, ::System::UInt32, ::HCLLBMMIOKF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1754D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLAJMFHDHNK* a1, ::APFLEBPPFBN* a2, ::AOPFJGOELGI* a3, ::AOPFJGOELGI* a4, ::System::Single a5, ::System::UInt32 a6, ::HCLLBMMIOKF* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEDCDDPCIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, ::System::Single, ::System::UInt32, ::HCLLBMMIOKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEDCDDPCIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0x1754D650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEDCDDPCIE_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEDCDDPCIE_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EKDHPFKAJAO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_EKDHPFKAJAO { static constexpr ::std::uintptr_t rva = 0x1754DEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EKDHPFKAJAO"; using Fn = Fn_EKDHPFKAJAO; };
    ::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEDCDDPCIE_EKDHPFKAJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEDCDDPCIE_EKDHPFKAJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HKCGECEJLEL = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_HKCGECEJLEL { static constexpr ::std::uintptr_t rva = 0x1754DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCGECEJLEL"; using Fn = Fn_HKCGECEJLEL; };
    static ::System::Boolean HKCGECEJLEL(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEDCDDPCIE_HKCGECEJLEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEDCDDPCIE_HKCGECEJLEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NFMGGIIDKKE = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_NFMGGIIDKKE { static constexpr ::std::uintptr_t rva = 0x1754DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFMGGIIDKKE"; using Fn = Fn_NFMGGIIDKKE; };
    static ::System::Boolean NFMGGIIDKKE(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEDCDDPCIE_NFMGGIIDKKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEDCDDPCIE_NFMGGIIDKKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLEDCDDPCIE) == 0x48, "GLEDCDDPCIE size mismatch");
static_assert(offsetof(GLEDCDDPCIE, OJAHLJGABMJ) == 0x10, "GLEDCDDPCIE.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(GLEDCDDPCIE, HINDODOFCLK) == 0x18, "GLEDCDDPCIE.HINDODOFCLK offset mismatch");
static_assert(offsetof(GLEDCDDPCIE, ALMIHDCMPHG) == 0x20, "GLEDCDDPCIE.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(GLEDCDDPCIE, BPKKKMOCFIP) == 0x28, "GLEDCDDPCIE.BPKKKMOCFIP offset mismatch");
static_assert(offsetof(GLEDCDDPCIE, MGBBDGCNACG) == 0x30, "GLEDCDDPCIE.MGBBDGCNACG offset mismatch");
static_assert(offsetof(GLEDCDDPCIE, FCMIFAJAFEB) == 0x38, "GLEDCDDPCIE.FCMIFAJAFEB offset mismatch");
static_assert(offsetof(GLEDCDDPCIE, HKOPHLNFBIO) == 0x3C, "GLEDCDDPCIE.HKOPHLNFBIO offset mismatch");
static_assert(offsetof(GLEDCDDPCIE, HPCHCEFOKJB) == 0x40, "GLEDCDDPCIE.HPCHCEFOKJB offset mismatch");
UNITYSDK_DIAG_POP
