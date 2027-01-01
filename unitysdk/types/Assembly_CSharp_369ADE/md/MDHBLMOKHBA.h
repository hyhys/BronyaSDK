#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MDHBLMOKHBA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D4FC0)
#define MDHBLMOKHBA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8D4FE0)
#define MDHBLMOKHBA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC8D5040)
#define MDHBLMOKHBA_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0xC8D50A0)
#define MDHBLMOKHBA_EFIJDBHPINI_OFFSET UNITYSDK_OFFSET(0xC8D5130)
#define MDHBLMOKHBA_NPJGONHMEOD_OFFSET UNITYSDK_OFFSET(0xC8D5270)
#define MDHBLMOKHBA_HILHCKLBJOM_OFFSET UNITYSDK_OFFSET(0xC8D5420)
#define MDHBLMOKHBA_JNEAEDBPLOE_OFFSET UNITYSDK_OFFSET(0xC8D5C10)
#define MDHBLMOKHBA_ONIAAGDIGMB_OFFSET UNITYSDK_OFFSET(0xC8D5B90)

namespace offsets {
struct MDHBLMOKHBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63738u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCHFNBCDEOO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D4FC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8D4FE0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC8D5040u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0xC8D50A0u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_EFIJDBHPINI = 0xC8D5130u;
    static constexpr int kSlot_EFIJDBHPINI = 7;
    static constexpr ::std::uintptr_t kRva_NPJGONHMEOD = 0xC8D5270u;
    static constexpr int kSlot_NPJGONHMEOD = 11;
    static constexpr ::std::uintptr_t kRva_HILHCKLBJOM = 0xC8D5420u;
    static constexpr int kSlot_HILHCKLBJOM = 15;
    static constexpr ::std::uintptr_t kRva_JNEAEDBPLOE = 0xC8D5C10u;
    static constexpr ::std::uintptr_t kRva_ONIAAGDIGMB = 0xC8D5B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHBLMOKHBA_TypeDefinitionIndex = 63738u;
#pragma pack(push, 1)
class MDHBLMOKHBA : public ::HDJIGMBHENE {
public:
    ::System::Int32 NCHFNBCDEOO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHBLMOKHBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHBLMOKHBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8D4FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHBLMOKHBA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHBLMOKHBA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC8D5040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHBLMOKHBA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHBLMOKHBA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0xC8D50A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHBLMOKHBA_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHBLMOKHBA_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EFIJDBHPINI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFIJDBHPINI { static constexpr ::std::uintptr_t rva = 0xC8D5130u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EFIJDBHPINI"; using Fn = Fn_EFIJDBHPINI; };
    ::System::Void EFIJDBHPINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHBLMOKHBA_EFIJDBHPINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHBLMOKHBA_EFIJDBHPINI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFIJDBHPINI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NPJGONHMEOD = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NPJGONHMEOD { static constexpr ::std::uintptr_t rva = 0xC8D5270u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJGONHMEOD"; using Fn = Fn_NPJGONHMEOD; };
    ::RPG::Client::TextID NPJGONHMEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHBLMOKHBA_NPJGONHMEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHBLMOKHBA_NPJGONHMEOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_NPJGONHMEOD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HILHCKLBJOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HILHCKLBJOM { static constexpr ::std::uintptr_t rva = 0xC8D5420u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HILHCKLBJOM"; using Fn = Fn_HILHCKLBJOM; };
    ::System::Void HILHCKLBJOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHBLMOKHBA_HILHCKLBJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHBLMOKHBA_HILHCKLBJOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HILHCKLBJOM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_JNEAEDBPLOE = ::System::Void (*)(void*, ::DPEGLPPPAJJ*, const ::MethodInfo*);
    struct Hook_JNEAEDBPLOE { static constexpr ::std::uintptr_t rva = 0xC8D5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEAEDBPLOE"; using Fn = Fn_JNEAEDBPLOE; };
    ::System::Void JNEAEDBPLOE(::DPEGLPPPAJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHBLMOKHBA_JNEAEDBPLOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPEGLPPPAJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHBLMOKHBA_JNEAEDBPLOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONIAAGDIGMB = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ONIAAGDIGMB { static constexpr ::std::uintptr_t rva = 0xC8D5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIAAGDIGMB"; using Fn = Fn_ONIAAGDIGMB; };
    ::System::Void ONIAAGDIGMB(::System::String* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHBLMOKHBA_ONIAAGDIGMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHBLMOKHBA_ONIAAGDIGMB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHBLMOKHBA) == 0x28, "MDHBLMOKHBA size mismatch");
static_assert(offsetof(MDHBLMOKHBA, NCHFNBCDEOO) == 0x20, "MDHBLMOKHBA.NCHFNBCDEOO offset mismatch");
UNITYSDK_DIAG_POP
