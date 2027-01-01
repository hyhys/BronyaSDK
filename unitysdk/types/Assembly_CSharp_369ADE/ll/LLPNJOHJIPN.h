#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferReason.h"

#define LLPNJOHJIPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC782100)
#define LLPNJOHJIPN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC782180)
#define LLPNJOHJIPN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC782340)
#define LLPNJOHJIPN_ODKJBDIKJNB_OFFSET UNITYSDK_OFFSET(0xC7829E0)
#define LLPNJOHJIPN_HDAFJHLJJED_OFFSET UNITYSDK_OFFSET(0xC782BF0)
#define LLPNJOHJIPN_IBNFLPOJPCH_OFFSET UNITYSDK_OFFSET(0xC782AF0)
#define LLPNJOHJIPN_BECKPOEECIA_OFFSET UNITYSDK_OFFSET(0xC782D60)
#define LLPNJOHJIPN_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC7821E0)
#define LLPNJOHJIPN_FGFBOKNOLPK_OFFSET UNITYSDK_OFFSET(0xC783080)
#define LLPNJOHJIPN_IOCMLLELJGM_OFFSET UNITYSDK_OFFSET(0xC782940)
#define LLPNJOHJIPN_ALBLEHNEGIE_OFFSET UNITYSDK_OFFSET(0xC782920)
#define LLPNJOHJIPN_BAOENBILKPB_OFFSET UNITYSDK_OFFSET(0xC7830F0)

namespace offsets {
struct LLPNJOHJIPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63309u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGGHFMJPHHH = 0x10u;
    static constexpr ::std::size_t kField_IFMDBDJCCCI = 0x18u;
    static constexpr ::std::size_t kField_OMKCCADAKDC = 0x20u;
    static constexpr ::std::size_t kField_HBOPBCMODIE = 0x28u;
    static constexpr ::std::size_t kField_FKBCNNMKDNE = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC782100u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC782180u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC782340u;
    static constexpr ::std::uintptr_t kRva_ODKJBDIKJNB = 0xC7829E0u;
    static constexpr ::std::uintptr_t kRva_HDAFJHLJJED = 0xC782BF0u;
    static constexpr ::std::uintptr_t kRva_IBNFLPOJPCH = 0xC782AF0u;
    static constexpr ::std::uintptr_t kRva_BECKPOEECIA = 0xC782D60u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC7821E0u;
    static constexpr ::std::uintptr_t kRva_FGFBOKNOLPK = 0xC783080u;
    static constexpr ::std::uintptr_t kRva_IOCMLLELJGM = 0xC782940u;
    static constexpr ::std::uintptr_t kRva_ALBLEHNEGIE = 0xC782920u;
    static constexpr ::std::uintptr_t kRva_BAOENBILKPB = 0xC7830F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPNJOHJIPN_TypeDefinitionIndex = 63309u;
#pragma pack(push, 1)
class LLPNJOHJIPN : public ::Il2CppObject {
public:
    using PNPPIEILJHP = ::LLPNJOHJIPN__PNPPIEILJHP;
    ::RPG::Client::UIManager* IGGHFMJPHHH; // 0x10
    ::Il2CppList<::LLPNJOHJIPN__PNPPIEILJHP*>* IFMDBDJCCCI; // 0x18
    ::Il2CppList<::LLPNJOHJIPN__PNPPIEILJHP*>* OMKCCADAKDC; // 0x20
    ::RPG::GameCore::ScreenTransferReason HBOPBCMODIE; // 0x28
    ::System::Boolean FKBCNNMKDNE; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC782100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ScreenTransferReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC782180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC782340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODKJBDIKJNB = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ODKJBDIKJNB { static constexpr ::std::uintptr_t rva = 0xC7829E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKJBDIKJNB"; using Fn = Fn_ODKJBDIKJNB; };
    ::System::Void ODKJBDIKJNB(::System::Action* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_ODKJBDIKJNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_ODKJBDIKJNB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HDAFJHLJJED = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HDAFJHLJJED { static constexpr ::std::uintptr_t rva = 0xC782BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDAFJHLJJED"; using Fn = Fn_HDAFJHLJJED; };
    ::System::Void HDAFJHLJJED(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_HDAFJHLJJED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_HDAFJHLJJED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IBNFLPOJPCH = ::System::Void (*)(void*, ::LLPNJOHJIPN__PNPPIEILJHP*, const ::MethodInfo*);
    struct Hook_IBNFLPOJPCH { static constexpr ::std::uintptr_t rva = 0xC782AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBNFLPOJPCH"; using Fn = Fn_IBNFLPOJPCH; };
    ::System::Void IBNFLPOJPCH(::LLPNJOHJIPN__PNPPIEILJHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_IBNFLPOJPCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLPNJOHJIPN__PNPPIEILJHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_IBNFLPOJPCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BECKPOEECIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BECKPOEECIA { static constexpr ::std::uintptr_t rva = 0xC782D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECKPOEECIA"; using Fn = Fn_BECKPOEECIA; };
    ::System::Void BECKPOEECIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_BECKPOEECIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_BECKPOEECIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC7821E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGFBOKNOLPK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FGFBOKNOLPK { static constexpr ::std::uintptr_t rva = 0xC783080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFBOKNOLPK"; using Fn = Fn_FGFBOKNOLPK; };
    ::System::Boolean FGFBOKNOLPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_FGFBOKNOLPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_FGFBOKNOLPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOCMLLELJGM = ::System::Boolean (*)(void*, ::LLPNJOHJIPN__PNPPIEILJHP*, const ::MethodInfo*);
    struct Hook_IOCMLLELJGM { static constexpr ::std::uintptr_t rva = 0xC782940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCMLLELJGM"; using Fn = Fn_IOCMLLELJGM; };
    ::System::Boolean IOCMLLELJGM(::LLPNJOHJIPN__PNPPIEILJHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_IOCMLLELJGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LLPNJOHJIPN__PNPPIEILJHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_IOCMLLELJGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALBLEHNEGIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ALBLEHNEGIE { static constexpr ::std::uintptr_t rva = 0xC782920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALBLEHNEGIE"; using Fn = Fn_ALBLEHNEGIE; };
    ::System::Boolean ALBLEHNEGIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_ALBLEHNEGIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_ALBLEHNEGIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAOENBILKPB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BAOENBILKPB { static constexpr ::std::uintptr_t rva = 0xC7830F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAOENBILKPB"; using Fn = Fn_BAOENBILKPB; };
    ::System::Boolean BAOENBILKPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPNJOHJIPN_BAOENBILKPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPNJOHJIPN_BAOENBILKPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPNJOHJIPN) == 0x30, "LLPNJOHJIPN size mismatch");
static_assert(offsetof(LLPNJOHJIPN, IGGHFMJPHHH) == 0x10, "LLPNJOHJIPN.IGGHFMJPHHH offset mismatch");
static_assert(offsetof(LLPNJOHJIPN, IFMDBDJCCCI) == 0x18, "LLPNJOHJIPN.IFMDBDJCCCI offset mismatch");
static_assert(offsetof(LLPNJOHJIPN, OMKCCADAKDC) == 0x20, "LLPNJOHJIPN.OMKCCADAKDC offset mismatch");
static_assert(offsetof(LLPNJOHJIPN, HBOPBCMODIE) == 0x28, "LLPNJOHJIPN.HBOPBCMODIE offset mismatch");
static_assert(offsetof(LLPNJOHJIPN, FKBCNNMKDNE) == 0x2C, "LLPNJOHJIPN.FKBCNNMKDNE offset mismatch");
UNITYSDK_DIAG_POP
