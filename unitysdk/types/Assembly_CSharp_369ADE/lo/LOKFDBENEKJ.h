#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenEffectSource.h"

#define LOKFDBENEKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D5CB0)
#define LOKFDBENEKJ_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xC7D5CC0)
#define LOKFDBENEKJ_FDJIDPJOFGN_OFFSET UNITYSDK_OFFSET(0xC7D5E10)
#define LOKFDBENEKJ_HHLMKAPGLOL_OFFSET UNITYSDK_OFFSET(0xC7D5EF0)
#define LOKFDBENEKJ_MFHMDEJBBAJ_OFFSET UNITYSDK_OFFSET(0xC7D5FD0)
#define LOKFDBENEKJ_HNNIMCLCODO_OFFSET UNITYSDK_OFFSET(0xC7D60B0)
#define LOKFDBENEKJ_BBDELFKGNJH_OFFSET UNITYSDK_OFFSET(0xC7D6190)
#define LOKFDBENEKJ_FGMEBEGDHCN_OFFSET UNITYSDK_OFFSET(0xC7D6270)
#define LOKFDBENEKJ_BMAIBHEMACJ_OFFSET UNITYSDK_OFFSET(0xC7D6350)
#define LOKFDBENEKJ_IOIFPHAMFDF_OFFSET UNITYSDK_OFFSET(0xC7D63E0)

namespace offsets {
struct LOKFDBENEKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79065u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D5CB0u;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0xC7D5CC0u;
    static constexpr int kSlot_OIBKPJEGPOK = 5;
    static constexpr ::std::uintptr_t kRva_FDJIDPJOFGN = 0xC7D5E10u;
    static constexpr ::std::uintptr_t kRva_HHLMKAPGLOL = 0xC7D5EF0u;
    static constexpr ::std::uintptr_t kRva_MFHMDEJBBAJ = 0xC7D5FD0u;
    static constexpr ::std::uintptr_t kRva_HNNIMCLCODO = 0xC7D60B0u;
    static constexpr ::std::uintptr_t kRva_BBDELFKGNJH = 0xC7D6190u;
    static constexpr ::std::uintptr_t kRva_FGMEBEGDHCN = 0xC7D6270u;
    static constexpr ::std::uintptr_t kRva_BMAIBHEMACJ = 0xC7D6350u;
    static constexpr int kSlot_BMAIBHEMACJ = 6;
    static constexpr ::std::uintptr_t kRva_IOIFPHAMFDF = 0xC7D63E0u;
    static constexpr int kSlot_IOIFPHAMFDF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOKFDBENEKJ_TypeDefinitionIndex = 79065u;
#pragma pack(push, 1)
class LOKFDBENEKJ : public ::Il2CppObject {
public:
    using TriggerType = ::LOKFDBENEKJ__TriggerType;
    ::AENHJIPFJPA* IBPBJBOKKMF; // 0x10
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource BPKKKMOCFIP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AENHJIPFJPA*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AENHJIPFJPA* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AENHJIPFJPA*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIBKPJEGPOK = ::System::Boolean (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0xC7D5CC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    ::System::Boolean OIBKPJEGPOK(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_OIBKPJEGPOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_OIBKPJEGPOK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OIBKPJEGPOK(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_FDJIDPJOFGN = ::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_FDJIDPJOFGN { static constexpr ::std::uintptr_t rva = 0xC7D5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDJIDPJOFGN"; using Fn = Fn_FDJIDPJOFGN; };
    ::System::Void FDJIDPJOFGN(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_FDJIDPJOFGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_FDJIDPJOFGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHLMKAPGLOL = ::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_HHLMKAPGLOL { static constexpr ::std::uintptr_t rva = 0xC7D5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLMKAPGLOL"; using Fn = Fn_HHLMKAPGLOL; };
    ::System::Void HHLMKAPGLOL(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_HHLMKAPGLOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_HHLMKAPGLOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFHMDEJBBAJ = ::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_MFHMDEJBBAJ { static constexpr ::std::uintptr_t rva = 0xC7D5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFHMDEJBBAJ"; using Fn = Fn_MFHMDEJBBAJ; };
    ::System::Void MFHMDEJBBAJ(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_MFHMDEJBBAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_MFHMDEJBBAJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNNIMCLCODO = ::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_HNNIMCLCODO { static constexpr ::std::uintptr_t rva = 0xC7D60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNNIMCLCODO"; using Fn = Fn_HNNIMCLCODO; };
    ::System::Void HNNIMCLCODO(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_HNNIMCLCODO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_HNNIMCLCODO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBDELFKGNJH = ::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_BBDELFKGNJH { static constexpr ::std::uintptr_t rva = 0xC7D6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDELFKGNJH"; using Fn = Fn_BBDELFKGNJH; };
    ::System::Void BBDELFKGNJH(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_BBDELFKGNJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_BBDELFKGNJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGMEBEGDHCN = ::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_FGMEBEGDHCN { static constexpr ::std::uintptr_t rva = 0xC7D6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGMEBEGDHCN"; using Fn = Fn_FGMEBEGDHCN; };
    ::System::Void FGMEBEGDHCN(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_FGMEBEGDHCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_FGMEBEGDHCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMAIBHEMACJ = ::System::Boolean (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*);
    struct Hook_BMAIBHEMACJ { static constexpr ::std::uintptr_t rva = 0xC7D6350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BMAIBHEMACJ"; using Fn = Fn_BMAIBHEMACJ; };
    ::System::Boolean BMAIBHEMACJ(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_BMAIBHEMACJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEJBGGBBDIC*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_BMAIBHEMACJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BMAIBHEMACJ(::MEJBGGBBDIC* a1, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectResultData* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_IOIFPHAMFDF = ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource (*)(void*, const ::MethodInfo*);
    struct Hook_IOIFPHAMFDF { static constexpr ::std::uintptr_t rva = 0xC7D63E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IOIFPHAMFDF"; using Fn = Fn_IOIFPHAMFDF; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource IOIFPHAMFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKFDBENEKJ_IOIFPHAMFDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKFDBENEKJ_IOIFPHAMFDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource CallVirtual_IOIFPHAMFDF() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenEffectSource>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOKFDBENEKJ) == 0x20, "LOKFDBENEKJ size mismatch");
static_assert(offsetof(LOKFDBENEKJ, IBPBJBOKKMF) == 0x10, "LOKFDBENEKJ.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(LOKFDBENEKJ, BPKKKMOCFIP) == 0x18, "LOKFDBENEKJ.BPKKKMOCFIP offset mismatch");
UNITYSDK_DIAG_POP
