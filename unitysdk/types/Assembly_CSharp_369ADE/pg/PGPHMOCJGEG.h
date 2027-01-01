#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FindChestMarkConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PGPHMOCJGEG_CTOR_OFFSET UNITYSDK_OFFSET(0xD3770B0)
#define PGPHMOCJGEG_PPDLMCEFPDC_OFFSET UNITYSDK_OFFSET(0xD376D50)
#define PGPHMOCJGEG_PPLOEFLAGIB_OFFSET UNITYSDK_OFFSET(0xD376DA0)
#define PGPHMOCJGEG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD376E20)
#define PGPHMOCJGEG_HFCCEJKEPJM_OFFSET UNITYSDK_OFFSET(0xD3772F0)
#define PGPHMOCJGEG_KCJBMAHMBCG_OFFSET UNITYSDK_OFFSET(0xD377330)
#define PGPHMOCJGEG_CHEMIHDIDMI_OFFSET UNITYSDK_OFFSET(0xD3773B0)
#define PGPHMOCJGEG_BOBBMNIMKCA_OFFSET UNITYSDK_OFFSET(0xD377540)
#define PGPHMOCJGEG_BJKMIPIOPNM_OFFSET UNITYSDK_OFFSET(0xD3776E0)

namespace offsets {
struct PGPHMOCJGEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66839u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBDDDIOPJFK = 0x10u;
    static constexpr ::std::size_t kField_ADFHICILFOA = 0x18u;
    static constexpr ::std::size_t kField_KKKADHHBMLD = 0x20u;
    static constexpr ::std::size_t kField_HHOPLLMEGMP = 0x28u;
    static constexpr ::std::size_t kField_DLDFJHOLMED = 0x2Cu;
    static constexpr ::std::size_t kField_EBPJMCPGNDA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3770B0u;
    static constexpr ::std::uintptr_t kRva_PPDLMCEFPDC = 0xD376D50u;
    static constexpr ::std::uintptr_t kRva_PPLOEFLAGIB = 0xD376DA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD376E20u;
    static constexpr ::std::uintptr_t kRva_HFCCEJKEPJM = 0xD3772F0u;
    static constexpr int kSlot_HFCCEJKEPJM = 4;
    static constexpr ::std::uintptr_t kRva_KCJBMAHMBCG = 0xD377330u;
    static constexpr int kSlot_KCJBMAHMBCG = 5;
    static constexpr ::std::uintptr_t kRva_CHEMIHDIDMI = 0xD3773B0u;
    static constexpr int kSlot_CHEMIHDIDMI = 6;
    static constexpr ::std::uintptr_t kRva_BOBBMNIMKCA = 0xD377540u;
    static constexpr int kSlot_BOBBMNIMKCA = 7;
    static constexpr ::std::uintptr_t kRva_BJKMIPIOPNM = 0xD3776E0u;
    static constexpr int kSlot_BJKMIPIOPNM = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGPHMOCJGEG_TypeDefinitionIndex = 66839u;
#pragma pack(push, 1)
class PGPHMOCJGEG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::PGPHMOCJGEG__u_u_c_u_DisplayClass10_0;
    ::RPG::GameCore::LevelLittleGameInfo* LBDDDIOPJFK; // 0x10
    ::RPG::Client::NavMap::ICartographer* ADFHICILFOA; // 0x18
    ::RPG::Client::MapDef* KKKADHHBMLD; // 0x20
    ::System::UInt32 HHOPLLMEGMP; // 0x28
    ::System::UInt32 DLDFJHOLMED; // 0x2C
    ::System::UInt32 EBPJMCPGNDA; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3770B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDef* a1, ::System::UInt32 a2, ::RPG::GameCore::LevelLittleGameInfo* a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPHMOCJGEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPHMOCJGEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PPDLMCEFPDC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PPDLMCEFPDC { static constexpr ::std::uintptr_t rva = 0xD376D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDLMCEFPDC"; using Fn = Fn_PPDLMCEFPDC; };
    ::System::UInt32 PPDLMCEFPDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPHMOCJGEG_PPDLMCEFPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPHMOCJGEG_PPDLMCEFPDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPLOEFLAGIB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PPLOEFLAGIB { static constexpr ::std::uintptr_t rva = 0xD376DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPLOEFLAGIB"; using Fn = Fn_PPLOEFLAGIB; };
    ::System::UInt32 PPLOEFLAGIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPHMOCJGEG_PPLOEFLAGIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPHMOCJGEG_PPLOEFLAGIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PGPHMOCJGEG* (*)(::RPG::Client::MapDef*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD376E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PGPHMOCJGEG* BPLPBPMEODA(::RPG::Client::MapDef* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPHMOCJGEG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGPHMOCJGEG* (*)(::RPG::Client::MapDef*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPHMOCJGEG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HFCCEJKEPJM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HFCCEJKEPJM { static constexpr ::std::uintptr_t rva = 0xD3772F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HFCCEJKEPJM"; using Fn = Fn_HFCCEJKEPJM; };
    ::System::UInt32 HFCCEJKEPJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPHMOCJGEG_HFCCEJKEPJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPHMOCJGEG_HFCCEJKEPJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HFCCEJKEPJM() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KCJBMAHMBCG = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_KCJBMAHMBCG { static constexpr ::std::uintptr_t rva = 0xD377330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KCJBMAHMBCG"; using Fn = Fn_KCJBMAHMBCG; };
    ::RPG::MVector3 KCJBMAHMBCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPHMOCJGEG_KCJBMAHMBCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPHMOCJGEG_KCJBMAHMBCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_KCJBMAHMBCG() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CHEMIHDIDMI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHEMIHDIDMI { static constexpr ::std::uintptr_t rva = 0xD3773B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CHEMIHDIDMI"; using Fn = Fn_CHEMIHDIDMI; };
    ::System::Boolean CHEMIHDIDMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPHMOCJGEG_CHEMIHDIDMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPHMOCJGEG_CHEMIHDIDMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CHEMIHDIDMI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BOBBMNIMKCA = ::RPG::Client::FindChestMarkConfig (*)(void*, const ::MethodInfo*);
    struct Hook_BOBBMNIMKCA { static constexpr ::std::uintptr_t rva = 0xD377540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BOBBMNIMKCA"; using Fn = Fn_BOBBMNIMKCA; };
    ::RPG::Client::FindChestMarkConfig BOBBMNIMKCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPHMOCJGEG_BOBBMNIMKCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FindChestMarkConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPHMOCJGEG_BOBBMNIMKCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FindChestMarkConfig CallVirtual_BOBBMNIMKCA() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FindChestMarkConfig>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJKMIPIOPNM = ::RPG::Client::NavMap::ICartographer* (*)(void*, const ::MethodInfo*);
    struct Hook_BJKMIPIOPNM { static constexpr ::std::uintptr_t rva = 0xD3776E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BJKMIPIOPNM"; using Fn = Fn_BJKMIPIOPNM; };
    ::RPG::Client::NavMap::ICartographer* BJKMIPIOPNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGPHMOCJGEG_BJKMIPIOPNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartographer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGPHMOCJGEG_BJKMIPIOPNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::ICartographer* CallVirtual_BJKMIPIOPNM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::ICartographer*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGPHMOCJGEG) == 0x38, "PGPHMOCJGEG size mismatch");
static_assert(offsetof(PGPHMOCJGEG, LBDDDIOPJFK) == 0x10, "PGPHMOCJGEG.LBDDDIOPJFK offset mismatch");
static_assert(offsetof(PGPHMOCJGEG, ADFHICILFOA) == 0x18, "PGPHMOCJGEG.ADFHICILFOA offset mismatch");
static_assert(offsetof(PGPHMOCJGEG, KKKADHHBMLD) == 0x20, "PGPHMOCJGEG.KKKADHHBMLD offset mismatch");
static_assert(offsetof(PGPHMOCJGEG, HHOPLLMEGMP) == 0x28, "PGPHMOCJGEG.HHOPLLMEGMP offset mismatch");
static_assert(offsetof(PGPHMOCJGEG, DLDFJHOLMED) == 0x2C, "PGPHMOCJGEG.DLDFJHOLMED offset mismatch");
static_assert(offsetof(PGPHMOCJGEG, EBPJMCPGNDA) == 0x30, "PGPHMOCJGEG.EBPJMCPGNDA offset mismatch");
UNITYSDK_DIAG_POP
