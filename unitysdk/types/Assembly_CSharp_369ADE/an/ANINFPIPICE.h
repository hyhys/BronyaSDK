#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwordTrainingPerformanceManagerState.h"

#define ANINFPIPICE_CTOR_OFFSET UNITYSDK_OFFSET(0x170B7E90)
#define ANINFPIPICE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170B6F90)
#define ANINFPIPICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170B6FE0)
#define ANINFPIPICE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x170B7120)
#define ANINFPIPICE_NAKIGFCHAMF_OFFSET UNITYSDK_OFFSET(0x170B71D0)
#define ANINFPIPICE_LPPADBGEKJP_OFFSET UNITYSDK_OFFSET(0x170B7280)
#define ANINFPIPICE_LPPADBGEKJP_OFFSET_2 UNITYSDK_OFFSET(0x170B73A0)
#define ANINFPIPICE_ODPIODABKFK_OFFSET UNITYSDK_OFFSET(0x170B7660)
#define ANINFPIPICE_CHNKFBBFOFC_OFFSET UNITYSDK_OFFSET(0x170B7730)
#define ANINFPIPICE_LPIEFKFLKNH_OFFSET UNITYSDK_OFFSET(0x170B74C0)
#define ANINFPIPICE_MBBKDNKHKEK_OFFSET UNITYSDK_OFFSET(0x170B7D20)
#define ANINFPIPICE_IOALOMLBLNI_OFFSET UNITYSDK_OFFSET(0x170B7D90)
#define ANINFPIPICE_GDLNALHDEGL_OFFSET UNITYSDK_OFFSET(0x170B7830)
#define ANINFPIPICE_GFOLHLFAACG_OFFSET UNITYSDK_OFFSET(0x170B79A0)
#define ANINFPIPICE_GMMCLPDKJJC_OFFSET UNITYSDK_OFFSET(0x170B7090)

