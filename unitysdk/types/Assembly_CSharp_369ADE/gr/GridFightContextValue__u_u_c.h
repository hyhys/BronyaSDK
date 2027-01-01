#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE42AE50)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE42AE90)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNC_B_0_0_OFFSET UNITYSDK_OFFSET(0xE42AEA0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNC_B_1_0_OFFSET UNITYSDK_OFFSET(0xE42AEC0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNC_B_2_0_OFFSET UNITYSDK_OFFSET(0xE42AEE0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNCELATIONTEMPLATEID_B_3_0_OFFSET UNITYSDK_OFFSET(0xE42AF00)

namespace RPG::Client {
namespace offsets {
struct GridFightContextValue__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68626u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76310u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x76318u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x76320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x76328u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x76330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE42AE50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42AE90u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_0_0 = 0xE42AEA0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_1_0 = 0xE42AEC0u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_2_0 = 0xE42AEE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncElationTemplateID_b_u_3_0 = 0xE42AF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightContextValue__u_u_c_TypeDefinitionIndex = 68626u;
#pragma pack(push, 1)
class GridFightContextValue__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightContextValue__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightContextValue__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightContextValue__u_u_c_TypeDefinitionIndex, 0x76310u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightContextValue__u_u_c_TypeDefinitionIndex, 0x76318u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightContextValue__u_u_c_TypeDefinitionIndex, 0x76320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightContextValue__u_u_c_TypeDefinitionIndex, 0x76328u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightContextValue__u_u_c_TypeDefinitionIndex, 0x76330u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE42AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_0_0 = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE42AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__0_0"; using Fn = Fn_m_Sync_b_u_0_0; };
    ::RPG::GameCore::FixPoint m_Sync_b_u_0_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNC_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNC_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Sync_b_u_1_0 = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE42AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__1_0"; using Fn = Fn_m_Sync_b_u_1_0; };
    ::RPG::GameCore::FixPoint m_Sync_b_u_1_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNC_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNC_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Sync_b_u_2_0 = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE42AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__2_0"; using Fn = Fn_m_Sync_b_u_2_0; };
    ::RPG::GameCore::FixPoint m_Sync_b_u_2_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNC_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNC_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncElationTemplateID_b_u_3_0 = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncElationTemplateID_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE42AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncElationTemplateID>b__3_0"; using Fn = Fn_m_SyncElationTemplateID_b_u_3_0; };
    ::RPG::Client::GridFightEquipItemConfig* m_SyncElationTemplateID_b_u_3_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNCELATIONTEMPLATEID_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_U_U_C_SYNCELATIONTEMPLATEID_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightContextValue__u_u_c) == 0x10, "GridFightContextValue__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
