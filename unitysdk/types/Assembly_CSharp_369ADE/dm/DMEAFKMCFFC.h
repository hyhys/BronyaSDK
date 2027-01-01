#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDHODAPAOMM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sd/SDFTextAlignType.h"

#define DMEAFKMCFFC_CTOR_OFFSET UNITYSDK_OFFSET(0x11699070)
#define DMEAFKMCFFC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x11699080)
#define DMEAFKMCFFC_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x116990C0)
#define DMEAFKMCFFC_NNNGFJMFLON_OFFSET UNITYSDK_OFFSET(0x11699100)
#define DMEAFKMCFFC_DJCBGDDOLBL_OFFSET UNITYSDK_OFFSET(0x11699A70)
#define DMEAFKMCFFC_JMCPDMLGHBC_OFFSET UNITYSDK_OFFSET(0x11699B20)
#define DMEAFKMCFFC_LGDAGLKFEJE_OFFSET UNITYSDK_OFFSET(0x11699C10)
#define DMEAFKMCFFC_LOEFADJBNIE_OFFSET UNITYSDK_OFFSET(0x116991F0)
#define DMEAFKMCFFC_NGNMBJELPJK_OFFSET UNITYSDK_OFFSET(0x11699940)
#define DMEAFKMCFFC_FBIGGDKCMDG_OFFSET UNITYSDK_OFFSET(0x11699CC0)

