#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGCLPNOGKLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC679B00)
#define LGCLPNOGKLH_AOKHHBGBEKE_OFFSET UNITYSDK_OFFSET(0xC6794D0)
#define LGCLPNOGKLH_IFOAKOOPGOE_OFFSET UNITYSDK_OFFSET(0xC679520)
#define LGCLPNOGKLH_HCEDAJEPBAE_OFFSET UNITYSDK_OFFSET(0xC679570)
#define LGCLPNOGKLH_BIOEADFFMEG_OFFSET UNITYSDK_OFFSET(0xC679790)
#define LGCLPNOGKLH_GPGEGELMLOB_OFFSET UNITYSDK_OFFSET(0xC6798A0)
#define LGCLPNOGKLH_PFJDPKMFNOI_OFFSET UNITYSDK_OFFSET(0xC679940)
#define LGCLPNOGKLH_LCDNFHIPGFA_OFFSET UNITYSDK_OFFSET(0xC679AB0)

namespace offsets {
struct LGCLPNOGKLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71403u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC679B00u;
    static constexpr ::std::uintptr_t kRva_AOKHHBGBEKE = 0xC6794D0u;
    static constexpr int kSlot_AOKHHBGBEKE = 4;
    static constexpr ::std::uintptr_t kRva_IFOAKOOPGOE = 0xC679520u;
    static constexpr int kSlot_IFOAKOOPGOE = 5;
    static constexpr ::std::uintptr_t kRva_HCEDAJEPBAE = 0xC679570u;
    static constexpr int kSlot_HCEDAJEPBAE = 6;
    static constexpr ::std::uintptr_t kRva_BIOEADFFMEG = 0xC679790u;
    static constexpr int kSlot_BIOEADFFMEG = 7;
    static constexpr ::std::uintptr_t kRva_GPGEGELMLOB = 0xC6798A0u;
    static constexpr int kSlot_GPGEGELMLOB = 8;
    static constexpr ::std::uintptr_t kRva_PFJDPKMFNOI = 0xC679940u;
    static constexpr int kSlot_PFJDPKMFNOI = 9;
    static constexpr ::std::uintptr_t kRva_LCDNFHIPGFA = 0xC679AB0u;
    static constexpr int kSlot_LCDNFHIPGFA = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGCLPNOGKLH_TypeDefinitionIndex = 71403u;
#pragma pack(push, 1)
class LGCLPNOGKLH : public ::Il2CppObject {
public:
    using u_u_c = ::LGCLPNOGKLH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC679B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOKHHBGBEKE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AOKHHBGBEKE { static constexpr ::std::uintptr_t rva = 0xC6794D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AOKHHBGBEKE"; using Fn = Fn_AOKHHBGBEKE; };
    ::System::UInt32 AOKHHBGBEKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_AOKHHBGBEKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_AOKHHBGBEKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_AOKHHBGBEKE() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IFOAKOOPGOE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IFOAKOOPGOE { static constexpr ::std::uintptr_t rva = 0xC679520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IFOAKOOPGOE"; using Fn = Fn_IFOAKOOPGOE; };
    ::System::UInt32 IFOAKOOPGOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_IFOAKOOPGOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_IFOAKOOPGOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_IFOAKOOPGOE() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HCEDAJEPBAE = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_HCEDAJEPBAE { static constexpr ::std::uintptr_t rva = 0xC679570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HCEDAJEPBAE"; using Fn = Fn_HCEDAJEPBAE; };
    ::Il2CppList<::System::UInt32>* HCEDAJEPBAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_HCEDAJEPBAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_HCEDAJEPBAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_HCEDAJEPBAE() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BIOEADFFMEG = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_BIOEADFFMEG { static constexpr ::std::uintptr_t rva = 0xC679790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BIOEADFFMEG"; using Fn = Fn_BIOEADFFMEG; };
    ::Il2CppList<::System::UInt32>* BIOEADFFMEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_BIOEADFFMEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_BIOEADFFMEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_BIOEADFFMEG() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GPGEGELMLOB = ::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GPGEGELMLOB { static constexpr ::std::uintptr_t rva = 0xC6798A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GPGEGELMLOB"; using Fn = Fn_GPGEGELMLOB; };
    ::RPG::Client::QuestData* GPGEGELMLOB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_GPGEGELMLOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_GPGEGELMLOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::QuestData* CallVirtual_GPGEGELMLOB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::QuestData*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PFJDPKMFNOI = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PFJDPKMFNOI { static constexpr ::std::uintptr_t rva = 0xC679940u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PFJDPKMFNOI"; using Fn = Fn_PFJDPKMFNOI; };
    ::Il2CppList<::RPG::Client::MonsterData*>* PFJDPKMFNOI(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_PFJDPKMFNOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_PFJDPKMFNOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MonsterData*>* CallVirtual_PFJDPKMFNOI(::Il2CppList<::System::UInt32>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MonsterData*>*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LCDNFHIPGFA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LCDNFHIPGFA { static constexpr ::std::uintptr_t rva = 0xC679AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LCDNFHIPGFA"; using Fn = Fn_LCDNFHIPGFA; };
    ::System::UInt32 LCDNFHIPGFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCLPNOGKLH_LCDNFHIPGFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCLPNOGKLH_LCDNFHIPGFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_LCDNFHIPGFA() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGCLPNOGKLH) == 0x10, "LGCLPNOGKLH size mismatch");
UNITYSDK_DIAG_POP
