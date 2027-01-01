#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMGHBGLNMFF.h"

#define EDMHCJNAKJI_CTOR_OFFSET UNITYSDK_OFFSET(0x15D144C0)
#define EDMHCJNAKJI_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0x15D14480)
#define EDMHCJNAKJI_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0x15D14490)
#define EDMHCJNAKJI_GET_CASTER_OFFSET UNITYSDK_OFFSET(0x15D144A0)
#define EDMHCJNAKJI_SET_CASTER_OFFSET UNITYSDK_OFFSET(0x15D144B0)

namespace offsets {
struct EDMHCJNAKJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81900u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Caster_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D144C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0x15D14480u;
    static constexpr int kSlot_get_SkillID = 4;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0x15D14490u;
    static constexpr ::std::uintptr_t kRva_get_Caster = 0x15D144A0u;
    static constexpr int kSlot_get_Caster = 5;
    static constexpr ::std::uintptr_t kRva_set_Caster = 0x15D144B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDMHCJNAKJI_TypeDefinitionIndex = 81900u;
#pragma pack(push, 1)
class EDMHCJNAKJI : public ::GMGHBGLNMFF {
public:
    ::KAKADGHNMFK* m_Caster_k_u_BackingField; // 0x10
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D144C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHCJNAKJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHCJNAKJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0x15D14480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHCJNAKJI_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHCJNAKJI_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SkillID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0x15D14490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHCJNAKJI_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHCJNAKJI_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Caster = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Caster { static constexpr ::std::uintptr_t rva = 0x15D144A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Caster"; using Fn = Fn_get_Caster; };
    ::KAKADGHNMFK* get_Caster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHCJNAKJI_GET_CASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHCJNAKJI_GET_CASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_get_Caster() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Caster = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_set_Caster { static constexpr ::std::uintptr_t rva = 0x15D144B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Caster"; using Fn = Fn_set_Caster; };
    ::System::Void set_Caster(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHCJNAKJI_SET_CASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHCJNAKJI_SET_CASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDMHCJNAKJI) == 0x20, "EDMHCJNAKJI size mismatch");
static_assert(offsetof(EDMHCJNAKJI, m_Caster_k_u_BackingField) == 0x10, "EDMHCJNAKJI.m_Caster_k_u_BackingField offset mismatch");
static_assert(offsetof(EDMHCJNAKJI, m_SkillID_k_u_BackingField) == 0x18, "EDMHCJNAKJI.m_SkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
