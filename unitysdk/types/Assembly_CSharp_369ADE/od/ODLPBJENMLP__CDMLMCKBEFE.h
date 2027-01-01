#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FICJADOJGMF__BCCAJCAPLAJ.h"

#define ODLPBJENMLP_CDMLMCKBEFE_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC0150)
#define ODLPBJENMLP_CDMLMCKBEFE_DOHMGGCOKKF_OFFSET UNITYSDK_OFFSET(0xCEBFE30)
#define ODLPBJENMLP_CDMLMCKBEFE_MCBENJCJHFE_OFFSET UNITYSDK_OFFSET(0xCEC0470)
#define ODLPBJENMLP_CDMLMCKBEFE_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xCEC07A0)
#define ODLPBJENMLP_CDMLMCKBEFE_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xCEC07F0)
#define ODLPBJENMLP_CDMLMCKBEFE_MJJIEKGOACJ_OFFSET UNITYSDK_OFFSET(0xCEC0950)
#define ODLPBJENMLP_CDMLMCKBEFE_PODJJPBKLDC_OFFSET UNITYSDK_OFFSET(0xCEC0A90)
#define ODLPBJENMLP_CDMLMCKBEFE_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xCEC0AE0)

namespace offsets {
struct ODLPBJENMLP__CDMLMCKBEFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71914u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGEGKIKIPOB = 0x58u;
    static constexpr ::std::size_t kField_FJDLJPJHAKG = 0x60u;
    static constexpr ::std::size_t kField_GJNDNLNOHGA = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC0150u;
    static constexpr ::std::uintptr_t kRva_DOHMGGCOKKF = 0xCEBFE30u;
    static constexpr ::std::uintptr_t kRva_MCBENJCJHFE = 0xCEC0470u;
    static constexpr int kSlot_MCBENJCJHFE = 5;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xCEC07A0u;
    static constexpr int kSlot_DAMDMJJKLON = 6;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xCEC07F0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_MJJIEKGOACJ = 0xCEC0950u;
    static constexpr int kSlot_MJJIEKGOACJ = 8;
    static constexpr ::std::uintptr_t kRva_PODJJPBKLDC = 0xCEC0A90u;
    static constexpr int kSlot_PODJJPBKLDC = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xCEC0AE0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODLPBJENMLP__CDMLMCKBEFE_TypeDefinitionIndex = 71914u;
#pragma pack(push, 1)
class ODLPBJENMLP__CDMLMCKBEFE : public ::FICJADOJGMF__BCCAJCAPLAJ {
public:
    ::ODLPBJENMLP* LGEGKIKIPOB; // 0x58
    ::System::Single FJDLJPJHAKG; // 0x60
    ::System::Single GJNDNLNOHGA; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ODLPBJENMLP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ODLPBJENMLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_CDMLMCKBEFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODLPBJENMLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_CDMLMCKBEFE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOHMGGCOKKF = ::RPG::Client::WolfBroGunPlayRogueRoadMapConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_DOHMGGCOKKF { static constexpr ::std::uintptr_t rva = 0xCEBFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOHMGGCOKKF"; using Fn = Fn_DOHMGGCOKKF; };
    ::RPG::Client::WolfBroGunPlayRogueRoadMapConfig* DOHMGGCOKKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_CDMLMCKBEFE_DOHMGGCOKKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayRogueRoadMapConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_CDMLMCKBEFE_DOHMGGCOKKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCBENJCJHFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MCBENJCJHFE { static constexpr ::std::uintptr_t rva = 0xCEC0470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MCBENJCJHFE"; using Fn = Fn_MCBENJCJHFE; };
    ::System::Boolean MCBENJCJHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_CDMLMCKBEFE_MCBENJCJHFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_CDMLMCKBEFE_MCBENJCJHFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MCBENJCJHFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xCEC07A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_CDMLMCKBEFE_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_CDMLMCKBEFE_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xCEC07F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_CDMLMCKBEFE_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_CDMLMCKBEFE_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MJJIEKGOACJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJIEKGOACJ { static constexpr ::std::uintptr_t rva = 0xCEC0950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MJJIEKGOACJ"; using Fn = Fn_MJJIEKGOACJ; };
    ::System::Void MJJIEKGOACJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_CDMLMCKBEFE_MJJIEKGOACJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_CDMLMCKBEFE_MJJIEKGOACJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MJJIEKGOACJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PODJJPBKLDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PODJJPBKLDC { static constexpr ::std::uintptr_t rva = 0xCEC0A90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PODJJPBKLDC"; using Fn = Fn_PODJJPBKLDC; };
    ::System::Void PODJJPBKLDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_CDMLMCKBEFE_PODJJPBKLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_CDMLMCKBEFE_PODJJPBKLDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PODJJPBKLDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xCEC0AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLPBJENMLP_CDMLMCKBEFE_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLPBJENMLP_CDMLMCKBEFE_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODLPBJENMLP__CDMLMCKBEFE) == 0x68, "ODLPBJENMLP__CDMLMCKBEFE size mismatch");
static_assert(offsetof(ODLPBJENMLP__CDMLMCKBEFE, LGEGKIKIPOB) == 0x58, "ODLPBJENMLP__CDMLMCKBEFE.LGEGKIKIPOB offset mismatch");
static_assert(offsetof(ODLPBJENMLP__CDMLMCKBEFE, FJDLJPJHAKG) == 0x60, "ODLPBJENMLP__CDMLMCKBEFE.FJDLJPJHAKG offset mismatch");
static_assert(offsetof(ODLPBJENMLP__CDMLMCKBEFE, GJNDNLNOHGA) == 0x64, "ODLPBJENMLP__CDMLMCKBEFE.GJNDNLNOHGA offset mismatch");
UNITYSDK_DIAG_POP
