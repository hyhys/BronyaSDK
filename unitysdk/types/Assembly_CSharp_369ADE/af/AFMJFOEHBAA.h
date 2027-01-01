#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBIKMJHGEDE.h"

#define AFMJFOEHBAA_CTOR_OFFSET UNITYSDK_OFFSET(0xDAB61D0)
#define AFMJFOEHBAA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDAB4CB0)
#define AFMJFOEHBAA_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xDAB4F20)
#define AFMJFOEHBAA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xDAB5090)
#define AFMJFOEHBAA_LFIFIEGFMOM_OFFSET UNITYSDK_OFFSET(0xDAB51A0)
#define AFMJFOEHBAA_FNJCKCNKBKC_OFFSET UNITYSDK_OFFSET(0xDAB5210)
#define AFMJFOEHBAA_COKPBNHGCMN_OFFSET UNITYSDK_OFFSET(0xDAB53E0)
#define AFMJFOEHBAA_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0xDAB60C0)
#define AFMJFOEHBAA_MNMPLEEMKKN_OFFSET UNITYSDK_OFFSET(0xDAB5020)
#define AFMJFOEHBAA_LFMLEKPJMIL_OFFSET UNITYSDK_OFFSET(0xDAB5F20)
#define AFMJFOEHBAA_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xDAB6180)

namespace offsets {
struct AFMJFOEHBAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80640u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAB61D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDAB4CB0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xDAB4F20u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xDAB5090u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
    static constexpr ::std::uintptr_t kRva_LFIFIEGFMOM = 0xDAB51A0u;
    static constexpr int kSlot_LFIFIEGFMOM = 10;
    static constexpr ::std::uintptr_t kRva_FNJCKCNKBKC = 0xDAB5210u;
    static constexpr int kSlot_FNJCKCNKBKC = 18;
    static constexpr ::std::uintptr_t kRva_COKPBNHGCMN = 0xDAB53E0u;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0xDAB60C0u;
    static constexpr int kSlot_GBCHFFLMIIC = 29;
    static constexpr ::std::uintptr_t kRva_MNMPLEEMKKN = 0xDAB5020u;
    static constexpr ::std::uintptr_t kRva_LFMLEKPJMIL = 0xDAB5F20u;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xDAB6180u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFMJFOEHBAA_TypeDefinitionIndex = 80640u;
#pragma pack(push, 1)
class AFMJFOEHBAA : public ::CBIKMJHGEDE {
public:
    ::System::Single FLHOEGBFPJB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAB61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDAB4CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xDAB4F20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xDAB5090u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LFIFIEGFMOM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LFIFIEGFMOM { static constexpr ::std::uintptr_t rva = 0xDAB51A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LFIFIEGFMOM"; using Fn = Fn_LFIFIEGFMOM; };
    ::System::Void LFIFIEGFMOM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_LFIFIEGFMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_LFIFIEGFMOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFIFIEGFMOM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_FNJCKCNKBKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNJCKCNKBKC { static constexpr ::std::uintptr_t rva = 0xDAB5210u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FNJCKCNKBKC"; using Fn = Fn_FNJCKCNKBKC; };
    ::System::Void FNJCKCNKBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_FNJCKCNKBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_FNJCKCNKBKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNJCKCNKBKC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_COKPBNHGCMN = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_COKPBNHGCMN { static constexpr ::std::uintptr_t rva = 0xDAB53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKPBNHGCMN"; using Fn = Fn_COKPBNHGCMN; };
    ::System::Void COKPBNHGCMN(::HIOEAKHGILF* a1, ::NOOHPODHIAA* a2, ::PEEDLCHFAFL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_COKPBNHGCMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::NOOHPODHIAA*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_COKPBNHGCMN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0xDAB60C0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_MNMPLEEMKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNMPLEEMKKN { static constexpr ::std::uintptr_t rva = 0xDAB5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMPLEEMKKN"; using Fn = Fn_MNMPLEEMKKN; };
    ::System::Void MNMPLEEMKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_MNMPLEEMKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_MNMPLEEMKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFMLEKPJMIL = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF**, const ::MethodInfo*);
    struct Hook_LFMLEKPJMIL { static constexpr ::std::uintptr_t rva = 0xDAB5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFMLEKPJMIL"; using Fn = Fn_LFMLEKPJMIL; };
    ::System::Boolean LFMLEKPJMIL(::HIOEAKHGILF* a1, ::HIOEAKHGILF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_LFMLEKPJMIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_LFMLEKPJMIL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xDAB6180u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMJFOEHBAA_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMJFOEHBAA_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFMJFOEHBAA) == 0x20, "AFMJFOEHBAA size mismatch");
static_assert(offsetof(AFMJFOEHBAA, FLHOEGBFPJB) == 0x18, "AFMJFOEHBAA.FLHOEGBFPJB offset mismatch");
UNITYSDK_DIAG_POP
