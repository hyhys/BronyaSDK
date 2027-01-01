#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jd/JDFPIPINHPH__BlockType.h"

#define JDFPIPINHPH_POIDMNJGHLK_CTOR_OFFSET UNITYSDK_OFFSET(0xBFEA310)
#define JDFPIPINHPH_POIDMNJGHLK_EJMFOGIHIOJ_OFFSET UNITYSDK_OFFSET(0xBFEAE40)
#define JDFPIPINHPH_POIDMNJGHLK_PMEOOCCGIFH_OFFSET UNITYSDK_OFFSET(0xBFEB820)
#define JDFPIPINHPH_POIDMNJGHLK_JOIJAKPNKGB_OFFSET UNITYSDK_OFFSET(0xBFEB880)
#define JDFPIPINHPH_POIDMNJGHLK_NPDPDCOEHGL_OFFSET UNITYSDK_OFFSET(0xBFEB8E0)
#define JDFPIPINHPH_POIDMNJGHLK_KMGAPHPDDEI_OFFSET UNITYSDK_OFFSET(0xBFEA430)
#define JDFPIPINHPH_POIDMNJGHLK_BKGGLHNLGBN_OFFSET UNITYSDK_OFFSET(0xBFEB6F0)
#define JDFPIPINHPH_POIDMNJGHLK_GJGOGDHAAGM_OFFSET UNITYSDK_OFFSET(0xBFEB750)
#define JDFPIPINHPH_POIDMNJGHLK_BOFBGHDILDN_OFFSET UNITYSDK_OFFSET(0xBFEB7B0)
#define JDFPIPINHPH_POIDMNJGHLK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBFEA8C0)

