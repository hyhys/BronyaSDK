#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"

#define JLOFFEGGKEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC16D7E0)
#define JLOFFEGGKEN_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC16CD00)
#define JLOFFEGGKEN_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xC16CF90)
#define JLOFFEGGKEN_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xC16D3B0)
#define JLOFFEGGKEN_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0xC16D5D0)
#define JLOFFEGGKEN_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0xC16CD50)
#define JLOFFEGGKEN_EAMEKAMMNMD_OFFSET UNITYSDK_OFFSET(0xC16D100)
#define JLOFFEGGKEN_EGHEIBPMMOH_OFFSET UNITYSDK_OFFSET(0xC16D460)
#define JLOFFEGGKEN_DEGINLLDBHD_OFFSET UNITYSDK_OFFSET(0xC16D620)

namespace offsets {
struct JLOFFEGGKEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62124u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKPCDFOHJIE = 0x20u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x28u;
    static constexpr ::std::size_t kField_LGEOEOJLADI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC16D7E0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC16CD00u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xC16CF90u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xC16D3B0u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0xC16D5D0u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0xC16CD50u;
    static constexpr ::std::uintptr_t kRva_EAMEKAMMNMD = 0xC16D100u;
    static constexpr ::std::uintptr_t kRva_EGHEIBPMMOH = 0xC16D460u;
    static constexpr ::std::uintptr_t kRva_DEGINLLDBHD = 0xC16D620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLOFFEGGKEN_TypeDefinitionIndex = 62124u;
#pragma pack(push, 1)
class JLOFFEGGKEN : public ::LJKHPOHKIIF {
public:
    ::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x20
    ::RPG::Client::BattleGamePhase* NOHNKAIALPJ; // 0x28
    ::Il2CppArray<::RPG::GameCore::PreloadGroupType>* LGEOEOJLADI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC16D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOFFEGGKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOFFEGGKEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC16CD00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOFFEGGKEN_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOFFEGGKEN_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xC16CF90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOFFEGGKEN_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOFFEGGKEN_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xC16D3B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOFFEGGKEN_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOFFEGGKEN_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0xC16D5D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOFFEGGKEN_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOFFEGGKEN_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0xC16CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOFFEGGKEN_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOFFEGGKEN_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAMEKAMMNMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAMEKAMMNMD { static constexpr ::std::uintptr_t rva = 0xC16D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAMEKAMMNMD"; using Fn = Fn_EAMEKAMMNMD; };
    ::System::Void EAMEKAMMNMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOFFEGGKEN_EAMEKAMMNMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOFFEGGKEN_EAMEKAMMNMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGHEIBPMMOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGHEIBPMMOH { static constexpr ::std::uintptr_t rva = 0xC16D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGHEIBPMMOH"; using Fn = Fn_EGHEIBPMMOH; };
    ::System::Void EGHEIBPMMOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOFFEGGKEN_EGHEIBPMMOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOFFEGGKEN_EGHEIBPMMOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEGINLLDBHD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DEGINLLDBHD { static constexpr ::std::uintptr_t rva = 0xC16D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEGINLLDBHD"; using Fn = Fn_DEGINLLDBHD; };
    ::System::Void DEGINLLDBHD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLOFFEGGKEN_DEGINLLDBHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLOFFEGGKEN_DEGINLLDBHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLOFFEGGKEN) == 0x38, "JLOFFEGGKEN size mismatch");
static_assert(offsetof(JLOFFEGGKEN, CKPCDFOHJIE) == 0x20, "JLOFFEGGKEN.CKPCDFOHJIE offset mismatch");
static_assert(offsetof(JLOFFEGGKEN, NOHNKAIALPJ) == 0x28, "JLOFFEGGKEN.NOHNKAIALPJ offset mismatch");
static_assert(offsetof(JLOFFEGGKEN, LGEOEOJLADI) == 0x30, "JLOFFEGGKEN.LGEOEOJLADI offset mismatch");
UNITYSDK_DIAG_POP
