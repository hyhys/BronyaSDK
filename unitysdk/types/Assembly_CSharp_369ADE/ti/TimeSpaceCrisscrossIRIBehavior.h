#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF6FFE80)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6FFE90)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_DMLDEJDELFN_OFFSET UNITYSDK_OFFSET(0xF6FD6F0)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_FEDIAIOKNPC_OFFSET UNITYSDK_OFFSET(0xF6FEA10)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_PPPOEFEHGDC_OFFSET UNITYSDK_OFFSET(0xF6FEC70)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF6FF9E0)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF6FFA90)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF6FFBE0)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF6FFCE0)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF6FFD40)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF6FFDA0)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF6FFE00)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF6FE990)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossIRIBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73405u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mpb = 0x38u;
    static constexpr ::std::size_t kField_m_InstancedTSCMats = 0x40u;
    static constexpr ::std::size_t kField_m_TSCItemInstances = 0x48u;
    static constexpr ::std::size_t kField_m_TSCItemPrototype = 0x50u;
    static constexpr ::std::size_t kField_m_ItemRenderer = 0x58u;
    static constexpr ::std::size_t kField_m_Registed = 0x60u;
    static constexpr ::std::uint32_t kStatic_m_IRICustomDataID = 0x9010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6FFE80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6FFE90u;
    static constexpr ::std::uintptr_t kRva_DMLDEJDELFN = 0xF6FD6F0u;
    static constexpr ::std::uintptr_t kRva_FEDIAIOKNPC = 0xF6FEA10u;
    static constexpr ::std::uintptr_t kRva_PPPOEFEHGDC = 0xF6FEC70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF6FF9E0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF6FFA90u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF6FFBE0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF6FFCE0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF6FFD40u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF6FFDA0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF6FFE00u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF6FE990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossIRIBehavior_TypeDefinitionIndex = 73405u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossIRIBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::MaterialPropertyBlock* m_Mpb; // 0x38
    ::Il2CppList<::UnityEngine::Material*>* m_InstancedTSCMats; // 0x40
    ::Il2CppList<::JPHKBAHBDGB*>* m_TSCItemInstances; // 0x48
    ::Il2CppList<::RPG::Client::LiteInstancedItem::ItemPrototype*>* m_TSCItemPrototype; // 0x50
    ::ABGNMNDCEND* m_ItemRenderer; // 0x58
    ::System::Boolean m_Registed; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_IRICustomDataID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpaceCrisscrossIRIBehavior_TypeDefinitionIndex, 0x9010u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6FFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6FFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DMLDEJDELFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMLDEJDELFN { static constexpr ::std::uintptr_t rva = 0xF6FD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLDEJDELFN"; using Fn = Fn_DMLDEJDELFN; };
    ::System::Void DMLDEJDELFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_DMLDEJDELFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_DMLDEJDELFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEDIAIOKNPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEDIAIOKNPC { static constexpr ::std::uintptr_t rva = 0xF6FEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDIAIOKNPC"; using Fn = Fn_FEDIAIOKNPC; };
    ::System::Void FEDIAIOKNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_FEDIAIOKNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_FEDIAIOKNPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPPOEFEHGDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPPOEFEHGDC { static constexpr ::std::uintptr_t rva = 0xF6FEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPPOEFEHGDC"; using Fn = Fn_PPPOEFEHGDC; };
    ::System::Void PPPOEFEHGDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_PPPOEFEHGDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_PPPOEFEHGDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF6FF9E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF6FFA90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF6FFBE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF6FFCE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF6FFD40u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF6FFDA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF6FFE00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::TimeSpaceCrisscrossIRIMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF6FE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::TimeSpaceCrisscrossIRIMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TimeSpaceCrisscrossIRIMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossIRIBehavior) == 0x68, "TimeSpaceCrisscrossIRIBehavior size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIBehavior, m_Mpb) == 0x38, "TimeSpaceCrisscrossIRIBehavior.m_Mpb offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIBehavior, m_InstancedTSCMats) == 0x40, "TimeSpaceCrisscrossIRIBehavior.m_InstancedTSCMats offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIBehavior, m_TSCItemInstances) == 0x48, "TimeSpaceCrisscrossIRIBehavior.m_TSCItemInstances offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIBehavior, m_TSCItemPrototype) == 0x50, "TimeSpaceCrisscrossIRIBehavior.m_TSCItemPrototype offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIBehavior, m_ItemRenderer) == 0x58, "TimeSpaceCrisscrossIRIBehavior.m_ItemRenderer offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIBehavior, m_Registed) == 0x60, "TimeSpaceCrisscrossIRIBehavior.m_Registed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
