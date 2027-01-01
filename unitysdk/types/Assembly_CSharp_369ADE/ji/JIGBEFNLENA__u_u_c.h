#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIGBEFNLENA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC103410)
#define JIGBEFNLENA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC103450)
#define JIGBEFNLENA_U_U_C_SYNC_B_9_0_OFFSET UNITYSDK_OFFSET(0xC103460)
#define JIGBEFNLENA_U_U_C_SYNC_B_9_1_OFFSET UNITYSDK_OFFSET(0xC1034A0)
#define JIGBEFNLENA_U_U_C_SYNC_B_9_2_OFFSET UNITYSDK_OFFSET(0xC1034E0)
#define JIGBEFNLENA_U_U_C_SYNC_B_11_0_OFFSET UNITYSDK_OFFSET(0xC103520)
#define JIGBEFNLENA_U_U_C_SYNC_B_12_0_OFFSET UNITYSDK_OFFSET(0xC103560)
#define JIGBEFNLENA_U_U_C_SYNC_B_14_0_OFFSET UNITYSDK_OFFSET(0xC1035A0)
#define JIGBEFNLENA_U_U_C_GETPRESENTLIST_B_21_0_OFFSET UNITYSDK_OFFSET(0xC1035F0)
#define JIGBEFNLENA_U_U_C_GETAPPLYLIST_B_23_0_OFFSET UNITYSDK_OFFSET(0xC1036F0)
#define JIGBEFNLENA_U_U_C_GETALLAPPLYLIST_B_24_0_OFFSET UNITYSDK_OFFSET(0xC103780)
#define JIGBEFNLENA_U_U_C_GETFREEAPPLYLIST_B_25_0_OFFSET UNITYSDK_OFFSET(0xC103810)
#define JIGBEFNLENA_U_U_C_GETOFFERLIST_B_26_0_OFFSET UNITYSDK_OFFSET(0xC1038A0)
#define JIGBEFNLENA_U_U_C_FLITERINVALIDITEM_B_42_0_OFFSET UNITYSDK_OFFSET(0xC1039A0)

