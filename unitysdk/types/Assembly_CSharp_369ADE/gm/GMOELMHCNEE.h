#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMOELMHCNEE_CTOR_OFFSET UNITYSDK_OFFSET(0x17579100)
#define GMOELMHCNEE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1757AB20)
#define GMOELMHCNEE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175791B0)
#define GMOELMHCNEE_ONTASKBEGIN_G_ADDWEAK_1_0_OFFSET UNITYSDK_OFFSET(0x1757A8D0)

namespace offsets {
struct GMOELMHCNEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57122u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOIMPKLDJFO = 0x28u;
    static constexpr ::std::uint32_t kStatic_BKJPPNCGPOD = 0x6C740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17579100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1757AB20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x175791B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_g_u_AddWeak_1_0 = 0x1757A8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMOELMHCNEE_TypeDefinitionIndex = 57122u;
#pragma pack(push, 1)
class GMOELMHCNEE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::GMOELMHCNEE__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass1_1 = ::GMOELMHCNEE__u_u_c_u_DisplayClass1_1;
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::GameCore::AttackDamageType>* DOIMPKLDJFO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::AttackDamageType>** StaticGet_BKJPPNCGPOD() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::AttackDamageType>**>(::Il2CppClass::GetStaticFieldFromIndex(GMOELMHCNEE_TypeDefinitionIndex, 0x6C740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddWeakByTeamAttackType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17579100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddWeakByTeamAttackType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOELMHCNEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddWeakByTeamAttackType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOELMHCNEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1757AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOELMHCNEE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOELMHCNEE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x175791B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOELMHCNEE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOELMHCNEE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnTaskBegin_g_u_AddWeak_1_0 = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, ::GMOELMHCNEE__u_u_c_u_DisplayClass1_0*, ::GMOELMHCNEE__u_u_c_u_DisplayClass1_1*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_g_u_AddWeak_1_0 { static constexpr ::std::uintptr_t rva = 0x1757A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>g___AddWeak|1_0"; using Fn = Fn_m_OnTaskBegin_g_u_AddWeak_1_0; };
    ::System::Void m_OnTaskBegin_g_u_AddWeak_1_0(::RPG::GameCore::AttackDamageType a1, ::GMOELMHCNEE__u_u_c_u_DisplayClass1_0* a2, ::GMOELMHCNEE__u_u_c_u_DisplayClass1_1* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOELMHCNEE_ONTASKBEGIN_G_ADDWEAK_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, ::GMOELMHCNEE__u_u_c_u_DisplayClass1_0*, ::GMOELMHCNEE__u_u_c_u_DisplayClass1_1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOELMHCNEE_ONTASKBEGIN_G_ADDWEAK_1_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMOELMHCNEE) == 0x30, "GMOELMHCNEE size mismatch");
static_assert(offsetof(GMOELMHCNEE, DOIMPKLDJFO) == 0x28, "GMOELMHCNEE.DOIMPKLDJFO offset mismatch");
UNITYSDK_DIAG_POP
