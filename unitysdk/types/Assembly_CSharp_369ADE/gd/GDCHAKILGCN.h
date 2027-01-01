#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oe/OEAMAMLDKFC.h"

#define GDCHAKILGCN_CTOR_OFFSET UNITYSDK_OFFSET(0x17414890)
#define GDCHAKILGCN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x174140C0)
#define GDCHAKILGCN_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x17414140)
#define GDCHAKILGCN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17414360)
#define GDCHAKILGCN_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x174144A0)
#define GDCHAKILGCN_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x174145F0)
#define GDCHAKILGCN_BOLFKCDMPAI_OFFSET UNITYSDK_OFFSET(0x174146C0)
#define GDCHAKILGCN_ILGFPFOPJGD_OFFSET UNITYSDK_OFFSET(0x17414230)
#define GDCHAKILGCN_OMMDCKHBDIM_OFFSET UNITYSDK_OFFSET(0x174142A0)
#define GDCHAKILGCN_HMBCEEEMCFH_OFFSET UNITYSDK_OFFSET(0x174147A0)
#define GDCHAKILGCN_NIOOHGFAKIL_OFFSET UNITYSDK_OFFSET(0x17414840)

namespace offsets {
struct GDCHAKILGCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80555u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHNPCCJDNBO = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17414890u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x174140C0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0x17414140u;
    static constexpr int kSlot_ICNEKGBHIHP = 13;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17414360u;
    static constexpr int kSlot_PAGKOAEOLKA = 14;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x174144A0u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x174145F0u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_BOLFKCDMPAI = 0x174146C0u;
    static constexpr int kSlot_BOLFKCDMPAI = 38;
    static constexpr ::std::uintptr_t kRva_ILGFPFOPJGD = 0x17414230u;
    static constexpr ::std::uintptr_t kRva_OMMDCKHBDIM = 0x174142A0u;
    static constexpr ::std::uintptr_t kRva_HMBCEEEMCFH = 0x174147A0u;
    static constexpr ::std::uintptr_t kRva_NIOOHGFAKIL = 0x17414840u;
    static constexpr int kSlot_NIOOHGFAKIL = 43;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDCHAKILGCN_TypeDefinitionIndex = 80555u;
#pragma pack(push, 1)
class GDCHAKILGCN : public ::OEAMAMLDKFC {
public:
    ::System::Single MHNPCCJDNBO; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17414890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x174140C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0x17414140u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17414360u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x174144A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x174145F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_BOLFKCDMPAI = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_BOLFKCDMPAI { static constexpr ::std::uintptr_t rva = 0x174146C0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "BOLFKCDMPAI"; using Fn = Fn_BOLFKCDMPAI; };
    ::System::Boolean BOLFKCDMPAI(::HGBCMFANCOE* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_BOLFKCDMPAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_BOLFKCDMPAI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BOLFKCDMPAI(::HGBCMFANCOE* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2);
    }
    using Fn_ILGFPFOPJGD = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_ILGFPFOPJGD { static constexpr ::std::uintptr_t rva = 0x17414230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILGFPFOPJGD"; using Fn = Fn_ILGFPFOPJGD; };
    ::System::Void ILGFPFOPJGD(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_ILGFPFOPJGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_ILGFPFOPJGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMMDCKHBDIM = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_OMMDCKHBDIM { static constexpr ::std::uintptr_t rva = 0x174142A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMMDCKHBDIM"; using Fn = Fn_OMMDCKHBDIM; };
    ::System::Void OMMDCKHBDIM(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_OMMDCKHBDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_OMMDCKHBDIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMBCEEEMCFH = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_HMBCEEEMCFH { static constexpr ::std::uintptr_t rva = 0x174147A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMBCEEEMCFH"; using Fn = Fn_HMBCEEEMCFH; };
    ::System::Void HMBCEEEMCFH(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_HMBCEEEMCFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_HMBCEEEMCFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIOOHGFAKIL = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_NIOOHGFAKIL { static constexpr ::std::uintptr_t rva = 0x17414840u; static constexpr int slot = 43; static constexpr ::std::string_view name = "NIOOHGFAKIL"; using Fn = Fn_NIOOHGFAKIL; };
    ::System::Boolean NIOOHGFAKIL(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCHAKILGCN_NIOOHGFAKIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCHAKILGCN_NIOOHGFAKIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NIOOHGFAKIL(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDCHAKILGCN) == 0xE0, "GDCHAKILGCN size mismatch");
static_assert(offsetof(GDCHAKILGCN, MHNPCCJDNBO) == 0xD8, "GDCHAKILGCN.MHNPCCJDNBO offset mismatch");
UNITYSDK_DIAG_POP