namespace offsets {
struct ANINFPIPICE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64580u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEAAOANCOJB = 0x10u;
    static constexpr ::std::size_t kField_GIHMEJMLALA = 0x18u;
    static constexpr ::std::size_t kField_COKJPELDDIE = 0x20u;
    static constexpr ::std::size_t kField_PKAJCJJBILK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B7E90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x170B6F90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170B6FE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x170B7120u;
    static constexpr ::std::uintptr_t kRva_NAKIGFCHAMF = 0x170B71D0u;
    static constexpr ::std::uintptr_t kRva_LPPADBGEKJP = 0x170B7280u;
    static constexpr ::std::uintptr_t kRva_LPPADBGEKJP_2 = 0x170B73A0u;
    static constexpr ::std::uintptr_t kRva_ODPIODABKFK = 0x170B7660u;
    static constexpr ::std::uintptr_t kRva_CHNKFBBFOFC = 0x170B7730u;
    static constexpr ::std::uintptr_t kRva_LPIEFKFLKNH = 0x170B74C0u;
    static constexpr ::std::uintptr_t kRva_MBBKDNKHKEK = 0x170B7D20u;
    static constexpr ::std::uintptr_t kRva_IOALOMLBLNI = 0x170B7D90u;
    static constexpr ::std::uintptr_t kRva_GDLNALHDEGL = 0x170B7830u;
    static constexpr ::std::uintptr_t kRva_GFOLHLFAACG = 0x170B79A0u;
    static constexpr ::std::uintptr_t kRva_GMMCLPDKJJC = 0x170B7090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANINFPIPICE_TypeDefinitionIndex = 64580u;
#pragma pack(push, 1)
class ANINFPIPICE : public ::Il2CppObject {
public:
    ::PFKHILJPABF* HEAAOANCOJB; // 0x10
    ::RPG::GameCore::LevelGraphComponent* GIHMEJMLALA; // 0x18
    ::PFKHILJPABF* COKJPELDDIE; // 0x20
    ::RPG::Client::SwordTrainingPerformanceManagerState PKAJCJJBILK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x170B6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170B6FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x170B7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAKIGFCHAMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAKIGFCHAMF { static constexpr ::std::uintptr_t rva = 0x170B71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKIGFCHAMF"; using Fn = Fn_NAKIGFCHAMF; };
    ::System::Void NAKIGFCHAMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_NAKIGFCHAMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_NAKIGFCHAMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPPADBGEKJP = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingPerformanceType, ::System::UInt32, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LPPADBGEKJP { static constexpr ::std::uintptr_t rva = 0x170B7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPPADBGEKJP"; using Fn = Fn_LPPADBGEKJP; };
    ::System::Void LPPADBGEKJP(::RPG::Client::SwordTrainingPerformanceType a1, ::System::UInt32 a2, ::System::Action* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_LPPADBGEKJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingPerformanceType, ::System::UInt32, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_LPPADBGEKJP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LPPADBGEKJP_2 = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingPerformanceType, ::Il2CppList<::System::UInt32>*, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LPPADBGEKJP_2 { static constexpr ::std::uintptr_t rva = 0x170B73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPPADBGEKJP"; using Fn = Fn_LPPADBGEKJP_2; };
    ::System::Void LPPADBGEKJP_2(::RPG::Client::SwordTrainingPerformanceType a1, ::Il2CppList<::System::UInt32>* a2, ::System::Action* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_LPPADBGEKJP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingPerformanceType, ::Il2CppList<::System::UInt32>*, ::System::Action*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_LPPADBGEKJP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ODPIODABKFK = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::SwordTrainingPerformanceType, ::System::Action*, const ::MethodInfo*);
    struct Hook_ODPIODABKFK { static constexpr ::std::uintptr_t rva = 0x170B7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPIODABKFK"; using Fn = Fn_ODPIODABKFK; };
    ::System::Void ODPIODABKFK(::Il2CppList<::System::UInt32>* a1, ::RPG::Client::SwordTrainingPerformanceType a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_ODPIODABKFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::SwordTrainingPerformanceType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_ODPIODABKFK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CHNKFBBFOFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHNKFBBFOFC { static constexpr ::std::uintptr_t rva = 0x170B7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHNKFBBFOFC"; using Fn = Fn_CHNKFBBFOFC; };
    ::System::Void CHNKFBBFOFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_CHNKFBBFOFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_CHNKFBBFOFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPIEFKFLKNH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPIEFKFLKNH { static constexpr ::std::uintptr_t rva = 0x170B74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIEFKFLKNH"; using Fn = Fn_LPIEFKFLKNH; };
    ::System::Void LPIEFKFLKNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_LPIEFKFLKNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_LPIEFKFLKNH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBBKDNKHKEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBBKDNKHKEK { static constexpr ::std::uintptr_t rva = 0x170B7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBBKDNKHKEK"; using Fn = Fn_MBBKDNKHKEK; };
    ::System::Void MBBKDNKHKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_MBBKDNKHKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_MBBKDNKHKEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOALOMLBLNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOALOMLBLNI { static constexpr ::std::uintptr_t rva = 0x170B7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOALOMLBLNI"; using Fn = Fn_IOALOMLBLNI; };
    ::System::Void IOALOMLBLNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_IOALOMLBLNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_IOALOMLBLNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDLNALHDEGL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDLNALHDEGL { static constexpr ::std::uintptr_t rva = 0x170B7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLNALHDEGL"; using Fn = Fn_GDLNALHDEGL; };
    ::System::Boolean GDLNALHDEGL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_GDLNALHDEGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_GDLNALHDEGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFOLHLFAACG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFOLHLFAACG { static constexpr ::std::uintptr_t rva = 0x170B79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOLHLFAACG"; using Fn = Fn_GFOLHLFAACG; };
    ::System::Boolean GFOLHLFAACG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_GFOLHLFAACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_GFOLHLFAACG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMMCLPDKJJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMMCLPDKJJC { static constexpr ::std::uintptr_t rva = 0x170B7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMMCLPDKJJC"; using Fn = Fn_GMMCLPDKJJC; };
    ::System::Void GMMCLPDKJJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANINFPIPICE_GMMCLPDKJJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANINFPIPICE_GMMCLPDKJJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANINFPIPICE) == 0x30, "ANINFPIPICE size mismatch");
static_assert(offsetof(ANINFPIPICE, HEAAOANCOJB) == 0x10, "ANINFPIPICE.HEAAOANCOJB offset mismatch");
static_assert(offsetof(ANINFPIPICE, GIHMEJMLALA) == 0x18, "ANINFPIPICE.GIHMEJMLALA offset mismatch");
static_assert(offsetof(ANINFPIPICE, COKJPELDDIE) == 0x20, "ANINFPIPICE.COKJPELDDIE offset mismatch");
static_assert(offsetof(ANINFPIPICE, PKAJCJJBILK) == 0x28, "ANINFPIPICE.PKAJCJJBILK offset mismatch");
UNITYSDK_DIAG_POP
