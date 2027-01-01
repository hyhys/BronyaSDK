#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMGHBGLNMFF.h"

#define BEFFANHAGFG_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE7C60)
#define BEFFANHAGFG_GET_EVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xBEE7BC0)
#define BEFFANHAGFG_SET_EVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xBEE7BD0)
#define BEFFANHAGFG_GET_CASTER_OFFSET UNITYSDK_OFFSET(0xBEE7BE0)
#define BEFFANHAGFG_SET_CASTER_OFFSET UNITYSDK_OFFSET(0xBEE7BF0)
#define BEFFANHAGFG_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xBEE7C00)
#define BEFFANHAGFG_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xBEE7C10)
#define BEFFANHAGFG_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xBEE7C20)
#define BEFFANHAGFG_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xBEE7C30)
#define BEFFANHAGFG_GET_EVENTTARGETS_OFFSET UNITYSDK_OFFSET(0xBEE7C40)
#define BEFFANHAGFG_SET_EVENTTARGETS_OFFSET UNITYSDK_OFFSET(0xBEE7C50)

namespace offsets {
struct BEFFANHAGFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81898u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventTargets_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EventTrigger_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Caster_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EventID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE7C60u;
    static constexpr ::std::uintptr_t kRva_get_EventTrigger = 0xBEE7BC0u;
    static constexpr int kSlot_get_EventTrigger = 4;
    static constexpr ::std::uintptr_t kRva_set_EventTrigger = 0xBEE7BD0u;
    static constexpr ::std::uintptr_t kRva_get_Caster = 0xBEE7BE0u;
    static constexpr int kSlot_get_Caster = 5;
    static constexpr ::std::uintptr_t kRva_set_Caster = 0xBEE7BF0u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xBEE7C00u;
    static constexpr int kSlot_get_EventID = 6;
    static constexpr ::std::uintptr_t kRva_set_EventID = 0xBEE7C10u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xBEE7C20u;
    static constexpr int kSlot_get_SkillID = 7;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xBEE7C30u;
    static constexpr ::std::uintptr_t kRva_get_EventTargets = 0xBEE7C40u;
    static constexpr ::std::uintptr_t kRva_set_EventTargets = 0xBEE7C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEFFANHAGFG_TypeDefinitionIndex = 81898u;
#pragma pack(push, 1)
class BEFFANHAGFG : public ::GMGHBGLNMFF {
public:
    ::Il2CppList<::System::Int32>* m_EventTargets_k_u_BackingField; // 0x10
    ::KAKADGHNMFK* m_EventTrigger_k_u_BackingField; // 0x18
    ::KAKADGHNMFK* m_Caster_k_u_BackingField; // 0x20
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x28
    ::System::UInt32 m_EventID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventTrigger = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTrigger { static constexpr ::std::uintptr_t rva = 0xBEE7BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EventTrigger"; using Fn = Fn_get_EventTrigger; };
    ::KAKADGHNMFK* get_EventTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_GET_EVENTTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_GET_EVENTTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_get_EventTrigger() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_EventTrigger = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_set_EventTrigger { static constexpr ::std::uintptr_t rva = 0xBEE7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventTrigger"; using Fn = Fn_set_EventTrigger; };
    ::System::Void set_EventTrigger(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_SET_EVENTTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_SET_EVENTTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Caster = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Caster { static constexpr ::std::uintptr_t rva = 0xBEE7BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Caster"; using Fn = Fn_get_Caster; };
    ::KAKADGHNMFK* get_Caster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_GET_CASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_GET_CASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_get_Caster() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Caster = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_set_Caster { static constexpr ::std::uintptr_t rva = 0xBEE7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Caster"; using Fn = Fn_set_Caster; };
    ::System::Void set_Caster(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_SET_CASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_SET_CASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xBEE7C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EventID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_EventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventID { static constexpr ::std::uintptr_t rva = 0xBEE7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventID"; using Fn = Fn_set_EventID; };
    ::System::Void set_EventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xBEE7C20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SkillID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xBEE7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventTargets = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTargets { static constexpr ::std::uintptr_t rva = 0xBEE7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTargets"; using Fn = Fn_get_EventTargets; };
    ::Il2CppList<::System::Int32>* get_EventTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_GET_EVENTTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_GET_EVENTTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventTargets = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_EventTargets { static constexpr ::std::uintptr_t rva = 0xBEE7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventTargets"; using Fn = Fn_set_EventTargets; };
    ::System::Void set_EventTargets(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFFANHAGFG_SET_EVENTTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFFANHAGFG_SET_EVENTTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEFFANHAGFG) == 0x30, "BEFFANHAGFG size mismatch");
static_assert(offsetof(BEFFANHAGFG, m_EventTargets_k_u_BackingField) == 0x10, "BEFFANHAGFG.m_EventTargets_k_u_BackingField offset mismatch");
static_assert(offsetof(BEFFANHAGFG, m_EventTrigger_k_u_BackingField) == 0x18, "BEFFANHAGFG.m_EventTrigger_k_u_BackingField offset mismatch");
static_assert(offsetof(BEFFANHAGFG, m_Caster_k_u_BackingField) == 0x20, "BEFFANHAGFG.m_Caster_k_u_BackingField offset mismatch");
static_assert(offsetof(BEFFANHAGFG, m_SkillID_k_u_BackingField) == 0x28, "BEFFANHAGFG.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(BEFFANHAGFG, m_EventID_k_u_BackingField) == 0x2C, "BEFFANHAGFG.m_EventID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
