#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHEFLMCICBH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1F520)
#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFD1EAF0)
#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xFD1EB90)
#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xFD1EF20)
#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xFD1F0B0)
#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_MGKOBPHBJOI_OFFSET UNITYSDK_OFFSET(0xFD1F240)
#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_CEDEBBLNBBL_OFFSET UNITYSDK_OFFSET(0xFD1F2A0)
#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xFD1EC00)
#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xFD1EF90)
#define RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xFD1F390)

namespace RPG::SimpRTX {
namespace offsets {
struct SimpRTXObjectBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53968u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Instance = 0x38u;
    static constexpr ::std::size_t kField_m_LastInitializationCount = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD1F520u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFD1EAF0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xFD1EB90u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xFD1EF20u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFD1F0B0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_MGKOBPHBJOI = 0xFD1F240u;
    static constexpr ::std::uintptr_t kRva_CEDEBBLNBBL = 0xFD1F2A0u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xFD1EC00u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0xFD1EF90u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xFD1F390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXObjectBehavior_TypeDefinitionIndex = 53968u;
#pragma pack(push, 1)
class SimpRTXObjectBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::KHEFLMCICBH m_Instance; // 0x38
    ::System::Int32 m_LastInitializationCount; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD1F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFD1EAF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xFD1EB90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xFD1EF20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFD1F0B0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_MGKOBPHBJOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGKOBPHBJOI { static constexpr ::std::uintptr_t rva = 0xFD1F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGKOBPHBJOI"; using Fn = Fn_MGKOBPHBJOI; };
    ::System::Void MGKOBPHBJOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_MGKOBPHBJOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_MGKOBPHBJOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEDEBBLNBBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEDEBBLNBBL { static constexpr ::std::uintptr_t rva = 0xFD1F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDEBBLNBBL"; using Fn = Fn_CEDEBBLNBBL; };
    ::System::Void CEDEBBLNBBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_CEDEBBLNBBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_CEDEBBLNBBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xFD1EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0xFD1EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Void GNCJAGHKEPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_GNCJAGHKEPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::SimpRTX::SimpRTXObjectMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xFD1F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::SimpRTX::SimpRTXObjectMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::SimpRTX::SimpRTXObjectMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXOBJECTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXObjectBehavior) == 0x48, "SimpRTXObjectBehavior size mismatch");
static_assert(offsetof(SimpRTXObjectBehavior, m_Instance) == 0x38, "SimpRTXObjectBehavior.m_Instance offset mismatch");
static_assert(offsetof(SimpRTXObjectBehavior, m_LastInitializationCount) == 0x40, "SimpRTXObjectBehavior.m_LastInitializationCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SimpRTX
