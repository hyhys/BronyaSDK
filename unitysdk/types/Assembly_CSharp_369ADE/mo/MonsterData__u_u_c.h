#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONSTERDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xECC3EC0)
#define RPG_CLIENT_MONSTERDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xECC3EF0)
#define RPG_CLIENT_MONSTERDATA_U_U_C_CREATEDATALISTFROMSTAGEROW_B_17_0_OFFSET UNITYSDK_OFFSET(0xECC3F00)
#define RPG_CLIENT_MONSTERDATA_U_U_C_CREATEDATALISTFROMIDLIST_B_20_0_OFFSET UNITYSDK_OFFSET(0xECC3FC0)

namespace RPG::Client {
namespace offsets {
struct MonsterData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65762u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0xC3D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xC3D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0xC3E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xECC3EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC3EF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDataListFromStageRow_b_u_17_0 = 0xECC3F00u;
    static constexpr ::std::uintptr_t kRva_m_CreateDataListFromIDList_b_u_20_0 = 0xECC3FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterData__u_u_c_TypeDefinitionIndex = 65762u;
#pragma pack(push, 1)
class MonsterData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterData__u_u_c_TypeDefinitionIndex, 0xC3D0u));
    }
    [[nodiscard]] static ::RPG::Client::MonsterData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MonsterData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterData__u_u_c_TypeDefinitionIndex, 0xC3D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonsterData__u_u_c_TypeDefinitionIndex, 0xC3E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xECC3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateDataListFromStageRow_b_u_17_0 = ::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_CreateDataListFromStageRow_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xECC3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateDataListFromStageRow>b__17_0"; using Fn = Fn_m_CreateDataListFromStageRow_b_u_17_0; };
    ::System::Int32 m_CreateDataListFromStageRow_b_u_17_0(::RPG::Client::MonsterData* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_C_CREATEDATALISTFROMSTAGEROW_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_C_CREATEDATALISTFROMSTAGEROW_B_17_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateDataListFromIDList_b_u_20_0 = ::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_CreateDataListFromIDList_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xECC3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateDataListFromIDList>b__20_0"; using Fn = Fn_m_CreateDataListFromIDList_b_u_20_0; };
    ::System::Int32 m_CreateDataListFromIDList_b_u_20_0(::RPG::Client::MonsterData* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_C_CREATEDATALISTFROMIDLIST_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_C_CREATEDATALISTFROMIDLIST_B_20_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterData__u_u_c) == 0x10, "MonsterData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