namespace offsets {
struct JDFPIPINHPH__POIDMNJGHLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76104u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGAMICBIGO = 0x10u;
    static constexpr ::std::size_t kField_KBIBOELPMFL = 0x18u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x20u;
    static constexpr ::std::size_t kField_HGMNOPCPIKH = 0x28u;
    static constexpr ::std::size_t kField_HLMLGEDJFDH = 0x30u;
    static constexpr ::std::size_t kField_HBLGIBHMEDL = 0x32u;
    static constexpr ::std::size_t kField_APHIEJBCJOF = 0x33u;
    static constexpr ::std::size_t kField_BDGADLBDLJJ = 0x34u;
    static constexpr ::std::size_t kField_CFGEJHAOKED = 0x38u;
    static constexpr ::std::size_t kField_LOHLFBEDMLG = 0x3Cu;
    static constexpr ::std::size_t kField_IDDACMMNLKH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFEA310u;
    static constexpr ::std::uintptr_t kRva_EJMFOGIHIOJ = 0xBFEAE40u;
    static constexpr int kSlot_EJMFOGIHIOJ = 4;
    static constexpr ::std::uintptr_t kRva_PMEOOCCGIFH = 0xBFEB820u;
    static constexpr int kSlot_PMEOOCCGIFH = 5;
    static constexpr ::std::uintptr_t kRva_JOIJAKPNKGB = 0xBFEB880u;
    static constexpr ::std::uintptr_t kRva_NPDPDCOEHGL = 0xBFEB8E0u;
    static constexpr int kSlot_NPDPDCOEHGL = 6;
    static constexpr ::std::uintptr_t kRva_KMGAPHPDDEI = 0xBFEA430u;
    static constexpr ::std::uintptr_t kRva_BKGGLHNLGBN = 0xBFEB6F0u;
    static constexpr ::std::uintptr_t kRva_GJGOGDHAAGM = 0xBFEB750u;
    static constexpr ::std::uintptr_t kRva_BOFBGHDILDN = 0xBFEB7B0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBFEA8C0u;
    static constexpr int kSlot_HADOHLNHHGB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDFPIPINHPH__POIDMNJGHLK_TypeDefinitionIndex = 76104u;
#pragma pack(push, 1)
class JDFPIPINHPH__POIDMNJGHLK : public ::Il2CppObject {
public:
    ::System::String* BJGAMICBIGO; // 0x10
    ::RPG::Client::RspHandler* KBIBOELPMFL; // 0x18
    ::KNKPLOGICFO* BJMAMHMCOEL; // 0x20
    ::System::Action* HGMNOPCPIKH; // 0x28
    ::System::UInt16 HLMLGEDJFDH; // 0x30
    ::System::Boolean HBLGIBHMEDL; // 0x32
    ::System::Boolean APHIEJBCJOF; // 0x33
    ::System::Single BDGADLBDLJJ; // 0x34
    ::JDFPIPINHPH__BlockType CFGEJHAOKED; // 0x38
    ::System::Single LOHLFBEDMLG; // 0x3C
    ::System::Single IDDACMMNLKH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt16, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::RspHandler*, ::System::Action*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFEA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt16 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::RPG::Client::RspHandler* a5, ::System::Action* a6, ::System::Boolean a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::RspHandler*, ::System::Action*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_EJMFOGIHIOJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EJMFOGIHIOJ { static constexpr ::std::uintptr_t rva = 0xBFEAE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJMFOGIHIOJ"; using Fn = Fn_EJMFOGIHIOJ; };
    ::System::Void EJMFOGIHIOJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_EJMFOGIHIOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_EJMFOGIHIOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EJMFOGIHIOJ(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PMEOOCCGIFH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMEOOCCGIFH { static constexpr ::std::uintptr_t rva = 0xBFEB820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PMEOOCCGIFH"; using Fn = Fn_PMEOOCCGIFH; };
    ::System::Boolean PMEOOCCGIFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_PMEOOCCGIFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_PMEOOCCGIFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PMEOOCCGIFH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JOIJAKPNKGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JOIJAKPNKGB { static constexpr ::std::uintptr_t rva = 0xBFEB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOIJAKPNKGB"; using Fn = Fn_JOIJAKPNKGB; };
    ::System::Boolean JOIJAKPNKGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_JOIJAKPNKGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_JOIJAKPNKGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPDPDCOEHGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPDPDCOEHGL { static constexpr ::std::uintptr_t rva = 0xBFEB8E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPDPDCOEHGL"; using Fn = Fn_NPDPDCOEHGL; };
    ::System::Boolean NPDPDCOEHGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_NPDPDCOEHGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_NPDPDCOEHGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NPDPDCOEHGL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KMGAPHPDDEI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KMGAPHPDDEI { static constexpr ::std::uintptr_t rva = 0xBFEA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMGAPHPDDEI"; using Fn = Fn_KMGAPHPDDEI; };
    ::System::Void KMGAPHPDDEI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_KMGAPHPDDEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_KMGAPHPDDEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKGGLHNLGBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BKGGLHNLGBN { static constexpr ::std::uintptr_t rva = 0xBFEB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGGLHNLGBN"; using Fn = Fn_BKGGLHNLGBN; };
    ::System::Boolean BKGGLHNLGBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_BKGGLHNLGBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_BKGGLHNLGBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJGOGDHAAGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJGOGDHAAGM { static constexpr ::std::uintptr_t rva = 0xBFEB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJGOGDHAAGM"; using Fn = Fn_GJGOGDHAAGM; };
    ::System::Void GJGOGDHAAGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_GJGOGDHAAGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_GJGOGDHAAGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOFBGHDILDN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BOFBGHDILDN { static constexpr ::std::uintptr_t rva = 0xBFEB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOFBGHDILDN"; using Fn = Fn_BOFBGHDILDN; };
    ::System::Void BOFBGHDILDN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_BOFBGHDILDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_BOFBGHDILDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBFEA8C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_POIDMNJGHLK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_POIDMNJGHLK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDFPIPINHPH__POIDMNJGHLK) == 0x48, "JDFPIPINHPH__POIDMNJGHLK size mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, BJGAMICBIGO) == 0x10, "JDFPIPINHPH__POIDMNJGHLK.BJGAMICBIGO offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, KBIBOELPMFL) == 0x18, "JDFPIPINHPH__POIDMNJGHLK.KBIBOELPMFL offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, BJMAMHMCOEL) == 0x20, "JDFPIPINHPH__POIDMNJGHLK.BJMAMHMCOEL offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, HGMNOPCPIKH) == 0x28, "JDFPIPINHPH__POIDMNJGHLK.HGMNOPCPIKH offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, HLMLGEDJFDH) == 0x30, "JDFPIPINHPH__POIDMNJGHLK.HLMLGEDJFDH offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, HBLGIBHMEDL) == 0x32, "JDFPIPINHPH__POIDMNJGHLK.HBLGIBHMEDL offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, APHIEJBCJOF) == 0x33, "JDFPIPINHPH__POIDMNJGHLK.APHIEJBCJOF offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, BDGADLBDLJJ) == 0x34, "JDFPIPINHPH__POIDMNJGHLK.BDGADLBDLJJ offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, CFGEJHAOKED) == 0x38, "JDFPIPINHPH__POIDMNJGHLK.CFGEJHAOKED offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, LOHLFBEDMLG) == 0x3C, "JDFPIPINHPH__POIDMNJGHLK.LOHLFBEDMLG offset mismatch");
static_assert(offsetof(JDFPIPINHPH__POIDMNJGHLK, IDDACMMNLKH) == 0x40, "JDFPIPINHPH__POIDMNJGHLK.IDDACMMNLKH offset mismatch");
UNITYSDK_DIAG_POP
