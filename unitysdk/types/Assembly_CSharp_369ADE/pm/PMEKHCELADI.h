#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMEKHCELADI_CTOR_OFFSET UNITYSDK_OFFSET(0xD472F80)
#define PMEKHCELADI_KOIMBAMCMJC_OFFSET UNITYSDK_OFFSET(0xD471E20)
#define PMEKHCELADI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD471E60)
#define PMEKHCELADI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD472450)
#define PMEKHCELADI_MKJOFNBDCKH_OFFSET UNITYSDK_OFFSET(0xD472780)
#define PMEKHCELADI_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xD472AF0)

namespace offsets {
struct PMEKHCELADI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63966u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBMFDPFFBGC = 0x10u;
    static constexpr ::std::size_t kField_BMMCEEADIAJ = 0x18u;
    static constexpr ::std::size_t kField_JJACEJGDPAK = 0x20u;
    static constexpr ::std::size_t kField_NFLNCFNGOAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD472F80u;
    static constexpr ::std::uintptr_t kRva_KOIMBAMCMJC = 0xD471E20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD471E60u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD472450u;
    static constexpr ::std::uintptr_t kRva_MKJOFNBDCKH = 0xD472780u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xD472AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMEKHCELADI_TypeDefinitionIndex = 63966u;
#pragma pack(push, 1)
class PMEKHCELADI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::PMEKHCELADI__u_u_c_u_DisplayClass8_0;
    ::Il2CppList<::RPG::Client::ActivityBenefitV2Round*>* JBMFDPFFBGC; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ScheduleTask*>* BMMCEEADIAJ; // 0x18
    ::Il2CppList<::System::UInt32>* JJACEJGDPAK; // 0x20
    ::System::UInt32 NFLNCFNGOAD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD472F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMEKHCELADI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMEKHCELADI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOIMBAMCMJC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KOIMBAMCMJC { static constexpr ::std::uintptr_t rva = 0xD471E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOIMBAMCMJC"; using Fn = Fn_KOIMBAMCMJC; };
    ::Il2CppObject* KOIMBAMCMJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMEKHCELADI_KOIMBAMCMJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMEKHCELADI_KOIMBAMCMJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD471E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMEKHCELADI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMEKHCELADI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD472450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMEKHCELADI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMEKHCELADI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKJOFNBDCKH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKJOFNBDCKH { static constexpr ::std::uintptr_t rva = 0xD472780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKJOFNBDCKH"; using Fn = Fn_MKJOFNBDCKH; };
    ::System::Void MKJOFNBDCKH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMEKHCELADI_MKJOFNBDCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMEKHCELADI_MKJOFNBDCKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::EOAJKNKDAOD*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xD472AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::EOAJKNKDAOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMEKHCELADI_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOAJKNKDAOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMEKHCELADI_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMEKHCELADI) == 0x30, "PMEKHCELADI size mismatch");
static_assert(offsetof(PMEKHCELADI, JBMFDPFFBGC) == 0x10, "PMEKHCELADI.JBMFDPFFBGC offset mismatch");
static_assert(offsetof(PMEKHCELADI, BMMCEEADIAJ) == 0x18, "PMEKHCELADI.BMMCEEADIAJ offset mismatch");
static_assert(offsetof(PMEKHCELADI, JJACEJGDPAK) == 0x20, "PMEKHCELADI.JJACEJGDPAK offset mismatch");
static_assert(offsetof(PMEKHCELADI, NFLNCFNGOAD) == 0x28, "PMEKHCELADI.NFLNCFNGOAD offset mismatch");
UNITYSDK_DIAG_POP
