#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdvSystemResult.h"

#define HJKJHEJGBEK_CTOR_OFFSET UNITYSDK_OFFSET(0x177F9260)
#define HJKJHEJGBEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177F8F80)
#define HJKJHEJGBEK_ABPMPOIPPOD_OFFSET UNITYSDK_OFFSET(0x177F8FC0)
#define HJKJHEJGBEK_CCEKCGNHDPN_OFFSET UNITYSDK_OFFSET(0x177F9000)
#define HJKJHEJGBEK_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0x177F9050)
#define HJKJHEJGBEK_FJEJJPHFLAI_OFFSET UNITYSDK_OFFSET(0x177F90A0)
#define HJKJHEJGBEK_OOCHJEEPBHL_OFFSET UNITYSDK_OFFSET(0x177F9100)
#define HJKJHEJGBEK_MPPNFMBOKHL_OFFSET UNITYSDK_OFFSET(0x177F91B0)

namespace offsets {
struct HJKJHEJGBEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54480u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFIGIFDJOIE = 0x10u;
    static constexpr ::std::size_t kField_PMLJACBLHCI = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_GPACEDIFLNG = 0x28u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177F9260u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177F8F80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_ABPMPOIPPOD = 0x177F8FC0u;
    static constexpr ::std::uintptr_t kRva_CCEKCGNHDPN = 0x177F9000u;
    static constexpr ::std::uintptr_t kRva_LPFBANCOMPE = 0x177F9050u;
    static constexpr int kSlot_LPFBANCOMPE = 6;
    static constexpr ::std::uintptr_t kRva_FJEJJPHFLAI = 0x177F90A0u;
    static constexpr int kSlot_FJEJJPHFLAI = 7;
    static constexpr ::std::uintptr_t kRva_OOCHJEEPBHL = 0x177F9100u;
    static constexpr int kSlot_OOCHJEEPBHL = 8;
    static constexpr ::std::uintptr_t kRva_MPPNFMBOKHL = 0x177F91B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJKJHEJGBEK_TypeDefinitionIndex = 54480u;
#pragma pack(push, 1)
class HJKJHEJGBEK : public ::Il2CppObject {
public:
    ::RPG::GameCore::TransformComponent* BFIGIFDJOIE; // 0x10
    ::FOOIINCDBFA* PMLJACBLHCI; // 0x18
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x20
    ::RPG::GameCore::AdventureCharacterController* GPACEDIFLNG; // 0x28
    ::RPG::GameCore::AdvSystemResult GNOEGILFEMD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177F9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKJHEJGBEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKJHEJGBEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177F8F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKJHEJGBEK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKJHEJGBEK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ABPMPOIPPOD = ::RPG::GameCore::AdvSystemResult (*)(void*, const ::MethodInfo*);
    struct Hook_ABPMPOIPPOD { static constexpr ::std::uintptr_t rva = 0x177F8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPMPOIPPOD"; using Fn = Fn_ABPMPOIPPOD; };
    ::RPG::GameCore::AdvSystemResult ABPMPOIPPOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKJHEJGBEK_ABPMPOIPPOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdvSystemResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKJHEJGBEK_ABPMPOIPPOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCEKCGNHDPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCEKCGNHDPN { static constexpr ::std::uintptr_t rva = 0x177F9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCEKCGNHDPN"; using Fn = Fn_CCEKCGNHDPN; };
    ::System::Void CCEKCGNHDPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKJHEJGBEK_CCEKCGNHDPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKJHEJGBEK_CCEKCGNHDPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPFBANCOMPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPFBANCOMPE { static constexpr ::std::uintptr_t rva = 0x177F9050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LPFBANCOMPE"; using Fn = Fn_LPFBANCOMPE; };
    ::System::Void LPFBANCOMPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKJHEJGBEK_LPFBANCOMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKJHEJGBEK_LPFBANCOMPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LPFBANCOMPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FJEJJPHFLAI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FJEJJPHFLAI { static constexpr ::std::uintptr_t rva = 0x177F90A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FJEJJPHFLAI"; using Fn = Fn_FJEJJPHFLAI; };
    ::System::Void FJEJJPHFLAI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKJHEJGBEK_FJEJJPHFLAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKJHEJGBEK_FJEJJPHFLAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FJEJJPHFLAI(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OOCHJEEPBHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOCHJEEPBHL { static constexpr ::std::uintptr_t rva = 0x177F9100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OOCHJEEPBHL"; using Fn = Fn_OOCHJEEPBHL; };
    ::System::Void OOCHJEEPBHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKJHEJGBEK_OOCHJEEPBHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKJHEJGBEK_OOCHJEEPBHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OOCHJEEPBHL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MPPNFMBOKHL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MPPNFMBOKHL { static constexpr ::std::uintptr_t rva = 0x177F91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPNFMBOKHL"; using Fn = Fn_MPPNFMBOKHL; };
    ::System::Void MPPNFMBOKHL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKJHEJGBEK_MPPNFMBOKHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKJHEJGBEK_MPPNFMBOKHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJKJHEJGBEK) == 0x38, "HJKJHEJGBEK size mismatch");
static_assert(offsetof(HJKJHEJGBEK, BFIGIFDJOIE) == 0x10, "HJKJHEJGBEK.BFIGIFDJOIE offset mismatch");
static_assert(offsetof(HJKJHEJGBEK, PMLJACBLHCI) == 0x18, "HJKJHEJGBEK.PMLJACBLHCI offset mismatch");
static_assert(offsetof(HJKJHEJGBEK, CFKHNPGEAJA) == 0x20, "HJKJHEJGBEK.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(HJKJHEJGBEK, GPACEDIFLNG) == 0x28, "HJKJHEJGBEK.GPACEDIFLNG offset mismatch");
static_assert(offsetof(HJKJHEJGBEK, GNOEGILFEMD) == 0x30, "HJKJHEJGBEK.GNOEGILFEMD offset mismatch");
UNITYSDK_DIAG_POP
