#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FGPJDBPGPAB_CTOR_OFFSET UNITYSDK_OFFSET(0x171BDD20)
#define FGPJDBPGPAB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x171BDD40)
#define FGPJDBPGPAB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x171BDDA0)
#define FGPJDBPGPAB_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0x171BDE00)
#define FGPJDBPGPAB_EFIJDBHPINI_OFFSET UNITYSDK_OFFSET(0x171BDF30)
#define FGPJDBPGPAB_NPJGONHMEOD_OFFSET UNITYSDK_OFFSET(0x171BDF80)
#define FGPJDBPGPAB_HILHCKLBJOM_OFFSET UNITYSDK_OFFSET(0x171BE170)
#define FGPJDBPGPAB_ONIAAGDIGMB_OFFSET UNITYSDK_OFFSET(0x171BE740)

namespace offsets {
struct FGPJDBPGPAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63730u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171BDD20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x171BDD40u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x171BDDA0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_GBNBNCJNLIM = 0x171BDE00u;
    static constexpr int kSlot_GBNBNCJNLIM = 6;
    static constexpr ::std::uintptr_t kRva_EFIJDBHPINI = 0x171BDF30u;
    static constexpr int kSlot_EFIJDBHPINI = 7;
    static constexpr ::std::uintptr_t kRva_NPJGONHMEOD = 0x171BDF80u;
    static constexpr int kSlot_NPJGONHMEOD = 11;
    static constexpr ::std::uintptr_t kRva_HILHCKLBJOM = 0x171BE170u;
    static constexpr int kSlot_HILHCKLBJOM = 15;
    static constexpr ::std::uintptr_t kRva_ONIAAGDIGMB = 0x171BE740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGPJDBPGPAB_TypeDefinitionIndex = 63730u;
#pragma pack(push, 1)
class FGPJDBPGPAB : public ::HDJIGMBHENE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171BDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPJDBPGPAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPJDBPGPAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x171BDD40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPJDBPGPAB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPJDBPGPAB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x171BDDA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPJDBPGPAB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPJDBPGPAB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GBNBNCJNLIM = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_GBNBNCJNLIM { static constexpr ::std::uintptr_t rva = 0x171BDE00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GBNBNCJNLIM"; using Fn = Fn_GBNBNCJNLIM; };
    ::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPJDBPGPAB_GBNBNCJNLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPJDBPGPAB_GBNBNCJNLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBNBNCJNLIM(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EFIJDBHPINI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFIJDBHPINI { static constexpr ::std::uintptr_t rva = 0x171BDF30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EFIJDBHPINI"; using Fn = Fn_EFIJDBHPINI; };
    ::System::Void EFIJDBHPINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPJDBPGPAB_EFIJDBHPINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPJDBPGPAB_EFIJDBHPINI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFIJDBHPINI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NPJGONHMEOD = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NPJGONHMEOD { static constexpr ::std::uintptr_t rva = 0x171BDF80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJGONHMEOD"; using Fn = Fn_NPJGONHMEOD; };
    ::RPG::Client::TextID NPJGONHMEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPJDBPGPAB_NPJGONHMEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPJDBPGPAB_NPJGONHMEOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_NPJGONHMEOD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HILHCKLBJOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HILHCKLBJOM { static constexpr ::std::uintptr_t rva = 0x171BE170u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HILHCKLBJOM"; using Fn = Fn_HILHCKLBJOM; };
    ::System::Void HILHCKLBJOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPJDBPGPAB_HILHCKLBJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPJDBPGPAB_HILHCKLBJOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HILHCKLBJOM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ONIAAGDIGMB = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ONIAAGDIGMB { static constexpr ::std::uintptr_t rva = 0x171BE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIAAGDIGMB"; using Fn = Fn_ONIAAGDIGMB; };
    ::System::Void ONIAAGDIGMB(::System::String* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGPJDBPGPAB_ONIAAGDIGMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGPJDBPGPAB_ONIAAGDIGMB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGPJDBPGPAB) == 0x20, "FGPJDBPGPAB size mismatch");
UNITYSDK_DIAG_POP
