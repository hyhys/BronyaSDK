#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FBBOOMNPADI_CTOR_OFFSET UNITYSDK_OFFSET(0x170C6F90)
#define FBBOOMNPADI_OHCBPFKOJKF_OFFSET UNITYSDK_OFFSET(0x170C87A0)
#define FBBOOMNPADI_LODDAEBBIMC_OFFSET UNITYSDK_OFFSET(0x170C8850)
#define FBBOOMNPADI_GFBKNAJBHPO_OFFSET UNITYSDK_OFFSET(0x170C8860)
#define FBBOOMNPADI_DLOPBDICLIF_OFFSET UNITYSDK_OFFSET(0x170C8870)
#define FBBOOMNPADI_IGNACNHOBEA_OFFSET UNITYSDK_OFFSET(0x170C89A0)
#define FBBOOMNPADI_HDCDHLLBDBM_OFFSET UNITYSDK_OFFSET(0x170C7640)
#define FBBOOMNPADI_FOJBFHCIPJG_OFFSET UNITYSDK_OFFSET(0x170C8A70)
#define FBBOOMNPADI_AIILCMJGEMM_OFFSET UNITYSDK_OFFSET(0x170C7B40)
#define FBBOOMNPADI_HLKDFBNMJOP_OFFSET UNITYSDK_OFFSET(0x170C8610)
#define FBBOOMNPADI_PBIPAGHLINB_OFFSET UNITYSDK_OFFSET(0x170C8B20)

