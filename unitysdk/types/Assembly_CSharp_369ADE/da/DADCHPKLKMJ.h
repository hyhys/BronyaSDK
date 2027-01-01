#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNDIHLKKEDI.h"

#define DADCHPKLKMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A9CC0)
#define DADCHPKLKMJ_LIICLMEACCN_OFFSET UNITYSDK_OFFSET(0xF5A8FA0)
#define DADCHPKLKMJ_IAALCCPFIAG_OFFSET UNITYSDK_OFFSET(0xF5A9070)
#define DADCHPKLKMJ_MCCBIPLHJOD_OFFSET UNITYSDK_OFFSET(0xF5A9890)
#define DADCHPKLKMJ_CNGIOAOEHHK_OFFSET UNITYSDK_OFFSET(0xF5A9A20)
#define DADCHPKLKMJ_DPNBJKBDOMM_OFFSET UNITYSDK_OFFSET(0xF5A9B30)

namespace offsets {
struct DADCHPKLKMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80517u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A9CC0u;
    static constexpr ::std::uintptr_t kRva_LIICLMEACCN = 0xF5A8FA0u;
    static constexpr int kSlot_LIICLMEACCN = 6;
    static constexpr ::std::uintptr_t kRva_IAALCCPFIAG = 0xF5A9070u;
    static constexpr int kSlot_IAALCCPFIAG = 7;
    static constexpr ::std::uintptr_t kRva_MCCBIPLHJOD = 0xF5A9890u;
    static constexpr int kSlot_MCCBIPLHJOD = 5;
    static constexpr ::std::uintptr_t kRva_CNGIOAOEHHK = 0xF5A9A20u;
    static constexpr int kSlot_CNGIOAOEHHK = 9;
    static constexpr ::std::uintptr_t kRva_DPNBJKBDOMM = 0xF5A9B30u;
    static constexpr int kSlot_DPNBJKBDOMM = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DADCHPKLKMJ_TypeDefinitionIndex = 80517u;
#pragma pack(push, 1)
class DADCHPKLKMJ : public ::BNDIHLKKEDI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCHPKLKMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCHPKLKMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIICLMEACCN = ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* (*)(void*, const ::MethodInfo*);
    struct Hook_LIICLMEACCN { static constexpr ::std::uintptr_t rva = 0xF5A8FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LIICLMEACCN"; using Fn = Fn_LIICLMEACCN; };
    ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* LIICLMEACCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCHPKLKMJ_LIICLMEACCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimMiniGameCollectCoinWave* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCHPKLKMJ_LIICLMEACCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* CallVirtual_LIICLMEACCN() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FiveDimMiniGameCollectCoinWave*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IAALCCPFIAG = ::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimMiniGameCollectCoinWave*, const ::MethodInfo*);
    struct Hook_IAALCCPFIAG { static constexpr ::std::uintptr_t rva = 0xF5A9070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IAALCCPFIAG"; using Fn = Fn_IAALCCPFIAG; };
    ::System::Boolean IAALCCPFIAG(::RPG::GameCore::FiveDimMiniGameCollectCoinWave* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCHPKLKMJ_IAALCCPFIAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimMiniGameCollectCoinWave*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCHPKLKMJ_IAALCCPFIAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IAALCCPFIAG(::RPG::GameCore::FiveDimMiniGameCollectCoinWave* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MCCBIPLHJOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCCBIPLHJOD { static constexpr ::std::uintptr_t rva = 0xF5A9890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MCCBIPLHJOD"; using Fn = Fn_MCCBIPLHJOD; };
    ::System::Void MCCBIPLHJOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCHPKLKMJ_MCCBIPLHJOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCHPKLKMJ_MCCBIPLHJOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MCCBIPLHJOD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CNGIOAOEHHK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CNGIOAOEHHK { static constexpr ::std::uintptr_t rva = 0xF5A9A20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CNGIOAOEHHK"; using Fn = Fn_CNGIOAOEHHK; };
    ::System::Single CNGIOAOEHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCHPKLKMJ_CNGIOAOEHHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCHPKLKMJ_CNGIOAOEHHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_CNGIOAOEHHK() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DPNBJKBDOMM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DPNBJKBDOMM { static constexpr ::std::uintptr_t rva = 0xF5A9B30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DPNBJKBDOMM"; using Fn = Fn_DPNBJKBDOMM; };
    ::System::Single DPNBJKBDOMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADCHPKLKMJ_DPNBJKBDOMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADCHPKLKMJ_DPNBJKBDOMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DPNBJKBDOMM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DADCHPKLKMJ) == 0x28, "DADCHPKLKMJ size mismatch");
UNITYSDK_DIAG_POP
