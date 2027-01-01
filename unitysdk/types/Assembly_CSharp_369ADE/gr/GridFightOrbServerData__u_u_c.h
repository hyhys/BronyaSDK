#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE538400)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE538440)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_GETORBCOUNTBYTYPE_B_11_1_OFFSET UNITYSDK_OFFSET(0xE538450)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_GETORBLIST_B_14_0_OFFSET UNITYSDK_OFFSET(0xE5384A0)
#define RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_GET_ORBLISTWITHOUTBATTLERESULT_B_24_0_OFFSET UNITYSDK_OFFSET(0xE5384E0)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbServerData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_1 = 0x12850u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x12858u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x12860u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x12868u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE538400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE538440u;
    static constexpr ::std::uintptr_t kRva_m_GetOrbCountByType_b_u_11_1 = 0xE538450u;
    static constexpr ::std::uintptr_t kRva_u_u_GetOrbList_b_u_14_0 = 0xE5384A0u;
    static constexpr ::std::uintptr_t kRva__get_OrbListWithoutBattleResult_b_u_24_0 = 0xE5384E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbServerData__u_u_c_TypeDefinitionIndex = 67100u;
#pragma pack(push, 1)
class GridFightOrbServerData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightOrbServerData__u_u_c_TypeDefinitionIndex, 0x12850u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightOrbServerData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightOrbServerData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightOrbServerData__u_u_c_TypeDefinitionIndex, 0x12858u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightOrbServerData__u_u_c_TypeDefinitionIndex, 0x12860u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightOrbServerData__u_u_c_TypeDefinitionIndex, 0x12868u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE538400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE538440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOrbCountByType_b_u_11_1 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetOrbCountByType_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0xE538450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOrbCountByType>b__11_1"; using Fn = Fn_m_GetOrbCountByType_b_u_11_1; };
    ::System::Int32 m_GetOrbCountByType_b_u_11_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_GETORBCOUNTBYTYPE_B_11_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_GETORBCOUNTBYTYPE_B_11_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetOrbList_b_u_14_0 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightOrbEntityData*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*);
    struct Hook_u_u_GetOrbList_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE5384A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetOrbList>b__14_0"; using Fn = Fn_u_u_GetOrbList_b_u_14_0; };
    ::System::Int32 u_u_GetOrbList_b_u_14_0(::RPG::Client::GridFightOrbEntityData* a1, ::RPG::Client::GridFightOrbEntityData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_GETORBLIST_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightOrbEntityData*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_GETORBLIST_B_14_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__get_OrbListWithoutBattleResult_b_u_24_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*);
    struct Hook__get_OrbListWithoutBattleResult_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xE5384E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_OrbListWithoutBattleResult>b__24_0"; using Fn = Fn__get_OrbListWithoutBattleResult_b_u_24_0; };
    ::System::Boolean _get_OrbListWithoutBattleResult_b_u_24_0(::RPG::Client::GridFightOrbEntityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_GET_ORBLISTWITHOUTBATTLERESULT_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightOrbEntityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBSERVERDATA_U_U_C_GET_ORBLISTWITHOUTBATTLERESULT_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbServerData__u_u_c) == 0x10, "GridFightOrbServerData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