namespace offsets {
struct DMEAFKMCFFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59737u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFPACAACJNA = 0x18u;
    static constexpr ::std::size_t kField_NNAGBBGGELA = 0x20u;
    static constexpr ::std::size_t kField_JGHOOEMEMNN = 0x28u;
    static constexpr ::std::size_t kField_NFKEJHFCLCK = 0x30u;
    static constexpr ::std::size_t kField_FKPGHKFPGFP = 0x38u;
    static constexpr ::std::size_t kField_BDMPGHLEALD = 0x3Cu;
    static constexpr ::std::size_t kField_NHEOPNFJOOP = 0x40u;
    static constexpr ::std::size_t kField_KAHLOLBANEE = 0x44u;
    static constexpr ::std::size_t kField_LFPJKKMJLGJ = 0x48u;
    static constexpr ::std::size_t kField_MDENJGCCOAF = 0x4Cu;
    static constexpr ::std::size_t kField_LNCLEOBLMHP = 0x4Du;
    static constexpr ::std::size_t kField_NNEKDGJKECJ = 0x4Eu;
    static constexpr ::std::size_t kField_KPGCOKPMIJH = 0x4Fu;
    static constexpr ::std::size_t kField_OFFNANIBEBE = 0x50u;
    static constexpr ::std::size_t kField_GOLPINLCBAF = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11699070u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x11699080u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0x116990C0u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_NNNGFJMFLON = 0x11699100u;
    static constexpr int kSlot_NNNGFJMFLON = 6;
    static constexpr ::std::uintptr_t kRva_DJCBGDDOLBL = 0x11699A70u;
    static constexpr int kSlot_DJCBGDDOLBL = 7;
    static constexpr ::std::uintptr_t kRva_JMCPDMLGHBC = 0x11699B20u;
    static constexpr ::std::uintptr_t kRva_LGDAGLKFEJE = 0x11699C10u;
    static constexpr ::std::uintptr_t kRva_LOEFADJBNIE = 0x116991F0u;
    static constexpr ::std::uintptr_t kRva_NGNMBJELPJK = 0x11699940u;
    static constexpr ::std::uintptr_t kRva_FBIGGDKCMDG = 0x11699CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMEAFKMCFFC_TypeDefinitionIndex = 59737u;
#pragma pack(push, 1)
class DMEAFKMCFFC : public ::HDHODAPAOMM {
public:
    ::RPG::Client::UISetTMPAttribute* BFPACAACJNA; // 0x18
    ::System::String* NNAGBBGGELA; // 0x20
    ::UnityEngine::Animator* JGHOOEMEMNN; // 0x28
    ::System::String* NFKEJHFCLCK; // 0x30
    ::System::Single FKPGHKFPGFP; // 0x38
    ::System::Single BDMPGHLEALD; // 0x3C
    ::System::Int32 NHEOPNFJOOP; // 0x40
    ::System::Single KAHLOLBANEE; // 0x44
    ::RPG::GameCore::SDFTextAlignType LFPJKKMJLGJ; // 0x48
    ::System::Boolean MDENJGCCOAF; // 0x4C
    ::System::Boolean LNCLEOBLMHP; // 0x4D
    ::System::Boolean NNEKDGJKECJ; // 0x4E
    ::System::Boolean KPGCOKPMIJH; // 0x4F
    ::System::Single OFFNANIBEBE; // 0x50
    ::System::UInt32 GOLPINLCBAF; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11699070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x11699080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0x116990C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NNNGFJMFLON = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NNNGFJMFLON { static constexpr ::std::uintptr_t rva = 0x11699100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NNNGFJMFLON"; using Fn = Fn_NNNGFJMFLON; };
    ::System::Void NNNGFJMFLON(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_NNNGFJMFLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_NNNGFJMFLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNNGFJMFLON(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DJCBGDDOLBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJCBGDDOLBL { static constexpr ::std::uintptr_t rva = 0x11699A70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DJCBGDDOLBL"; using Fn = Fn_DJCBGDDOLBL; };
    ::System::Void DJCBGDDOLBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_DJCBGDDOLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_DJCBGDDOLBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DJCBGDDOLBL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JMCPDMLGHBC = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::String*, ::System::Single, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::GameCore::SDFTextAlignType, const ::MethodInfo*);
    struct Hook_JMCPDMLGHBC { static constexpr ::std::uintptr_t rva = 0x11699B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCPDMLGHBC"; using Fn = Fn_JMCPDMLGHBC; };
    ::System::Void JMCPDMLGHBC(::System::Boolean a1, ::System::UInt32 a2, ::System::String* a3, ::System::Single a4, ::System::String* a5, ::System::Int32 a6, ::System::Boolean a7, ::RPG::GameCore::SDFTextAlignType a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_JMCPDMLGHBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::String*, ::System::Single, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::GameCore::SDFTextAlignType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_JMCPDMLGHBC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_LGDAGLKFEJE = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LGDAGLKFEJE { static constexpr ::std::uintptr_t rva = 0x11699C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGDAGLKFEJE"; using Fn = Fn_LGDAGLKFEJE; };
    ::System::Void LGDAGLKFEJE(::System::Boolean a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_LGDAGLKFEJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_LGDAGLKFEJE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LOEFADJBNIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LOEFADJBNIE { static constexpr ::std::uintptr_t rva = 0x116991F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOEFADJBNIE"; using Fn = Fn_LOEFADJBNIE; };
    ::System::Void LOEFADJBNIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_LOEFADJBNIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_LOEFADJBNIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGNMBJELPJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGNMBJELPJK { static constexpr ::std::uintptr_t rva = 0x11699940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGNMBJELPJK"; using Fn = Fn_NGNMBJELPJK; };
    ::System::Void NGNMBJELPJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_NGNMBJELPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_NGNMBJELPJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBIGGDKCMDG = ::PKLHDDGKKOC* (*)(void*, const ::MethodInfo*);
    struct Hook_FBIGGDKCMDG { static constexpr ::std::uintptr_t rva = 0x11699CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBIGGDKCMDG"; using Fn = Fn_FBIGGDKCMDG; };
    ::PKLHDDGKKOC* FBIGGDKCMDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEAFKMCFFC_FBIGGDKCMDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKLHDDGKKOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEAFKMCFFC_FBIGGDKCMDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMEAFKMCFFC) == 0x58, "DMEAFKMCFFC size mismatch");
static_assert(offsetof(DMEAFKMCFFC, BFPACAACJNA) == 0x18, "DMEAFKMCFFC.BFPACAACJNA offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, NNAGBBGGELA) == 0x20, "DMEAFKMCFFC.NNAGBBGGELA offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, JGHOOEMEMNN) == 0x28, "DMEAFKMCFFC.JGHOOEMEMNN offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, NFKEJHFCLCK) == 0x30, "DMEAFKMCFFC.NFKEJHFCLCK offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, FKPGHKFPGFP) == 0x38, "DMEAFKMCFFC.FKPGHKFPGFP offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, BDMPGHLEALD) == 0x3C, "DMEAFKMCFFC.BDMPGHLEALD offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, NHEOPNFJOOP) == 0x40, "DMEAFKMCFFC.NHEOPNFJOOP offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, KAHLOLBANEE) == 0x44, "DMEAFKMCFFC.KAHLOLBANEE offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, LFPJKKMJLGJ) == 0x48, "DMEAFKMCFFC.LFPJKKMJLGJ offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, MDENJGCCOAF) == 0x4C, "DMEAFKMCFFC.MDENJGCCOAF offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, LNCLEOBLMHP) == 0x4D, "DMEAFKMCFFC.LNCLEOBLMHP offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, NNEKDGJKECJ) == 0x4E, "DMEAFKMCFFC.NNEKDGJKECJ offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, KPGCOKPMIJH) == 0x4F, "DMEAFKMCFFC.KPGCOKPMIJH offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, OFFNANIBEBE) == 0x50, "DMEAFKMCFFC.OFFNANIBEBE offset mismatch");
static_assert(offsetof(DMEAFKMCFFC, GOLPINLCBAF) == 0x54, "DMEAFKMCFFC.GOLPINLCBAF offset mismatch");
UNITYSDK_DIAG_POP
