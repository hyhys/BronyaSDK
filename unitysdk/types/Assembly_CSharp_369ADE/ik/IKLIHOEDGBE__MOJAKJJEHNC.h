#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKLIHOEDGBE_MOJAKJJEHNC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE3CD90)
#define IKLIHOEDGBE_MOJAKJJEHNC_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xBE41020)
#define IKLIHOEDGBE_MOJAKJJEHNC_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xBE41030)
#define IKLIHOEDGBE_MOJAKJJEHNC_GET_EFFECTSET_OFFSET UNITYSDK_OFFSET(0xBE41040)
#define IKLIHOEDGBE_MOJAKJJEHNC_GET_ADDEDRENDERERS_OFFSET UNITYSDK_OFFSET(0xBE41050)
#define IKLIHOEDGBE_MOJAKJJEHNC_GET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE41060)
#define IKLIHOEDGBE_MOJAKJJEHNC_SET_FADEPROGRESS_OFFSET UNITYSDK_OFFSET(0xBE41070)
#define IKLIHOEDGBE_MOJAKJJEHNC_JJCONIFJPHO_OFFSET UNITYSDK_OFFSET(0xBE41080)
#define IKLIHOEDGBE_MOJAKJJEHNC_GLIEEBOHHGN_OFFSET UNITYSDK_OFFSET(0xBE410A0)

namespace offsets {
struct IKLIHOEDGBE__MOJAKJJEHNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63248u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EffectSet_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AddedRenderers_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_IPMPNPPGHCP = 0x28u;
    static constexpr ::std::size_t kField_m_FadeProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE3CD90u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xBE41020u;
    static constexpr int kSlot_get_Entity = 4;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0xBE41030u;
    static constexpr ::std::uintptr_t kRva_get_EffectSet = 0xBE41040u;
    static constexpr int kSlot_get_EffectSet = 5;
    static constexpr ::std::uintptr_t kRva_get_AddedRenderers = 0xBE41050u;
    static constexpr int kSlot_get_AddedRenderers = 9;
    static constexpr ::std::uintptr_t kRva_get_FadeProgress = 0xBE41060u;
    static constexpr int kSlot_get_FadeProgress = 7;
    static constexpr ::std::uintptr_t kRva_set_FadeProgress = 0xBE41070u;
    static constexpr int kSlot_set_FadeProgress = 8;
    static constexpr ::std::uintptr_t kRva_JJCONIFJPHO = 0xBE41080u;
    static constexpr int kSlot_JJCONIFJPHO = 6;
    static constexpr ::std::uintptr_t kRva_GLIEEBOHHGN = 0xBE410A0u;
    static constexpr int kSlot_GLIEEBOHHGN = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKLIHOEDGBE__MOJAKJJEHNC_TypeDefinitionIndex = 63248u;
#pragma pack(push, 1)
class IKLIHOEDGBE__MOJAKJJEHNC : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x10
    ::Il2CppObject* m_EffectSet_k_u_BackingField; // 0x18
    ::Il2CppObject* m_AddedRenderers_k_u_BackingField; // 0x20
    ::RPGTools::Timeline::ColorGradingMaskWhitelist__StoryCharacter* IPMPNPPGHCP; // 0x28
    ::System::Single m_FadeProgress_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE3CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_MOJAKJJEHNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_MOJAKJJEHNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xBE41020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_MOJAKJJEHNC_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_MOJAKJJEHNC_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_Entity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0xBE41030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_MOJAKJJEHNC_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_MOJAKJJEHNC_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectSet { static constexpr ::std::uintptr_t rva = 0xBE41040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EffectSet"; using Fn = Fn_get_EffectSet; };
    ::Il2CppObject* get_EffectSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_MOJAKJJEHNC_GET_EFFECTSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_MOJAKJJEHNC_GET_EFFECTSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EffectSet() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AddedRenderers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddedRenderers { static constexpr ::std::uintptr_t rva = 0xBE41050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_AddedRenderers"; using Fn = Fn_get_AddedRenderers; };
    ::Il2CppObject* get_AddedRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_MOJAKJJEHNC_GET_ADDEDRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_MOJAKJJEHNC_GET_ADDEDRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AddedRenderers() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_FadeProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeProgress { static constexpr ::std::uintptr_t rva = 0xBE41060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FadeProgress"; using Fn = Fn_get_FadeProgress; };
    ::System::Single get_FadeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_MOJAKJJEHNC_GET_FADEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_MOJAKJJEHNC_GET_FADEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_FadeProgress() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_FadeProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FadeProgress { static constexpr ::std::uintptr_t rva = 0xBE41070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_FadeProgress"; using Fn = Fn_set_FadeProgress; };
    ::System::Void set_FadeProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_MOJAKJJEHNC_SET_FADEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_MOJAKJJEHNC_SET_FADEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_FadeProgress(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JJCONIFJPHO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJCONIFJPHO { static constexpr ::std::uintptr_t rva = 0xBE41080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JJCONIFJPHO"; using Fn = Fn_JJCONIFJPHO; };
    ::System::Single JJCONIFJPHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_MOJAKJJEHNC_JJCONIFJPHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_MOJAKJJEHNC_JJCONIFJPHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JJCONIFJPHO() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GLIEEBOHHGN = ::System::Void (*)(void*, ::Il2CppList<::DEBEAKKOHLN*>*, const ::MethodInfo*);
    struct Hook_GLIEEBOHHGN { static constexpr ::std::uintptr_t rva = 0xBE410A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GLIEEBOHHGN"; using Fn = Fn_GLIEEBOHHGN; };
    ::System::Void GLIEEBOHHGN(::Il2CppList<::DEBEAKKOHLN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLIHOEDGBE_MOJAKJJEHNC_GLIEEBOHHGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DEBEAKKOHLN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLIHOEDGBE_MOJAKJJEHNC_GLIEEBOHHGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GLIEEBOHHGN(::Il2CppList<::DEBEAKKOHLN*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKLIHOEDGBE__MOJAKJJEHNC) == 0x38, "IKLIHOEDGBE__MOJAKJJEHNC size mismatch");
static_assert(offsetof(IKLIHOEDGBE__MOJAKJJEHNC, m_Entity_k_u_BackingField) == 0x10, "IKLIHOEDGBE__MOJAKJJEHNC.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(IKLIHOEDGBE__MOJAKJJEHNC, m_EffectSet_k_u_BackingField) == 0x18, "IKLIHOEDGBE__MOJAKJJEHNC.m_EffectSet_k_u_BackingField offset mismatch");
static_assert(offsetof(IKLIHOEDGBE__MOJAKJJEHNC, m_AddedRenderers_k_u_BackingField) == 0x20, "IKLIHOEDGBE__MOJAKJJEHNC.m_AddedRenderers_k_u_BackingField offset mismatch");
static_assert(offsetof(IKLIHOEDGBE__MOJAKJJEHNC, IPMPNPPGHCP) == 0x28, "IKLIHOEDGBE__MOJAKJJEHNC.IPMPNPPGHCP offset mismatch");
static_assert(offsetof(IKLIHOEDGBE__MOJAKJJEHNC, m_FadeProgress_k_u_BackingField) == 0x30, "IKLIHOEDGBE__MOJAKJJEHNC.m_FadeProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
