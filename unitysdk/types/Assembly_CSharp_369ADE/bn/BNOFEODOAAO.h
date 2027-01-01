#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BNOFEODOAAO_CTOR_OFFSET UNITYSDK_OFFSET(0xD135A90)
#define BNOFEODOAAO_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xD134E10)
#define BNOFEODOAAO_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xD134F60)
#define BNOFEODOAAO_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0xD1350B0)
#define BNOFEODOAAO_IGOGDDNGCLN_OFFSET UNITYSDK_OFFSET(0xD135200)
#define BNOFEODOAAO_BJHAIOCHDCL_OFFSET UNITYSDK_OFFSET(0xD135350)
#define BNOFEODOAAO_HBLNPAMBJEO_OFFSET UNITYSDK_OFFSET(0xD1354A0)
#define BNOFEODOAAO_MDIEKGGLDOM_OFFSET UNITYSDK_OFFSET(0xD1355F0)
#define BNOFEODOAAO_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xD135740)
#define BNOFEODOAAO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD135880)
#define BNOFEODOAAO_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0xD1358D0)
#define BNOFEODOAAO_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xD135920)

namespace offsets {
struct BNOFEODOAAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56367u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PELGCDPCJDC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD135A90u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xD134E10u;
    static constexpr int kSlot_MJGKNFEILLI = 4;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xD134F60u;
    static constexpr int kSlot_MMFEEJAHPLJ = 5;
    static constexpr ::std::uintptr_t kRva_EGHLNHCEBGA = 0xD1350B0u;
    static constexpr int kSlot_EGHLNHCEBGA = 6;
    static constexpr ::std::uintptr_t kRva_IGOGDDNGCLN = 0xD135200u;
    static constexpr int kSlot_IGOGDDNGCLN = 7;
    static constexpr ::std::uintptr_t kRva_BJHAIOCHDCL = 0xD135350u;
    static constexpr int kSlot_BJHAIOCHDCL = 8;
    static constexpr ::std::uintptr_t kRva_HBLNPAMBJEO = 0xD1354A0u;
    static constexpr int kSlot_HBLNPAMBJEO = 9;
    static constexpr ::std::uintptr_t kRva_MDIEKGGLDOM = 0xD1355F0u;
    static constexpr int kSlot_MDIEKGGLDOM = 10;
    static constexpr ::std::uintptr_t kRva_get_CharacterName = 0xD135740u;
    static constexpr int kSlot_get_CharacterName = 11;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD135880u;
    static constexpr ::std::uintptr_t kRva_PNFAHABNEMH = 0xD1358D0u;
    static constexpr int kSlot_PNFAHABNEMH = 12;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xD135920u;
    static constexpr int kSlot_MDGNJPIMCPH = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNOFEODOAAO_TypeDefinitionIndex = 56367u;
#pragma pack(push, 1)
class BNOFEODOAAO : public ::Il2CppObject {
public:
    ::MHLFFIDFHLA* PELGCDPCJDC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD135A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xD134E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJGKNFEILLI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMFEEJAHPLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xD134F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::Il2CppObject* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMFEEJAHPLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EGHLNHCEBGA = ::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EGHLNHCEBGA { static constexpr ::std::uintptr_t rva = 0xD1350B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EGHLNHCEBGA"; using Fn = Fn_EGHLNHCEBGA; };
    ::RPG::GameCore::RtCharacterConfig* EGHLNHCEBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_EGHLNHCEBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_EGHLNHCEBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterConfig* CallVirtual_EGHLNHCEBGA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterConfig*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IGOGDDNGCLN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IGOGDDNGCLN { static constexpr ::std::uintptr_t rva = 0xD135200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IGOGDDNGCLN"; using Fn = Fn_IGOGDDNGCLN; };
    ::System::String* IGOGDDNGCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_IGOGDDNGCLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_IGOGDDNGCLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IGOGDDNGCLN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJHAIOCHDCL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BJHAIOCHDCL { static constexpr ::std::uintptr_t rva = 0xD135350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BJHAIOCHDCL"; using Fn = Fn_BJHAIOCHDCL; };
    ::System::String* BJHAIOCHDCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_BJHAIOCHDCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_BJHAIOCHDCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BJHAIOCHDCL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HBLNPAMBJEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HBLNPAMBJEO { static constexpr ::std::uintptr_t rva = 0xD1354A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HBLNPAMBJEO"; using Fn = Fn_HBLNPAMBJEO; };
    ::System::String* HBLNPAMBJEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_HBLNPAMBJEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_HBLNPAMBJEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HBLNPAMBJEO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MDIEKGGLDOM = ::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MDIEKGGLDOM { static constexpr ::std::uintptr_t rva = 0xD1355F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MDIEKGGLDOM"; using Fn = Fn_MDIEKGGLDOM; };
    ::Il2CppList<::KFBLAAJJHKF*>* MDIEKGGLDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_MDIEKGGLDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KFBLAAJJHKF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_MDIEKGGLDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::KFBLAAJJHKF*>* CallVirtual_MDIEKGGLDOM() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::KFBLAAJJHKF*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CharacterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterName { static constexpr ::std::uintptr_t rva = 0xD135740u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CharacterName"; using Fn = Fn_get_CharacterName; };
    ::RPG::Client::TextID get_CharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_GET_CHARACTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_GET_CHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CharacterName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KPJGDHLENIP = ::BNOFEODOAAO* (*)(void*, ::MHLFFIDFHLA*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD135880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::BNOFEODOAAO* KPJGDHLENIP(::MHLFFIDFHLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNOFEODOAAO* (*)(void*, ::MHLFFIDFHLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNFAHABNEMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PNFAHABNEMH { static constexpr ::std::uintptr_t rva = 0xD1358D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PNFAHABNEMH"; using Fn = Fn_PNFAHABNEMH; };
    ::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_PNFAHABNEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_PNFAHABNEMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PNFAHABNEMH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xD135920u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOFEODOAAO_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtAbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOFEODOAAO_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::RtAbilityProperty a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNOFEODOAAO) == 0x18, "BNOFEODOAAO size mismatch");
static_assert(offsetof(BNOFEODOAAO, PELGCDPCJDC) == 0x10, "BNOFEODOAAO.PELGCDPCJDC offset mismatch");
UNITYSDK_DIAG_POP
