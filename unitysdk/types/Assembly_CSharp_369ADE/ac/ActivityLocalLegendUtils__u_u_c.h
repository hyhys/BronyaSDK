#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD710AF0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD710B30)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_GETMONSTERDATALIST_B_2_0_OFFSET UNITYSDK_OFFSET(0xD710B40)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_GETMONSTERDATALIST_B_2_1_OFFSET UNITYSDK_OFFSET(0xD710B60)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64145u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39820u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x39828u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x39830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD710AF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD710B30u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterDataList_b_u_2_0 = 0xD710B40u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterDataList_b_u_2_1 = 0xD710B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendUtils__u_u_c_TypeDefinitionIndex = 64145u;
#pragma pack(push, 1)
class ActivityLocalLegendUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityLocalLegendUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityLocalLegendUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendUtils__u_u_c_TypeDefinitionIndex, 0x39820u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendUtils__u_u_c_TypeDefinitionIndex, 0x39828u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendUtils__u_u_c_TypeDefinitionIndex, 0x39830u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD710AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD710B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMonsterDataList_b_u_2_0 = ::System::UInt32 (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMonsterDataList_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD710B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterDataList>b__2_0"; using Fn = Fn_m_GetMonsterDataList_b_u_2_0; };
    ::System::UInt32 m_GetMonsterDataList_b_u_2_0(::RPG::Client::MonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_GETMONSTERDATALIST_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_GETMONSTERDATALIST_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMonsterDataList_b_u_2_1 = ::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_GetMonsterDataList_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xD710B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMonsterDataList>b__2_1"; using Fn = Fn_m_GetMonsterDataList_b_u_2_1; };
    ::System::Int32 m_GetMonsterDataList_b_u_2_1(::RPG::Client::MonsterData* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_GETMONSTERDATALIST_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDUTILS_U_U_C_GETMONSTERDATALIST_B_2_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendUtils__u_u_c) == 0x10, "ActivityLocalLegendUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
