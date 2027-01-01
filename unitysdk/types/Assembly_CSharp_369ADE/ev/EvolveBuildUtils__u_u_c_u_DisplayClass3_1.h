#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A3E40)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_1_SORTACCESSORYLIST_B_1_OFFSET UNITYSDK_OFFSET(0xE1A3E50)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_1_SORTACCESSORYLIST_B_2_OFFSET UNITYSDK_OFFSET(0xE1A3E80)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildUtils__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66447u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a = 0x10u;
    static constexpr ::std::size_t kField_b = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A3E40u;
    static constexpr ::std::uintptr_t kRva_m_SortAccessoryList_b_u_1 = 0xE1A3E50u;
    static constexpr ::std::uintptr_t kRva_m_SortAccessoryList_b_u_2 = 0xE1A3E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildUtils__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 66447u;
#pragma pack(push, 1)
class EvolveBuildUtils__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::RPG::GameCore::EvolveBuildGearEquipInfo* a; // 0x10
    ::RPG::GameCore::EvolveBuildGearEquipInfo* b; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortAccessoryList_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SortAccessoryList_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE1A3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortAccessoryList>b__1"; using Fn = Fn_m_SortAccessoryList_b_u_1; };
    ::System::Boolean m_SortAccessoryList_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_1_SORTACCESSORYLIST_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_1_SORTACCESSORYLIST_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortAccessoryList_b_u_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SortAccessoryList_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE1A3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortAccessoryList>b__2"; using Fn = Fn_m_SortAccessoryList_b_u_2; };
    ::System::Boolean m_SortAccessoryList_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_1_SORTACCESSORYLIST_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_1_SORTACCESSORYLIST_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildUtils__u_u_c_u_DisplayClass3_1) == 0x20, "EvolveBuildUtils__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(EvolveBuildUtils__u_u_c_u_DisplayClass3_1, a) == 0x10, "EvolveBuildUtils__u_u_c_u_DisplayClass3_1.a offset mismatch");
static_assert(offsetof(EvolveBuildUtils__u_u_c_u_DisplayClass3_1, b) == 0x18, "EvolveBuildUtils__u_u_c_u_DisplayClass3_1.b offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
