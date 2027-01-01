#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"

#define DNGDJDEGOJE_PMOFDKGJFID_CTOR_OFFSET UNITYSDK_OFFSET(0x137F3680)
#define DNGDJDEGOJE_PMOFDKGJFID_BKFNAAILPOB_OFFSET UNITYSDK_OFFSET(0x137F4320)
#define DNGDJDEGOJE_PMOFDKGJFID_EGLJMJGJBEE_OFFSET UNITYSDK_OFFSET(0x137F4370)
#define DNGDJDEGOJE_PMOFDKGJFID_KIMGPAHIEDA_OFFSET UNITYSDK_OFFSET(0x137F4450)
#define DNGDJDEGOJE_PMOFDKGJFID_OEAHGJKNEPI_OFFSET UNITYSDK_OFFSET(0x137F44A0)
#define DNGDJDEGOJE_PMOFDKGJFID_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x137F4500)

namespace offsets {
struct DNGDJDEGOJE__PMOFDKGJFID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61277u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0x10u;
    static constexpr ::std::size_t kField_LDJMILLLCAE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137F3680u;
    static constexpr ::std::uintptr_t kRva_BKFNAAILPOB = 0x137F4320u;
    static constexpr int kSlot_BKFNAAILPOB = 7;
    static constexpr ::std::uintptr_t kRva_EGLJMJGJBEE = 0x137F4370u;
    static constexpr int kSlot_EGLJMJGJBEE = 4;
    static constexpr ::std::uintptr_t kRva_KIMGPAHIEDA = 0x137F4450u;
    static constexpr int kSlot_KIMGPAHIEDA = 5;
    static constexpr ::std::uintptr_t kRva_OEAHGJKNEPI = 0x137F44A0u;
    static constexpr int kSlot_OEAHGJKNEPI = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x137F4500u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNGDJDEGOJE__PMOFDKGJFID_TypeDefinitionIndex = 61277u;
#pragma pack(push, 1)
class DNGDJDEGOJE__PMOFDKGJFID : public ::Il2CppObject {
public:
    ::System::Action* BJLJAHMLKIO; // 0x10
    ::RPG::Client::UISkillIndex LDJMILLLCAE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137F3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_PMOFDKGJFID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_PMOFDKGJFID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKFNAAILPOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKFNAAILPOB { static constexpr ::std::uintptr_t rva = 0x137F4320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BKFNAAILPOB"; using Fn = Fn_BKFNAAILPOB; };
    ::System::Void BKFNAAILPOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_PMOFDKGJFID_BKFNAAILPOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_PMOFDKGJFID_BKFNAAILPOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKFNAAILPOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EGLJMJGJBEE = ::Il2CppArray<::RPG::GameCore::BattleOperationType>* (*)(void*, const ::MethodInfo*);
    struct Hook_EGLJMJGJBEE { static constexpr ::std::uintptr_t rva = 0x137F4370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EGLJMJGJBEE"; using Fn = Fn_EGLJMJGJBEE; };
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* EGLJMJGJBEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_PMOFDKGJFID_EGLJMJGJBEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::BattleOperationType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_PMOFDKGJFID_EGLJMJGJBEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* CallVirtual_EGLJMJGJBEE() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::BattleOperationType>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KIMGPAHIEDA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KIMGPAHIEDA { static constexpr ::std::uintptr_t rva = 0x137F4450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIMGPAHIEDA"; using Fn = Fn_KIMGPAHIEDA; };
    ::System::Boolean KIMGPAHIEDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_PMOFDKGJFID_KIMGPAHIEDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_PMOFDKGJFID_KIMGPAHIEDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KIMGPAHIEDA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OEAHGJKNEPI = ::System::Void (*)(void*, ::RPG::GameCore::EventManager*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OEAHGJKNEPI { static constexpr ::std::uintptr_t rva = 0x137F44A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OEAHGJKNEPI"; using Fn = Fn_OEAHGJKNEPI; };
    ::System::Void OEAHGJKNEPI(::RPG::GameCore::EventManager* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_PMOFDKGJFID_OEAHGJKNEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventManager*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_PMOFDKGJFID_OEAHGJKNEPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OEAHGJKNEPI(::RPG::GameCore::EventManager* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x137F4500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_PMOFDKGJFID_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_PMOFDKGJFID_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNGDJDEGOJE__PMOFDKGJFID) == 0x20, "DNGDJDEGOJE__PMOFDKGJFID size mismatch");
static_assert(offsetof(DNGDJDEGOJE__PMOFDKGJFID, BJLJAHMLKIO) == 0x10, "DNGDJDEGOJE__PMOFDKGJFID.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(DNGDJDEGOJE__PMOFDKGJFID, LDJMILLLCAE) == 0x18, "DNGDJDEGOJE__PMOFDKGJFID.LDJMILLLCAE offset mismatch");
UNITYSDK_DIAG_POP
