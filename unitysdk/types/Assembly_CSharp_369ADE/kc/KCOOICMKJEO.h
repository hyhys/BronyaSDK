#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDBHHBCMEFL.h"

#define KCOOICMKJEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B5D60)
#define KCOOICMKJEO_TICK_OFFSET UNITYSDK_OFFSET(0xC2B5E10)
#define KCOOICMKJEO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2B68C0)
#define KCOOICMKJEO_GBAJHPHDFCC_OFFSET UNITYSDK_OFFSET(0xC2B69C0)
#define KCOOICMKJEO_LNMOCNDILJN_OFFSET UNITYSDK_OFFSET(0xC2B6A20)

namespace offsets {
struct KCOOICMKJEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55636u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGLGONPDIFK = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B5D60u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2B5E10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2B68C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GBAJHPHDFCC = 0xC2B69C0u;
    static constexpr ::std::uintptr_t kRva_LNMOCNDILJN = 0xC2B6A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCOOICMKJEO_TypeDefinitionIndex = 55636u;
#pragma pack(push, 1)
class KCOOICMKJEO : public ::GDBHHBCMEFL {
public:
    ::KDJNAAOFMMJ* MGLGONPDIFK; // 0x28
    ::DJBDPNHFCMC* IGHAHBNLIJA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DJBDPNHFCMC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DJBDPNHFCMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOOICMKJEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DJBDPNHFCMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOOICMKJEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2B5E10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOOICMKJEO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOOICMKJEO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2B68C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOOICMKJEO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOOICMKJEO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GBAJHPHDFCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAJHPHDFCC { static constexpr ::std::uintptr_t rva = 0xC2B69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAJHPHDFCC"; using Fn = Fn_GBAJHPHDFCC; };
    ::System::Void GBAJHPHDFCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOOICMKJEO_GBAJHPHDFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOOICMKJEO_GBAJHPHDFCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNMOCNDILJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNMOCNDILJN { static constexpr ::std::uintptr_t rva = 0xC2B6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMOCNDILJN"; using Fn = Fn_LNMOCNDILJN; };
    ::System::Void LNMOCNDILJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOOICMKJEO_LNMOCNDILJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOOICMKJEO_LNMOCNDILJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCOOICMKJEO) == 0x38, "KCOOICMKJEO size mismatch");
static_assert(offsetof(KCOOICMKJEO, MGLGONPDIFK) == 0x28, "KCOOICMKJEO.MGLGONPDIFK offset mismatch");
static_assert(offsetof(KCOOICMKJEO, IGHAHBNLIJA) == 0x30, "KCOOICMKJEO.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
