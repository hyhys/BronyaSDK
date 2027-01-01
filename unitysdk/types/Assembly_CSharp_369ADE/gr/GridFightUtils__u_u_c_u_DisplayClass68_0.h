#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6A5DD0)
#define RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_U_DISPLAYCLASS68_0_GETHACKEQUIPRANK_B_0_OFFSET UNITYSDK_OFFSET(0xE6A8470)
#define RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_U_DISPLAYCLASS68_0_GETHACKEQUIPRANK_B_1_OFFSET UNITYSDK_OFFSET(0xE6A8580)

namespace RPG::Client {
namespace offsets {
struct GridFightUtils__u_u_c_u_DisplayClass68_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67632u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_hackEquipID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6A5DD0u;
    static constexpr ::std::uintptr_t kRva_m_GetHackEquipRank_b_u_0 = 0xE6A8470u;
    static constexpr ::std::uintptr_t kRva_m_GetHackEquipRank_b_u_1 = 0xE6A8580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUtils__u_u_c_u_DisplayClass68_0_TypeDefinitionIndex = 67632u;
#pragma pack(push, 1)
class GridFightUtils__u_u_c_u_DisplayClass68_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_1; // 0x10
    ::System::UInt32 hackEquipID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6A5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHackEquipRank_b_u_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetHackEquipRank_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6A8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHackEquipRank>b__0"; using Fn = Fn_m_GetHackEquipRank_b_u_0; };
    ::System::Boolean m_GetHackEquipRank_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_U_DISPLAYCLASS68_0_GETHACKEQUIPRANK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_U_DISPLAYCLASS68_0_GETHACKEQUIPRANK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHackEquipRank_b_u_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_GetHackEquipRank_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE6A8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHackEquipRank>b__1"; using Fn = Fn_m_GetHackEquipRank_b_u_1; };
    ::System::Boolean m_GetHackEquipRank_b_u_1(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_U_DISPLAYCLASS68_0_GETHACKEQUIPRANK_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUTILS_U_U_C_U_DISPLAYCLASS68_0_GETHACKEQUIPRANK_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUtils__u_u_c_u_DisplayClass68_0) == 0x20, "GridFightUtils__u_u_c_u_DisplayClass68_0 size mismatch");
static_assert(offsetof(GridFightUtils__u_u_c_u_DisplayClass68_0, u_u_9_u_1) == 0x10, "GridFightUtils__u_u_c_u_DisplayClass68_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(GridFightUtils__u_u_c_u_DisplayClass68_0, hackEquipID) == 0x18, "GridFightUtils__u_u_c_u_DisplayClass68_0.hackEquipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
