#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD54C0A0)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xD54C0B0)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_LNMMNCHGMNO_OFFSET UNITYSDK_OFFSET(0xD50C5C0)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CBKABDBBALI_OFFSET UNITYSDK_OFFSET(0xD50C760)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_GLEEJFBNGNK_OFFSET UNITYSDK_OFFSET(0xD50CA60)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD50CAF0)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD50CB50)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD50CFA0)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD50D000)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xD50D060)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xD50D150)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xD50D1B0)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xD50D210)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xD54C000)
#define RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xD54C060)

namespace RPG::Client {
namespace offsets {
struct ARWavingTimeSychronizeBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73531u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RendererCache = 0x38u;
    static constexpr ::std::size_t kField_m_LocalTimer = 0x40u;
    static constexpr ::std::size_t kField_m_LocalTimerOut = 0x44u;
    static constexpr ::std::size_t kField_m_LocalOffset = 0x48u;
    static constexpr ::std::size_t kField_m_RecordedPos = 0x54u;
    static constexpr ::std::size_t kField_m_OffsetedPos = 0x60u;
    static constexpr ::std::uint32_t kStatic_m_TimeInput = 0x72A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD54C0A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD54C0B0u;
    static constexpr ::std::uintptr_t kRva_LNMMNCHGMNO = 0xD50C5C0u;
    static constexpr ::std::uintptr_t kRva_CBKABDBBALI = 0xD50C760u;
    static constexpr ::std::uintptr_t kRva_GLEEJFBNGNK = 0xD50CA60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD50CAF0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xD50CB50u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD50CFA0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD50D000u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD50D060u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xD50D150u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xD50D1B0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xD50D210u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xD54C000u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xD54C060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ARWavingTimeSychronizeBehavior_TypeDefinitionIndex = 73531u;
#pragma pack(push, 1)
class ARWavingTimeSychronizeBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::DEBEAKKOHLN* m_RendererCache; // 0x38
    ::System::Single m_LocalTimer; // 0x40
    ::System::Single m_LocalTimerOut; // 0x44
    ::UnityEngine::Vector3 m_LocalOffset; // 0x48
    ::UnityEngine::Vector3 m_RecordedPos; // 0x54
    ::UnityEngine::Vector3 m_OffsetedPos; // 0x60
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_TimeInput() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ARWavingTimeSychronizeBehavior_TypeDefinitionIndex, 0x72A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD54C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD54C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LNMMNCHGMNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNMMNCHGMNO { static constexpr ::std::uintptr_t rva = 0xD50C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMMNCHGMNO"; using Fn = Fn_LNMMNCHGMNO; };
    ::System::Void LNMMNCHGMNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_LNMMNCHGMNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_LNMMNCHGMNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBKABDBBALI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKABDBBALI { static constexpr ::std::uintptr_t rva = 0xD50C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBKABDBBALI"; using Fn = Fn_CBKABDBBALI; };
    ::System::Void CBKABDBBALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CBKABDBBALI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CBKABDBBALI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLEEJFBNGNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLEEJFBNGNK { static constexpr ::std::uintptr_t rva = 0xD50CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLEEJFBNGNK"; using Fn = Fn_GLEEJFBNGNK; };
    ::System::Void GLEEJFBNGNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_GLEEJFBNGNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_GLEEJFBNGNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD50CAF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xD50CB50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD50CFA0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD50D000u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD50D060u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xD50D150u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xD50D1B0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xD50D210u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xD54C000u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::ARWavingTimeSychronizeMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xD54C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::ARWavingTimeSychronizeMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ARWavingTimeSychronizeMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARWAVINGTIMESYCHRONIZEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ARWavingTimeSychronizeBehavior) == 0x70, "ARWavingTimeSychronizeBehavior size mismatch");
static_assert(offsetof(ARWavingTimeSychronizeBehavior, m_RendererCache) == 0x38, "ARWavingTimeSychronizeBehavior.m_RendererCache offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeBehavior, m_LocalTimer) == 0x40, "ARWavingTimeSychronizeBehavior.m_LocalTimer offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeBehavior, m_LocalTimerOut) == 0x44, "ARWavingTimeSychronizeBehavior.m_LocalTimerOut offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeBehavior, m_LocalOffset) == 0x48, "ARWavingTimeSychronizeBehavior.m_LocalOffset offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeBehavior, m_RecordedPos) == 0x54, "ARWavingTimeSychronizeBehavior.m_RecordedPos offset mismatch");
static_assert(offsetof(ARWavingTimeSychronizeBehavior, m_OffsetedPos) == 0x60, "ARWavingTimeSychronizeBehavior.m_OffsetedPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
