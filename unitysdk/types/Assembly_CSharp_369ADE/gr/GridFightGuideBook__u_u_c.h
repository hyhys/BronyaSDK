#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4F0D00)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F0D30)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_SYNC_B_35_0_OFFSET UNITYSDK_OFFSET(0xE4F0D40)
#define RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_SYNC_B_35_1_OFFSET UNITYSDK_OFFSET(0xE4F0D80)

namespace RPG::Client {
namespace offsets {
struct GridFightGuideBook__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD6E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0xD6E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_1 = 0xD6F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4F0D00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F0D30u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_35_0 = 0xE4F0D40u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_35_1 = 0xE4F0D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGuideBook__u_u_c_TypeDefinitionIndex = 67637u;
#pragma pack(push, 1)
class GridFightGuideBook__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightGuideBook__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGuideBook__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGuideBook__u_u_c_TypeDefinitionIndex, 0xD6E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGuideBook__u_u_c_TypeDefinitionIndex, 0xD6E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGuideBook__u_u_c_TypeDefinitionIndex, 0xD6F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4F0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_35_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::GridFightGuideQuestConfigRow*, ::RPG::GameCore::GridFightGuideQuestConfigRow*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xE4F0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__35_0"; using Fn = Fn_m_Sync_b_u_35_0; };
    ::System::Int32 m_Sync_b_u_35_0(::RPG::GameCore::GridFightGuideQuestConfigRow* a1, ::RPG::GameCore::GridFightGuideQuestConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_SYNC_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GridFightGuideQuestConfigRow*, ::RPG::GameCore::GridFightGuideQuestConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_SYNC_B_35_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Sync_b_u_35_1 = ::System::Int32 (*)(void*, ::RPG::GameCore::GridFightSeasonGuideQuestConfigRow*, ::RPG::GameCore::GridFightSeasonGuideQuestConfigRow*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_35_1 { static constexpr ::std::uintptr_t rva = 0xE4F0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__35_1"; using Fn = Fn_m_Sync_b_u_35_1; };
    ::System::Int32 m_Sync_b_u_35_1(::RPG::GameCore::GridFightSeasonGuideQuestConfigRow* a1, ::RPG::GameCore::GridFightSeasonGuideQuestConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_SYNC_B_35_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GridFightSeasonGuideQuestConfigRow*, ::RPG::GameCore::GridFightSeasonGuideQuestConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGUIDEBOOK_U_U_C_SYNC_B_35_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGuideBook__u_u_c) == 0x10, "GridFightGuideBook__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
