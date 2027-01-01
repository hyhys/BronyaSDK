#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFLAJBMKAAH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PinballPuzzleItemConfig.h"

#define LEIPBEPGIOO_CTOR_OFFSET UNITYSDK_OFFSET(0xC63CEA0)
#define LEIPBEPGIOO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC63CEE0)
#define LEIPBEPGIOO_NPIAFDJCIJH_OFFSET UNITYSDK_OFFSET(0xC63CF70)
#define LEIPBEPGIOO_OOGEFEGLPAI_OFFSET UNITYSDK_OFFSET(0xC63CFB0)
#define LEIPBEPGIOO_MCKLBLOMNKG_OFFSET UNITYSDK_OFFSET(0xC63D2E0)
#define LEIPBEPGIOO_CAGCHKJHMPD_OFFSET UNITYSDK_OFFSET(0xC63D3C0)
#define LEIPBEPGIOO_JLNIGEMKDJH_OFFSET UNITYSDK_OFFSET(0xC63D2A0)
#define LEIPBEPGIOO_EILJCLCPNDM_OFFSET UNITYSDK_OFFSET(0xC63D450)
#define LEIPBEPGIOO_LLCDNOOLEMH_OFFSET UNITYSDK_OFFSET(0xC63D4A0)

namespace offsets {
struct LEIPBEPGIOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83402u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCALOKFAJFH = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC63CEA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC63CEE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPIAFDJCIJH = 0xC63CF70u;
    static constexpr int kSlot_NPIAFDJCIJH = 6;
    static constexpr ::std::uintptr_t kRva_OOGEFEGLPAI = 0xC63CFB0u;
    static constexpr int kSlot_OOGEFEGLPAI = 7;
    static constexpr ::std::uintptr_t kRva_MCKLBLOMNKG = 0xC63D2E0u;
    static constexpr int kSlot_MCKLBLOMNKG = 8;
    static constexpr ::std::uintptr_t kRva_CAGCHKJHMPD = 0xC63D3C0u;
    static constexpr int kSlot_CAGCHKJHMPD = 10;
    static constexpr ::std::uintptr_t kRva_JLNIGEMKDJH = 0xC63D2A0u;
    static constexpr int kSlot_JLNIGEMKDJH = 14;
    static constexpr ::std::uintptr_t kRva_EILJCLCPNDM = 0xC63D450u;
    static constexpr int kSlot_EILJCLCPNDM = 15;
    static constexpr ::std::uintptr_t kRva_LLCDNOOLEMH = 0xC63D4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEIPBEPGIOO_TypeDefinitionIndex = 83402u;
#pragma pack(push, 1)
class LEIPBEPGIOO : public ::EFLAJBMKAAH {
public:
    ::KFCMGNCLHMD* BCALOKFAJFH; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleItemConfig, ::RPG::Client::Prop::PinballPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC63CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::PinballPuzzleItemConfig a1, ::RPG::Client::Prop::PinballPuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIPBEPGIOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleItemConfig, ::RPG::Client::Prop::PinballPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIPBEPGIOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC63CEE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIPBEPGIOO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIPBEPGIOO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPIAFDJCIJH = ::RPG::Client::Prop::PinballPuzzleItemType (*)(void*, const ::MethodInfo*);
    struct Hook_NPIAFDJCIJH { static constexpr ::std::uintptr_t rva = 0xC63CF70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPIAFDJCIJH"; using Fn = Fn_NPIAFDJCIJH; };
    ::RPG::Client::Prop::PinballPuzzleItemType NPIAFDJCIJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIPBEPGIOO_NPIAFDJCIJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PinballPuzzleItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIPBEPGIOO_NPIAFDJCIJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::PinballPuzzleItemType CallVirtual_NPIAFDJCIJH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::PinballPuzzleItemType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OOGEFEGLPAI = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_OOGEFEGLPAI { static constexpr ::std::uintptr_t rva = 0xC63CFB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OOGEFEGLPAI"; using Fn = Fn_OOGEFEGLPAI; };
    ::System::Void OOGEFEGLPAI(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIPBEPGIOO_OOGEFEGLPAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIPBEPGIOO_OOGEFEGLPAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OOGEFEGLPAI(::RPG::GameCore::PropComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MCKLBLOMNKG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MCKLBLOMNKG { static constexpr ::std::uintptr_t rva = 0xC63D2E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MCKLBLOMNKG"; using Fn = Fn_MCKLBLOMNKG; };
    ::System::Void MCKLBLOMNKG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIPBEPGIOO_MCKLBLOMNKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIPBEPGIOO_MCKLBLOMNKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MCKLBLOMNKG(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CAGCHKJHMPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CAGCHKJHMPD { static constexpr ::std::uintptr_t rva = 0xC63D3C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CAGCHKJHMPD"; using Fn = Fn_CAGCHKJHMPD; };
    ::System::Boolean CAGCHKJHMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIPBEPGIOO_CAGCHKJHMPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIPBEPGIOO_CAGCHKJHMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CAGCHKJHMPD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JLNIGEMKDJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLNIGEMKDJH { static constexpr ::std::uintptr_t rva = 0xC63D2A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JLNIGEMKDJH"; using Fn = Fn_JLNIGEMKDJH; };
    ::System::Void JLNIGEMKDJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIPBEPGIOO_JLNIGEMKDJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIPBEPGIOO_JLNIGEMKDJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLNIGEMKDJH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_EILJCLCPNDM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EILJCLCPNDM { static constexpr ::std::uintptr_t rva = 0xC63D450u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EILJCLCPNDM"; using Fn = Fn_EILJCLCPNDM; };
    ::System::String* EILJCLCPNDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIPBEPGIOO_EILJCLCPNDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIPBEPGIOO_EILJCLCPNDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EILJCLCPNDM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_LLCDNOOLEMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLCDNOOLEMH { static constexpr ::std::uintptr_t rva = 0xC63D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCDNOOLEMH"; using Fn = Fn_LLCDNOOLEMH; };
    ::System::Void LLCDNOOLEMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEIPBEPGIOO_LLCDNOOLEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEIPBEPGIOO_LLCDNOOLEMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEIPBEPGIOO) == 0xA0, "LEIPBEPGIOO size mismatch");
static_assert(offsetof(LEIPBEPGIOO, BCALOKFAJFH) == 0x98, "LEIPBEPGIOO.BCALOKFAJFH offset mismatch");
UNITYSDK_DIAG_POP
