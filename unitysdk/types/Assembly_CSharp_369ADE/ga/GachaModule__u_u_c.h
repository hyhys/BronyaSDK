#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHAMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3AFD40)
#define RPG_CLIENT_GACHAMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE3AFD70)
#define RPG_CLIENT_GACHAMODULE_U_U_C_GETSORTEDGACHAITEMDATAS_B_28_0_OFFSET UNITYSDK_OFFSET(0xE3AFD80)
#define RPG_CLIENT_GACHAMODULE_U_U_C_REFRESHGACHAPOOLSDATA_B_33_0_OFFSET UNITYSDK_OFFSET(0xE3AFD90)
#define RPG_CLIENT_GACHAMODULE_U_U_C_GETLINKEDGACHAGROUPORDER_B_63_0_OFFSET UNITYSDK_OFFSET(0xE3AFDD0)

namespace RPG::Client {
namespace offsets {
struct GachaModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0x6CF90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x6CF98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CFA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_0 = 0x6CFA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3AFD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3AFD70u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedGachaItemDatas_b_u_28_0 = 0xE3AFD80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGachaPoolsData_b_u_33_0 = 0xE3AFD90u;
    static constexpr ::std::uintptr_t kRva_u_u_GetLinkedGachaGroupOrder_b_u_63_0 = 0xE3AFDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaModule__u_u_c_TypeDefinitionIndex = 66937u;
#pragma pack(push, 1)
class GachaModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GachaModule__u_u_c_TypeDefinitionIndex, 0x6CF90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GachaModule__u_u_c_TypeDefinitionIndex, 0x6CF98u));
    }
    [[nodiscard]] static ::RPG::Client::GachaModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GachaModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GachaModule__u_u_c_TypeDefinitionIndex, 0x6CFA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_63_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GachaModule__u_u_c_TypeDefinitionIndex, 0x6CFA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3AFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3AFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedGachaItemDatas_b_u_28_0 = ::RPG::Client::GachaItemData* (*)(void*, ::RPG::Client::GachaItemData*, const ::MethodInfo*);
    struct Hook_m_GetSortedGachaItemDatas_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xE3AFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedGachaItemDatas>b__28_0"; using Fn = Fn_m_GetSortedGachaItemDatas_b_u_28_0; };
    ::RPG::Client::GachaItemData* m_GetSortedGachaItemDatas_b_u_28_0(::RPG::Client::GachaItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_U_U_C_GETSORTEDGACHAITEMDATAS_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GachaItemData* (*)(void*, ::RPG::Client::GachaItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_U_U_C_GETSORTEDGACHAITEMDATAS_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshGachaPoolsData_b_u_33_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshGachaPoolsData_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xE3AFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshGachaPoolsData>b__33_0"; using Fn = Fn_m_RefreshGachaPoolsData_b_u_33_0; };
    ::System::Boolean m_RefreshGachaPoolsData_b_u_33_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_U_U_C_REFRESHGACHAPOOLSDATA_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_U_U_C_REFRESHGACHAPOOLSDATA_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetLinkedGachaGroupOrder_b_u_63_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_GetLinkedGachaGroupOrder_b_u_63_0 { static constexpr ::std::uintptr_t rva = 0xE3AFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetLinkedGachaGroupOrder>b__63_0"; using Fn = Fn_u_u_GetLinkedGachaGroupOrder_b_u_63_0; };
    ::System::UInt32 u_u_GetLinkedGachaGroupOrder_b_u_63_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_U_U_C_GETLINKEDGACHAGROUPORDER_B_63_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_U_U_C_GETLINKEDGACHAGROUPORDER_B_63_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaModule__u_u_c) == 0x10, "GachaModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
