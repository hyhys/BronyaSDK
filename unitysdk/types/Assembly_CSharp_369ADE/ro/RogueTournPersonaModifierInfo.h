#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF43CBB0)
#define RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF44E950)
#define RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_SYNCALL_OFFSET UNITYSDK_OFFSET(0xF43E8C0)
#define RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_SYNCADDMODIFIER_OFFSET UNITYSDK_OFFSET(0xF43EAA0)
#define RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_SYNCUPDATEMODIFIER_OFFSET UNITYSDK_OFFSET(0xF43EB80)
#define RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_GETMODIFIERSBYSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF44E9E0)
#define RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_GET_MODIFIERDATAS_OFFSET UNITYSDK_OFFSET(0xF44ECC0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaModifierInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70845u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifierDataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF43CBB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF44E950u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAll = 0xF43E8C0u;
    static constexpr ::std::uintptr_t kRva_SyncAddModifier = 0xF43EAA0u;
    static constexpr ::std::uintptr_t kRva_SyncUpdateModifier = 0xF43EB80u;
    static constexpr ::std::uintptr_t kRva_GetModifiersBySourceType = 0xF44E9E0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierDatas = 0xF44ECC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaModifierInfo_TypeDefinitionIndex = 70845u;
#pragma pack(push, 1)
class RogueTournPersonaModifierInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::RogueTournPersonaModifierInfo__u_u_c_u_DisplayClass4_0;
    ::Il2CppDictionary<::System::UInt64, ::RPG::Client::IRogueTournPersonaModifier*>* m_ModifierDataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF43CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF44E950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAll = ::System::Void (*)(void*, ::NCHGLFJCGIJ*, const ::MethodInfo*);
    struct Hook_SyncAll { static constexpr ::std::uintptr_t rva = 0xF43E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAll"; using Fn = Fn_SyncAll; };
    ::System::Void SyncAll(::NCHGLFJCGIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_SYNCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCHGLFJCGIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_SYNCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAddModifier = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_SyncAddModifier { static constexpr ::std::uintptr_t rva = 0xF43EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAddModifier"; using Fn = Fn_SyncAddModifier; };
    ::System::Void SyncAddModifier(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_SYNCADDMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_SYNCADDMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdateModifier = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_SyncUpdateModifier { static constexpr ::std::uintptr_t rva = 0xF43EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdateModifier"; using Fn = Fn_SyncUpdateModifier; };
    ::System::Void SyncUpdateModifier(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_SYNCUPDATEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_SYNCUPDATEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifiersBySourceType = ::Il2CppObject* (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*);
    struct Hook_GetModifiersBySourceType { static constexpr ::std::uintptr_t rva = 0xF44E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiersBySourceType"; using Fn = Fn_GetModifiersBySourceType; };
    ::Il2CppObject* GetModifiersBySourceType(::AMEIKAGDIFC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_GETMODIFIERSBYSOURCETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AMEIKAGDIFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_GETMODIFIERSBYSOURCETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierDatas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierDatas { static constexpr ::std::uintptr_t rva = 0xF44ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierDatas"; using Fn = Fn_get_ModifierDatas; };
    ::Il2CppObject* get_ModifierDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_GET_MODIFIERDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMODIFIERINFO_GET_MODIFIERDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaModifierInfo) == 0x18, "RogueTournPersonaModifierInfo size mismatch");
static_assert(offsetof(RogueTournPersonaModifierInfo, m_ModifierDataDict) == 0x10, "RogueTournPersonaModifierInfo.m_ModifierDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
