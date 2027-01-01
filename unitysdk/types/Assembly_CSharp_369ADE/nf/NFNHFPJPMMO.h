#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFNHFPJPMMO__DistanceState.h"

#define NFNHFPJPMMO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC1C8D0)
#define NFNHFPJPMMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC1C910)
#define NFNHFPJPMMO_TICK_OFFSET UNITYSDK_OFFSET(0xCC1C980)
#define NFNHFPJPMMO_DGOGMOKCEPL_OFFSET UNITYSDK_OFFSET(0xCC1CA80)
#define NFNHFPJPMMO_KHAJCIPMHEA_OFFSET UNITYSDK_OFFSET(0xCC1CD50)
#define NFNHFPJPMMO_HBMKEMKPKLM_OFFSET UNITYSDK_OFFSET(0xCC1CEB0)
#define NFNHFPJPMMO_JKOODKMMFEH_OFFSET UNITYSDK_OFFSET(0xCC1CFC0)
#define NFNHFPJPMMO_IONJAKAPCOE_OFFSET UNITYSDK_OFFSET(0xCC1D030)
#define NFNHFPJPMMO_JCGGEMKJBDM_OFFSET UNITYSDK_OFFSET(0xCC1CCA0)

namespace offsets {
struct NFNHFPJPMMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59590u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEKCLONKFAJ = 0x10u;
    static constexpr ::std::size_t kField_KAGKOIFMDNK = 0x18u;
    static constexpr ::std::size_t kField_FOKJNOBHOIP = 0x20u;
    static constexpr ::std::size_t kField_KCMOHJEDEMK = 0x28u;
    static constexpr ::std::size_t kField_EMHAOMPOJBF = 0x2Cu;
    static constexpr ::std::size_t kField_NMNNICPPECP = 0x30u;
    static constexpr ::std::size_t kField_EFKCJMFANEB = 0x34u;
    static constexpr ::std::size_t kField_JFNJIELNNHO = 0x38u;
    static constexpr ::std::size_t kField_KOOBKNDEKBD = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC1C8D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC1C910u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC1C980u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_DGOGMOKCEPL = 0xCC1CA80u;
    static constexpr ::std::uintptr_t kRva_KHAJCIPMHEA = 0xCC1CD50u;
    static constexpr ::std::uintptr_t kRva_HBMKEMKPKLM = 0xCC1CEB0u;
    static constexpr ::std::uintptr_t kRva_JKOODKMMFEH = 0xCC1CFC0u;
    static constexpr ::std::uintptr_t kRva_IONJAKAPCOE = 0xCC1D030u;
    static constexpr ::std::uintptr_t kRva_JCGGEMKJBDM = 0xCC1CCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFNHFPJPMMO_TypeDefinitionIndex = 59590u;
#pragma pack(push, 1)
class NFNHFPJPMMO : public ::Il2CppObject {
public:
    using DistanceState = ::NFNHFPJPMMO__DistanceState;
    ::KDJNAAOFMMJ* EEKCLONKFAJ; // 0x10
    ::KDJNAAOFMMJ* KAGKOIFMDNK; // 0x18
    ::RPG::GameCore::TransformComponent* FOKJNOBHOIP; // 0x20
    ::System::Single KCMOHJEDEMK; // 0x28
    ::System::Boolean EMHAOMPOJBF; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single NMNNICPPECP; // 0x30
    ::System::Single EFKCJMFANEB; // 0x34
    ::System::Single JFNJIELNNHO; // 0x38
    ::NFNHFPJPMMO__DistanceState KOOBKNDEKBD; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, ::System::Single, ::System::Single, ::KDJNAAOFMMJ*, ::System::Single, ::KDJNAAOFMMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC1C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TransformComponent* a1, ::System::Single a2, ::System::Single a3, ::KDJNAAOFMMJ* a4, ::System::Single a5, ::KDJNAAOFMMJ* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNHFPJPMMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, ::System::Single, ::System::Single, ::KDJNAAOFMMJ*, ::System::Single, ::KDJNAAOFMMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNHFPJPMMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC1C910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNHFPJPMMO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNHFPJPMMO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC1C980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNHFPJPMMO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNHFPJPMMO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DGOGMOKCEPL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DGOGMOKCEPL { static constexpr ::std::uintptr_t rva = 0xCC1CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOGMOKCEPL"; using Fn = Fn_DGOGMOKCEPL; };
    ::System::Void DGOGMOKCEPL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNHFPJPMMO_DGOGMOKCEPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNHFPJPMMO_DGOGMOKCEPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHAJCIPMHEA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KHAJCIPMHEA { static constexpr ::std::uintptr_t rva = 0xCC1CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHAJCIPMHEA"; using Fn = Fn_KHAJCIPMHEA; };
    ::System::Single KHAJCIPMHEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNHFPJPMMO_KHAJCIPMHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNHFPJPMMO_KHAJCIPMHEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBMKEMKPKLM = ::System::Void (*)(void*, ::NFNHFPJPMMO__DistanceState, const ::MethodInfo*);
    struct Hook_HBMKEMKPKLM { static constexpr ::std::uintptr_t rva = 0xCC1CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBMKEMKPKLM"; using Fn = Fn_HBMKEMKPKLM; };
    ::System::Void HBMKEMKPKLM(::NFNHFPJPMMO__DistanceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNHFPJPMMO_HBMKEMKPKLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFNHFPJPMMO__DistanceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNHFPJPMMO_HBMKEMKPKLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOODKMMFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKOODKMMFEH { static constexpr ::std::uintptr_t rva = 0xCC1CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOODKMMFEH"; using Fn = Fn_JKOODKMMFEH; };
    ::System::Void JKOODKMMFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNHFPJPMMO_JKOODKMMFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNHFPJPMMO_JKOODKMMFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IONJAKAPCOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IONJAKAPCOE { static constexpr ::std::uintptr_t rva = 0xCC1D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IONJAKAPCOE"; using Fn = Fn_IONJAKAPCOE; };
    ::System::Void IONJAKAPCOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNHFPJPMMO_IONJAKAPCOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNHFPJPMMO_IONJAKAPCOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCGGEMKJBDM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JCGGEMKJBDM { static constexpr ::std::uintptr_t rva = 0xCC1CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGGEMKJBDM"; using Fn = Fn_JCGGEMKJBDM; };
    ::System::Void JCGGEMKJBDM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFNHFPJPMMO_JCGGEMKJBDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFNHFPJPMMO_JCGGEMKJBDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFNHFPJPMMO) == 0x40, "NFNHFPJPMMO size mismatch");
static_assert(offsetof(NFNHFPJPMMO, EEKCLONKFAJ) == 0x10, "NFNHFPJPMMO.EEKCLONKFAJ offset mismatch");
static_assert(offsetof(NFNHFPJPMMO, KAGKOIFMDNK) == 0x18, "NFNHFPJPMMO.KAGKOIFMDNK offset mismatch");
static_assert(offsetof(NFNHFPJPMMO, FOKJNOBHOIP) == 0x20, "NFNHFPJPMMO.FOKJNOBHOIP offset mismatch");
static_assert(offsetof(NFNHFPJPMMO, KCMOHJEDEMK) == 0x28, "NFNHFPJPMMO.KCMOHJEDEMK offset mismatch");
static_assert(offsetof(NFNHFPJPMMO, EMHAOMPOJBF) == 0x2C, "NFNHFPJPMMO.EMHAOMPOJBF offset mismatch");
static_assert(offsetof(NFNHFPJPMMO, NMNNICPPECP) == 0x30, "NFNHFPJPMMO.NMNNICPPECP offset mismatch");
static_assert(offsetof(NFNHFPJPMMO, EFKCJMFANEB) == 0x34, "NFNHFPJPMMO.EFKCJMFANEB offset mismatch");
static_assert(offsetof(NFNHFPJPMMO, JFNJIELNNHO) == 0x38, "NFNHFPJPMMO.JFNJIELNNHO offset mismatch");
static_assert(offsetof(NFNHFPJPMMO, KOOBKNDEKBD) == 0x3C, "NFNHFPJPMMO.KOOBKNDEKBD offset mismatch");
UNITYSDK_DIAG_POP