namespace offsets {
struct JIGBEFNLENA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69717u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x78E40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x78E48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x78E50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x78E58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x78E60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78E68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x78E70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x78E78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x78E80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_42_0 = 0x78E88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x78E90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x78E98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_2 = 0x78EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC103410u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC103450u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_9_0 = 0xC103460u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_9_1 = 0xC1034A0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_9_2 = 0xC1034E0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_11_0 = 0xC103520u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_12_0 = 0xC103560u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_14_0 = 0xC1035A0u;
    static constexpr ::std::uintptr_t kRva_m_GetPresentList_b_u_21_0 = 0xC1035F0u;
    static constexpr ::std::uintptr_t kRva_m_GetApplyList_b_u_23_0 = 0xC1036F0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllApplyList_b_u_24_0 = 0xC103780u;
    static constexpr ::std::uintptr_t kRva_m_GetFreeApplyList_b_u_25_0 = 0xC103810u;
    static constexpr ::std::uintptr_t kRva_m_GetOfferList_b_u_26_0 = 0xC1038A0u;
    static constexpr ::std::uintptr_t kRva_u_u_FliterInvalidItem_b_u_42_0 = 0xC1039A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIGBEFNLENA__u_u_c_TypeDefinitionIndex = 69717u;
#pragma pack(push, 1)
class JIGBEFNLENA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E40u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E50u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E58u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E60u));
    }
    [[nodiscard]] static ::JIGBEFNLENA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JIGBEFNLENA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E68u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_42_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78E98u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_9_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(JIGBEFNLENA__u_u_c_TypeDefinitionIndex, 0x78EA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC103410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC103450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xC103460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__9_0"; using Fn = Fn_m_Sync_b_u_9_0; };
    ::System::Void m_Sync_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_SYNC_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_SYNC_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_9_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xC1034A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__9_1"; using Fn = Fn_m_Sync_b_u_9_1; };
    ::System::Void m_Sync_b_u_9_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_SYNC_B_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_SYNC_B_9_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_9_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_9_2 { static constexpr ::std::uintptr_t rva = 0xC1034E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__9_2"; using Fn = Fn_m_Sync_b_u_9_2; };
    ::System::Void m_Sync_b_u_9_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_SYNC_B_9_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_SYNC_B_9_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xC103520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__11_0"; using Fn = Fn_m_Sync_b_u_11_0; };
    ::System::Void m_Sync_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_SYNC_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_SYNC_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_12_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xC103560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__12_0"; using Fn = Fn_m_Sync_b_u_12_0; };
    ::System::Void m_Sync_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_SYNC_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_SYNC_B_12_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_14_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesRankDataItem*, ::RPG::Client::PlanetFesRankDataItem*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xC1035A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__14_0"; using Fn = Fn_m_Sync_b_u_14_0; };
    ::System::Int32 m_Sync_b_u_14_0(::RPG::Client::PlanetFesRankDataItem* a1, ::RPG::Client::PlanetFesRankDataItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_SYNC_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesRankDataItem*, ::RPG::Client::PlanetFesRankDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_SYNC_B_14_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetPresentList_b_u_21_0 = ::System::Int32 (*)(void*, ::NIHBKNJHJGP*, ::NIHBKNJHJGP*, const ::MethodInfo*);
    struct Hook_m_GetPresentList_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xC1035F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPresentList>b__21_0"; using Fn = Fn_m_GetPresentList_b_u_21_0; };
    ::System::Int32 m_GetPresentList_b_u_21_0(::NIHBKNJHJGP* a1, ::NIHBKNJHJGP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_GETPRESENTLIST_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NIHBKNJHJGP*, ::NIHBKNJHJGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_GETPRESENTLIST_B_21_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetApplyList_b_u_23_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyItem*, ::RPG::Client::PlanetFesTradingCardApplyItem*, const ::MethodInfo*);
    struct Hook_m_GetApplyList_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xC1036F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetApplyList>b__23_0"; using Fn = Fn_m_GetApplyList_b_u_23_0; };
    ::System::Int32 m_GetApplyList_b_u_23_0(::RPG::Client::PlanetFesTradingCardApplyItem* a1, ::RPG::Client::PlanetFesTradingCardApplyItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_GETAPPLYLIST_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyItem*, ::RPG::Client::PlanetFesTradingCardApplyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_GETAPPLYLIST_B_23_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAllApplyList_b_u_24_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyItem*, ::RPG::Client::PlanetFesTradingCardApplyItem*, const ::MethodInfo*);
    struct Hook_m_GetAllApplyList_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xC103780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllApplyList>b__24_0"; using Fn = Fn_m_GetAllApplyList_b_u_24_0; };
    ::System::Int32 m_GetAllApplyList_b_u_24_0(::RPG::Client::PlanetFesTradingCardApplyItem* a1, ::RPG::Client::PlanetFesTradingCardApplyItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_GETALLAPPLYLIST_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyItem*, ::RPG::Client::PlanetFesTradingCardApplyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_GETALLAPPLYLIST_B_24_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetFreeApplyList_b_u_25_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyItem*, ::RPG::Client::PlanetFesTradingCardApplyItem*, const ::MethodInfo*);
    struct Hook_m_GetFreeApplyList_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xC103810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFreeApplyList>b__25_0"; using Fn = Fn_m_GetFreeApplyList_b_u_25_0; };
    ::System::Int32 m_GetFreeApplyList_b_u_25_0(::RPG::Client::PlanetFesTradingCardApplyItem* a1, ::RPG::Client::PlanetFesTradingCardApplyItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_GETFREEAPPLYLIST_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyItem*, ::RPG::Client::PlanetFesTradingCardApplyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_GETFREEAPPLYLIST_B_25_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOfferList_b_u_26_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardOfferItem*, ::RPG::Client::PlanetFesTradingCardOfferItem*, const ::MethodInfo*);
    struct Hook_m_GetOfferList_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xC1038A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOfferList>b__26_0"; using Fn = Fn_m_GetOfferList_b_u_26_0; };
    ::System::Int32 m_GetOfferList_b_u_26_0(::RPG::Client::PlanetFesTradingCardOfferItem* a1, ::RPG::Client::PlanetFesTradingCardOfferItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_GETOFFERLIST_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardOfferItem*, ::RPG::Client::PlanetFesTradingCardOfferItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_GETOFFERLIST_B_26_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_FliterInvalidItem_b_u_42_0 = ::System::Boolean (*)(void*, ::APMMCOELKEP*, const ::MethodInfo*);
    struct Hook_u_u_FliterInvalidItem_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0xC1039A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FliterInvalidItem>b__42_0"; using Fn = Fn_u_u_FliterInvalidItem_b_u_42_0; };
    ::System::Boolean u_u_FliterInvalidItem_b_u_42_0(::APMMCOELKEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIGBEFNLENA_U_U_C_FLITERINVALIDITEM_B_42_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::APMMCOELKEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIGBEFNLENA_U_U_C_FLITERINVALIDITEM_B_42_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIGBEFNLENA__u_u_c) == 0x10, "JIGBEFNLENA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
