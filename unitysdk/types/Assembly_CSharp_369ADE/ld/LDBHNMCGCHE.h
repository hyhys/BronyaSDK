#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooPreparationKind.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCGFBHNBGAF.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LDBHNMCGCHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC5FC6E0)
#define LDBHNMCGCHE_KPEGGNOJLGK_OFFSET UNITYSDK_OFFSET(0xC5FC6A0)
#define LDBHNMCGCHE_BELGDFAPAAM_OFFSET UNITYSDK_OFFSET(0xC5FC8D0)

namespace offsets {
struct LDBHNMCGCHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87789u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IACHHFMCKMC = 0x30u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x38u;
    static constexpr ::std::size_t kField_OOJHCLAJNLE = 0x40u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x48u;
    static constexpr ::std::size_t kField_GBAKJDJFHOD = 0x50u;
    static constexpr ::std::size_t kField_MAHJJLOGGDB = 0x54u;
    static constexpr ::std::size_t kField_BMPALGCHHKM = 0x55u;
    static constexpr ::std::size_t kField_IDIGJDGHLKN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5FC6E0u;
    static constexpr ::std::uintptr_t kRva_KPEGGNOJLGK = 0xC5FC6A0u;
    static constexpr int kSlot_KPEGGNOJLGK = 5;
    static constexpr ::std::uintptr_t kRva_BELGDFAPAAM = 0xC5FC8D0u;
    static constexpr int kSlot_BELGDFAPAAM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDBHNMCGCHE_TypeDefinitionIndex = 87789u;
#pragma pack(push, 1)
class LDBHNMCGCHE : public ::DCGFBHNBGAF {
public:
    using u_u_WaitForReadyAsync_d_u_11 = ::LDBHNMCGCHE__u_u_WaitForReadyAsync_d_u_11;
    ::EAEAHAEBJCH* IACHHFMCKMC; // 0x30
    ::MGHMALKOIPJ* CPIIOIPAAKK; // 0x38
    ::GGFFBAOFOPI* OOJHCLAJNLE; // 0x40
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x48
    ::RPG::Client::ActivityBangboo::BangbooPreparationKind GBAKJDJFHOD; // 0x50
    ::System::Boolean MAHJJLOGGDB; // 0x54
    ::System::Boolean BMPALGCHHKM; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::UInt32 IDIGJDGHLKN; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EACIBCFAFJG*, ::MGHMALKOIPJ*, ::AMKNOKFMPKG*, ::GGFFBAOFOPI*, ::System::UInt32, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, ::EAEAHAEBJCH*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5FC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EACIBCFAFJG* a1, ::MGHMALKOIPJ* a2, ::AMKNOKFMPKG* a3, ::GGFFBAOFOPI* a4, ::System::UInt32 a5, ::RPG::Client::ActivityBangboo::BangbooPreparationKind a6, ::EAEAHAEBJCH* a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHNMCGCHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EACIBCFAFJG*, ::MGHMALKOIPJ*, ::AMKNOKFMPKG*, ::GGFFBAOFOPI*, ::System::UInt32, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, ::EAEAHAEBJCH*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHNMCGCHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_KPEGGNOJLGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPEGGNOJLGK { static constexpr ::std::uintptr_t rva = 0xC5FC6A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPEGGNOJLGK"; using Fn = Fn_KPEGGNOJLGK; };
    ::System::Boolean KPEGGNOJLGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHNMCGCHE_KPEGGNOJLGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHNMCGCHE_KPEGGNOJLGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KPEGGNOJLGK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BELGDFAPAAM = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BELGDFAPAAM { static constexpr ::std::uintptr_t rva = 0xC5FC8D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BELGDFAPAAM"; using Fn = Fn_BELGDFAPAAM; };
    ::Il2CppObject* BELGDFAPAAM(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBHNMCGCHE_BELGDFAPAAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBHNMCGCHE_BELGDFAPAAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BELGDFAPAAM(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDBHNMCGCHE) == 0x60, "LDBHNMCGCHE size mismatch");
static_assert(offsetof(LDBHNMCGCHE, IACHHFMCKMC) == 0x30, "LDBHNMCGCHE.IACHHFMCKMC offset mismatch");
static_assert(offsetof(LDBHNMCGCHE, CPIIOIPAAKK) == 0x38, "LDBHNMCGCHE.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(LDBHNMCGCHE, OOJHCLAJNLE) == 0x40, "LDBHNMCGCHE.OOJHCLAJNLE offset mismatch");
static_assert(offsetof(LDBHNMCGCHE, NFBAGCBPONC) == 0x48, "LDBHNMCGCHE.NFBAGCBPONC offset mismatch");
static_assert(offsetof(LDBHNMCGCHE, GBAKJDJFHOD) == 0x50, "LDBHNMCGCHE.GBAKJDJFHOD offset mismatch");
static_assert(offsetof(LDBHNMCGCHE, MAHJJLOGGDB) == 0x54, "LDBHNMCGCHE.MAHJJLOGGDB offset mismatch");
static_assert(offsetof(LDBHNMCGCHE, BMPALGCHHKM) == 0x55, "LDBHNMCGCHE.BMPALGCHHKM offset mismatch");
static_assert(offsetof(LDBHNMCGCHE, IDIGJDGHLKN) == 0x58, "LDBHNMCGCHE.IDIGJDGHLKN offset mismatch");
UNITYSDK_DIAG_POP
