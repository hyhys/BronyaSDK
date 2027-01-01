#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJHEPIMIGBG_CTOR_OFFSET UNITYSDK_OFFSET(0x12A52900)
#define AJHEPIMIGBG_HJLENPKNLAM_OFFSET UNITYSDK_OFFSET(0x12A52980)
#define AJHEPIMIGBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A53780)
#define AJHEPIMIGBG_PERSISTDATA_G_PERSISTDYNAMICFLOAT_3_0_OFFSET UNITYSDK_OFFSET(0x12A536A0)

namespace offsets {
struct AJHEPIMIGBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57283u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIGCLKPMGCD = 0x10u;
    static constexpr ::std::size_t kField_GNOECGAMPGD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A52900u;
    static constexpr ::std::uintptr_t kRva_HJLENPKNLAM = 0x12A52980u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A53780u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_PersistData_g_u_PersistDynamicFloat_3_0 = 0x12A536A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJHEPIMIGBG_TypeDefinitionIndex = 57283u;
#pragma pack(push, 1)
class AJHEPIMIGBG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::AJHEPIMIGBG__u_u_c_u_DisplayClass3_0;
    ::RPG::GameCore::DamageByAttackProperty* AIGCLKPMGCD; // 0x10
    ::System::Boolean GNOECGAMPGD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DamageByAttackProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A52900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DamageByAttackProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHEPIMIGBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DamageByAttackProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHEPIMIGBG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJLENPKNLAM = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DamageByAttackProperty*, const ::MethodInfo*);
    struct Hook_HJLENPKNLAM { static constexpr ::std::uintptr_t rva = 0x12A52980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLENPKNLAM"; using Fn = Fn_HJLENPKNLAM; };
    ::System::Void HJLENPKNLAM(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DamageByAttackProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHEPIMIGBG_HJLENPKNLAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::DamageByAttackProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHEPIMIGBG_HJLENPKNLAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A53780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHEPIMIGBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHEPIMIGBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_PersistData_g_u_PersistDynamicFloat_3_0 = ::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::DynamicFloat*, ::AJHEPIMIGBG__u_u_c_u_DisplayClass3_0*, const ::MethodInfo*);
    struct Hook_m_PersistData_g_u_PersistDynamicFloat_3_0 { static constexpr ::std::uintptr_t rva = 0x12A536A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PersistData>g___PersistDynamicFloat|3_0"; using Fn = Fn_m_PersistData_g_u_PersistDynamicFloat_3_0; };
    static ::RPG::GameCore::DynamicFloat* m_PersistData_g_u_PersistDynamicFloat_3_0(::RPG::GameCore::DynamicFloat* a1, ::AJHEPIMIGBG__u_u_c_u_DisplayClass3_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHEPIMIGBG_PERSISTDATA_G_PERSISTDYNAMICFLOAT_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(::RPG::GameCore::DynamicFloat*, ::AJHEPIMIGBG__u_u_c_u_DisplayClass3_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHEPIMIGBG_PERSISTDATA_G_PERSISTDYNAMICFLOAT_3_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJHEPIMIGBG) == 0x20, "AJHEPIMIGBG size mismatch");
static_assert(offsetof(AJHEPIMIGBG, AIGCLKPMGCD) == 0x10, "AJHEPIMIGBG.AIGCLKPMGCD offset mismatch");
static_assert(offsetof(AJHEPIMIGBG, GNOECGAMPGD) == 0x18, "AJHEPIMIGBG.GNOECGAMPGD offset mismatch");
UNITYSDK_DIAG_POP
