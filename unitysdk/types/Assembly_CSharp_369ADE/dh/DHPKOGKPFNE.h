#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHPKOGKPFNE_CTOR_OFFSET UNITYSDK_OFFSET(0x109D4840)
#define DHPKOGKPFNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109D48E0)
#define DHPKOGKPFNE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x109D4A90)
#define DHPKOGKPFNE_ODKJBDIKJNB_OFFSET UNITYSDK_OFFSET(0x109D4B30)
#define DHPKOGKPFNE_HDAFJHLJJED_OFFSET UNITYSDK_OFFSET(0x109D4E10)
#define DHPKOGKPFNE_BECKPOEECIA_OFFSET UNITYSDK_OFFSET(0x109D4F10)
#define DHPKOGKPFNE_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x109D50C0)
#define DHPKOGKPFNE_FGFBOKNOLPK_OFFSET UNITYSDK_OFFSET(0x109D5160)
#define DHPKOGKPFNE_ENGBEMANCNG_OFFSET UNITYSDK_OFFSET(0x109D5010)
#define DHPKOGKPFNE_GLDFDOAGOJG_OFFSET UNITYSDK_OFFSET(0x109D4BE0)

namespace offsets {
struct DHPKOGKPFNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63308u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLHPHHBNHGN = 0x10u;
    static constexpr ::std::size_t kField_JHMOGMLKONE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D4840u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109D48E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x109D4A90u;
    static constexpr ::std::uintptr_t kRva_ODKJBDIKJNB = 0x109D4B30u;
    static constexpr ::std::uintptr_t kRva_HDAFJHLJJED = 0x109D4E10u;
    static constexpr ::std::uintptr_t kRva_BECKPOEECIA = 0x109D4F10u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0x109D50C0u;
    static constexpr ::std::uintptr_t kRva_FGFBOKNOLPK = 0x109D5160u;
    static constexpr ::std::uintptr_t kRva_ENGBEMANCNG = 0x109D5010u;
    static constexpr ::std::uintptr_t kRva_GLDFDOAGOJG = 0x109D4BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHPKOGKPFNE_TypeDefinitionIndex = 63308u;
#pragma pack(push, 1)
class DHPKOGKPFNE : public ::Il2CppObject {
public:
    ::Il2CppList<::LLPNJOHJIPN*>* MLHPHHBNHGN; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ScreenTransferReason, ::LLPNJOHJIPN*>* JHMOGMLKONE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109D48E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x109D4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODKJBDIKJNB = ::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, ::System::Action*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ODKJBDIKJNB { static constexpr ::std::uintptr_t rva = 0x109D4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKJBDIKJNB"; using Fn = Fn_ODKJBDIKJNB; };
    ::System::Void ODKJBDIKJNB(::RPG::GameCore::ScreenTransferReason a1, ::System::Action* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_ODKJBDIKJNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, ::System::Action*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_ODKJBDIKJNB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HDAFJHLJJED = ::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HDAFJHLJJED { static constexpr ::std::uintptr_t rva = 0x109D4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDAFJHLJJED"; using Fn = Fn_HDAFJHLJJED; };
    ::System::Void HDAFJHLJJED(::RPG::GameCore::ScreenTransferReason a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Action* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_HDAFJHLJJED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_HDAFJHLJJED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BECKPOEECIA = ::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook_BECKPOEECIA { static constexpr ::std::uintptr_t rva = 0x109D4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECKPOEECIA"; using Fn = Fn_BECKPOEECIA; };
    ::System::Void BECKPOEECIA(::RPG::GameCore::ScreenTransferReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_BECKPOEECIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_BECKPOEECIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0x109D50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_FMPAOKGPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGFBOKNOLPK = ::System::Boolean (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook_FGFBOKNOLPK { static constexpr ::std::uintptr_t rva = 0x109D5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFBOKNOLPK"; using Fn = Fn_FGFBOKNOLPK; };
    ::System::Boolean FGFBOKNOLPK(::RPG::GameCore::ScreenTransferReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_FGFBOKNOLPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_FGFBOKNOLPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENGBEMANCNG = ::LLPNJOHJIPN* (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook_ENGBEMANCNG { static constexpr ::std::uintptr_t rva = 0x109D5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGBEMANCNG"; using Fn = Fn_ENGBEMANCNG; };
    ::LLPNJOHJIPN* ENGBEMANCNG(::RPG::GameCore::ScreenTransferReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_ENGBEMANCNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLPNJOHJIPN* (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_ENGBEMANCNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLDFDOAGOJG = ::LLPNJOHJIPN* (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook_GLDFDOAGOJG { static constexpr ::std::uintptr_t rva = 0x109D4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLDFDOAGOJG"; using Fn = Fn_GLDFDOAGOJG; };
    ::LLPNJOHJIPN* GLDFDOAGOJG(::RPG::GameCore::ScreenTransferReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHPKOGKPFNE_GLDFDOAGOJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLPNJOHJIPN* (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHPKOGKPFNE_GLDFDOAGOJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHPKOGKPFNE) == 0x20, "DHPKOGKPFNE size mismatch");
static_assert(offsetof(DHPKOGKPFNE, MLHPHHBNHGN) == 0x10, "DHPKOGKPFNE.MLHPHHBNHGN offset mismatch");
static_assert(offsetof(DHPKOGKPFNE, JHMOGMLKONE) == 0x18, "DHPKOGKPFNE.JHMOGMLKONE offset mismatch");
UNITYSDK_DIAG_POP
