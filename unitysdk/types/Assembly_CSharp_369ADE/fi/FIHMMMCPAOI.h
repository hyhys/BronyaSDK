#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/od/ODGEOHLNBIP.h"

#define FIHMMMCPAOI_CTOR_OFFSET UNITYSDK_OFFSET(0x171FA9E0)
#define FIHMMMCPAOI_CCTOR_OFFSET UNITYSDK_OFFSET(0x171FB8B0)
#define FIHMMMCPAOI_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0x171FAEC0)
#define FIHMMMCPAOI_APDCCFBPCEF_OFFSET UNITYSDK_OFFSET(0x171FAFC0)
#define FIHMMMCPAOI_JJJAGNBCLBJ_OFFSET UNITYSDK_OFFSET(0x171FB2B0)
#define FIHMMMCPAOI_NINKGGDNLFJ_OFFSET UNITYSDK_OFFSET(0x171FB380)
#define FIHMMMCPAOI_DCPIGALKBBB_OFFSET UNITYSDK_OFFSET(0x171FB4E0)
#define FIHMMMCPAOI_HPPCGJDIFMO_OFFSET UNITYSDK_OFFSET(0x171FB5C0)
#define FIHMMMCPAOI_NOTIFYFLOWDISPOSE_B_5_0_OFFSET UNITYSDK_OFFSET(0x171FBA00)

namespace offsets {
struct FIHMMMCPAOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70782u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIJFFAAEDNK = 0x18u;
    static constexpr ::std::size_t kField_BALPKNPJIMP = 0x20u;
    static constexpr ::std::uint32_t kStatic_BDPMEPMMHAA = 0x343B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FA9E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171FB8B0u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0x171FAEC0u;
    static constexpr int kSlot_KOHOGMCJHBH = 5;
    static constexpr ::std::uintptr_t kRva_APDCCFBPCEF = 0x171FAFC0u;
    static constexpr int kSlot_APDCCFBPCEF = 6;
    static constexpr ::std::uintptr_t kRva_JJJAGNBCLBJ = 0x171FB2B0u;
    static constexpr ::std::uintptr_t kRva_NINKGGDNLFJ = 0x171FB380u;
    static constexpr ::std::uintptr_t kRva_DCPIGALKBBB = 0x171FB4E0u;
    static constexpr ::std::uintptr_t kRva_HPPCGJDIFMO = 0x171FB5C0u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyFlowDispose_b_u_5_0 = 0x171FBA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIHMMMCPAOI_TypeDefinitionIndex = 70782u;
#pragma pack(push, 1)
class FIHMMMCPAOI : public ::ODGEOHLNBIP {
public:
    using u_u_c_u_DisplayClass3_0 = ::FIHMMMCPAOI__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::FIHMMMCPAOI__u_u_c_u_DisplayClass3_1;
    using u_u_c_u_DisplayClass4_0 = ::FIHMMMCPAOI__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass4_1 = ::FIHMMMCPAOI__u_u_c_u_DisplayClass4_1;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueFormulaData*>* OIJFFAAEDNK; // 0x18
    ::Il2CppList<::HFEOGNAMHCG*>* BALPKNPJIMP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::RogueFormulaCategory, ::System::UInt32>** StaticGet_BDPMEPMMHAA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::RogueFormulaCategory, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(FIHMMMCPAOI_TypeDefinitionIndex, 0x343B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::HFEOGNAMHCG*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::HFEOGNAMHCG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HFEOGNAMHCG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171FB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0x171FAEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_APDCCFBPCEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APDCCFBPCEF { static constexpr ::std::uintptr_t rva = 0x171FAFC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "APDCCFBPCEF"; using Fn = Fn_APDCCFBPCEF; };
    ::System::Void APDCCFBPCEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_APDCCFBPCEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_APDCCFBPCEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_APDCCFBPCEF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JJJAGNBCLBJ = ::Il2CppObject* (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_JJJAGNBCLBJ { static constexpr ::std::uintptr_t rva = 0x171FB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJAGNBCLBJ"; using Fn = Fn_JJJAGNBCLBJ; };
    ::Il2CppObject* JJJAGNBCLBJ(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_JJJAGNBCLBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_JJJAGNBCLBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINKGGDNLFJ = ::Il2CppObject* (*)(void*, ::HFEOGNAMHCG*, const ::MethodInfo*);
    struct Hook_NINKGGDNLFJ { static constexpr ::std::uintptr_t rva = 0x171FB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINKGGDNLFJ"; using Fn = Fn_NINKGGDNLFJ; };
    ::Il2CppObject* NINKGGDNLFJ(::HFEOGNAMHCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_NINKGGDNLFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HFEOGNAMHCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_NINKGGDNLFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPIGALKBBB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DCPIGALKBBB { static constexpr ::std::uintptr_t rva = 0x171FB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCPIGALKBBB"; using Fn = Fn_DCPIGALKBBB; };
    ::Il2CppObject* DCPIGALKBBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_DCPIGALKBBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_DCPIGALKBBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPPCGJDIFMO = ::System::Int32 (*)(void*, ::HFEOGNAMHCG*, ::HFEOGNAMHCG*, const ::MethodInfo*);
    struct Hook_HPPCGJDIFMO { static constexpr ::std::uintptr_t rva = 0x171FB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPPCGJDIFMO"; using Fn = Fn_HPPCGJDIFMO; };
    ::System::Int32 HPPCGJDIFMO(::HFEOGNAMHCG* a1, ::HFEOGNAMHCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_HPPCGJDIFMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HFEOGNAMHCG*, ::HFEOGNAMHCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_HPPCGJDIFMO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_NotifyFlowDispose_b_u_5_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_NotifyFlowDispose_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x171FBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyFlowDispose>b__5_0"; using Fn = Fn_u_u_NotifyFlowDispose_b_u_5_0; };
    ::RPG::Client::Promises::IPromise* u_u_NotifyFlowDispose_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHMMMCPAOI_NOTIFYFLOWDISPOSE_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHMMMCPAOI_NOTIFYFLOWDISPOSE_B_5_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIHMMMCPAOI) == 0x28, "FIHMMMCPAOI size mismatch");
static_assert(offsetof(FIHMMMCPAOI, OIJFFAAEDNK) == 0x18, "FIHMMMCPAOI.OIJFFAAEDNK offset mismatch");
static_assert(offsetof(FIHMMMCPAOI, BALPKNPJIMP) == 0x20, "FIHMMMCPAOI.BALPKNPJIMP offset mismatch");
UNITYSDK_DIAG_POP
