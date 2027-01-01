#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cn/CNCLNAFILDC.h"

#define BOJEHOFCHID_CTOR_OFFSET UNITYSDK_OFFSET(0xD144BF0)
#define BOJEHOFCHID_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xD144700)
#define BOJEHOFCHID_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xD144800)
#define BOJEHOFCHID_GNDEALGPILP_OFFSET UNITYSDK_OFFSET(0xD144900)
#define BOJEHOFCHID_MHDCDNHDBKB_OFFSET UNITYSDK_OFFSET(0xD144960)
#define BOJEHOFCHID_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0xD1449A0)

namespace offsets {
struct BOJEHOFCHID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61268u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGJECIOIBCJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD144BF0u;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0xD144700u;
    static constexpr int kSlot_LHJBPEBMKDN = 7;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xD144800u;
    static constexpr int kSlot_KOHOGMCJHBH = 8;
    static constexpr ::std::uintptr_t kRva_GNDEALGPILP = 0xD144900u;
    static constexpr int kSlot_GNDEALGPILP = 9;
    static constexpr ::std::uintptr_t kRva_MHDCDNHDBKB = 0xD144960u;
    static constexpr int kSlot_MHDCDNHDBKB = 10;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0xD1449A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOJEHOFCHID_TypeDefinitionIndex = 61268u;
#pragma pack(push, 1)
class BOJEHOFCHID : public ::CNCLNAFILDC {
public:
    ::System::Boolean GGJECIOIBCJ; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD144BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJEHOFCHID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJEHOFCHID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0xD144700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJEHOFCHID_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJEHOFCHID_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xD144800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJEHOFCHID_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJEHOFCHID_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GNDEALGPILP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNDEALGPILP { static constexpr ::std::uintptr_t rva = 0xD144900u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GNDEALGPILP"; using Fn = Fn_GNDEALGPILP; };
    ::System::Void GNDEALGPILP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJEHOFCHID_GNDEALGPILP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJEHOFCHID_GNDEALGPILP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNDEALGPILP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MHDCDNHDBKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHDCDNHDBKB { static constexpr ::std::uintptr_t rva = 0xD144960u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MHDCDNHDBKB"; using Fn = Fn_MHDCDNHDBKB; };
    ::System::Void MHDCDNHDBKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJEHOFCHID_MHDCDNHDBKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJEHOFCHID_MHDCDNHDBKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHDCDNHDBKB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0xD1449A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJEHOFCHID_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJEHOFCHID_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOJEHOFCHID) == 0x48, "BOJEHOFCHID size mismatch");
static_assert(offsetof(BOJEHOFCHID, GGJECIOIBCJ) == 0x40, "BOJEHOFCHID.GGJECIOIBCJ offset mismatch");
UNITYSDK_DIAG_POP