namespace offsets {
struct FBBOOMNPADI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81532u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLCIKLEPOHE = 0x10u;
    static constexpr ::std::size_t kField_OOPNDGNIJNL = 0x18u;
    static constexpr ::std::size_t kField_GBHGAHHBEPK = 0x20u;
    static constexpr ::std::size_t kField_KICJMCMMMNA = 0x28u;
    static constexpr ::std::size_t kField_HLNLPGENIGH = 0x30u;
    static constexpr ::std::size_t kField_LIOIOBEPOMI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C6F90u;
    static constexpr ::std::uintptr_t kRva_OHCBPFKOJKF = 0x170C87A0u;
    static constexpr ::std::uintptr_t kRva_LODDAEBBIMC = 0x170C8850u;
    static constexpr ::std::uintptr_t kRva_GFBKNAJBHPO = 0x170C8860u;
    static constexpr ::std::uintptr_t kRva_DLOPBDICLIF = 0x170C8870u;
    static constexpr ::std::uintptr_t kRva_IGNACNHOBEA = 0x170C89A0u;
    static constexpr ::std::uintptr_t kRva_HDCDHLLBDBM = 0x170C7640u;
    static constexpr ::std::uintptr_t kRva_FOJBFHCIPJG = 0x170C8A70u;
    static constexpr ::std::uintptr_t kRva_AIILCMJGEMM = 0x170C7B40u;
    static constexpr ::std::uintptr_t kRva_HLKDFBNMJOP = 0x170C8610u;
    static constexpr ::std::uintptr_t kRva_PBIPAGHLINB = 0x170C8B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBBOOMNPADI_TypeDefinitionIndex = 81532u;
#pragma pack(push, 1)
class FBBOOMNPADI : public ::Il2CppObject {
public:
    ::Il2CppObject* DLCIKLEPOHE; // 0x10
    ::Il2CppList<::NABBMLGAIBK>* OOPNDGNIJNL; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::DOOKIBGLODI>*>* GBHGAHHBEPK; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::NABBMLGAIBK>* KICJMCMMMNA; // 0x28
    ::Il2CppObject* HLNLPGENIGH; // 0x30
    ::System::UInt32 LIOIOBEPOMI; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BBPGFHGLKLL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BBPGFHGLKLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBPGFHGLKLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHCBPFKOJKF = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHCBPFKOJKF { static constexpr ::std::uintptr_t rva = 0x170C87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCBPFKOJKF"; using Fn = Fn_OHCBPFKOJKF; };
    ::Il2CppObject* OHCBPFKOJKF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_OHCBPFKOJKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_OHCBPFKOJKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LODDAEBBIMC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LODDAEBBIMC { static constexpr ::std::uintptr_t rva = 0x170C8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LODDAEBBIMC"; using Fn = Fn_LODDAEBBIMC; };
    ::Il2CppObject* LODDAEBBIMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_LODDAEBBIMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_LODDAEBBIMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFBKNAJBHPO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GFBKNAJBHPO { static constexpr ::std::uintptr_t rva = 0x170C8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFBKNAJBHPO"; using Fn = Fn_GFBKNAJBHPO; };
    ::Il2CppObject* GFBKNAJBHPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_GFBKNAJBHPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_GFBKNAJBHPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLOPBDICLIF = ::System::Boolean (*)(void*, ::System::UInt32, ::NABBMLGAIBK*, const ::MethodInfo*);
    struct Hook_DLOPBDICLIF { static constexpr ::std::uintptr_t rva = 0x170C8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLOPBDICLIF"; using Fn = Fn_DLOPBDICLIF; };
    ::System::Boolean DLOPBDICLIF(::System::UInt32 a1, ::NABBMLGAIBK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_DLOPBDICLIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::NABBMLGAIBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_DLOPBDICLIF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGNACNHOBEA = ::System::Boolean (*)(void*, ::System::UInt32, ::DOOKIBGLODI*, const ::MethodInfo*);
    struct Hook_IGNACNHOBEA { static constexpr ::std::uintptr_t rva = 0x170C89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGNACNHOBEA"; using Fn = Fn_IGNACNHOBEA; };
    ::System::Boolean IGNACNHOBEA(::System::UInt32 a1, ::DOOKIBGLODI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_IGNACNHOBEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::DOOKIBGLODI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_IGNACNHOBEA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HDCDHLLBDBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDCDHLLBDBM { static constexpr ::std::uintptr_t rva = 0x170C7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCDHLLBDBM"; using Fn = Fn_HDCDHLLBDBM; };
    ::System::Void HDCDHLLBDBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_HDCDHLLBDBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_HDCDHLLBDBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOJBFHCIPJG = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FOJBFHCIPJG { static constexpr ::std::uintptr_t rva = 0x170C8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOJBFHCIPJG"; using Fn = Fn_FOJBFHCIPJG; };
    ::System::Boolean FOJBFHCIPJG(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_FOJBFHCIPJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_FOJBFHCIPJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIILCMJGEMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIILCMJGEMM { static constexpr ::std::uintptr_t rva = 0x170C7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIILCMJGEMM"; using Fn = Fn_AIILCMJGEMM; };
    ::System::Void AIILCMJGEMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_AIILCMJGEMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_AIILCMJGEMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLKDFBNMJOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLKDFBNMJOP { static constexpr ::std::uintptr_t rva = 0x170C8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKDFBNMJOP"; using Fn = Fn_HLKDFBNMJOP; };
    ::System::Void HLKDFBNMJOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_HLKDFBNMJOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_HLKDFBNMJOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBIPAGHLINB = ::UnityEngine::Vector3 (*)(::MGCHPMCOENF*, const ::MethodInfo*);
    struct Hook_PBIPAGHLINB { static constexpr ::std::uintptr_t rva = 0x170C8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBIPAGHLINB"; using Fn = Fn_PBIPAGHLINB; };
    static ::UnityEngine::Vector3 PBIPAGHLINB(::MGCHPMCOENF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBOOMNPADI_PBIPAGHLINB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::MGCHPMCOENF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBOOMNPADI_PBIPAGHLINB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBBOOMNPADI) == 0x40, "FBBOOMNPADI size mismatch");
static_assert(offsetof(FBBOOMNPADI, DLCIKLEPOHE) == 0x10, "FBBOOMNPADI.DLCIKLEPOHE offset mismatch");
static_assert(offsetof(FBBOOMNPADI, OOPNDGNIJNL) == 0x18, "FBBOOMNPADI.OOPNDGNIJNL offset mismatch");
static_assert(offsetof(FBBOOMNPADI, GBHGAHHBEPK) == 0x20, "FBBOOMNPADI.GBHGAHHBEPK offset mismatch");
static_assert(offsetof(FBBOOMNPADI, KICJMCMMMNA) == 0x28, "FBBOOMNPADI.KICJMCMMMNA offset mismatch");
static_assert(offsetof(FBBOOMNPADI, HLNLPGENIGH) == 0x30, "FBBOOMNPADI.HLNLPGENIGH offset mismatch");
static_assert(offsetof(FBBOOMNPADI, LIOIOBEPOMI) == 0x38, "FBBOOMNPADI.LIOIOBEPOMI offset mismatch");
UNITYSDK_DIAG_POP
