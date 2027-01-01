#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHAMODULE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE3AF450)
#define RPG_CLIENT_GACHAMODULE_U_U_C_U_DISPLAYCLASS62_0_MOVELINKEDGACHAGROUPAFTERPRIORGROUP_B_0_OFFSET UNITYSDK_OFFSET(0xE3AFE90)
#define RPG_CLIENT_GACHAMODULE_U_U_C_U_DISPLAYCLASS62_0_MOVELINKEDGACHAGROUPAFTERPRIORGROUP_B_1_OFFSET UNITYSDK_OFFSET(0xE3AFED0)

namespace RPG::Client {
namespace offsets {
struct GachaModule__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66939u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_linkedGachaGroupOrder = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3AF450u;
    static constexpr ::std::uintptr_t kRva_u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_0 = 0xE3AFE90u;
    static constexpr ::std::uintptr_t kRva_u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_1 = 0xE3AFED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaModule__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 66939u;
#pragma pack(push, 1)
class GachaModule__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* linkedGachaGroupOrder; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3AF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::BaseGachaGroupData*, const ::MethodInfo*);
    struct Hook_u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE3AFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MoveLinkedGachaGroupAfterPriorGroup>b__0"; using Fn = Fn_u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_0; };
    ::System::Boolean u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_0(::RPG::Client::BaseGachaGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_U_U_C_U_DISPLAYCLASS62_0_MOVELINKEDGACHAGROUPAFTERPRIORGROUP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BaseGachaGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_U_U_C_U_DISPLAYCLASS62_0_MOVELINKEDGACHAGROUPAFTERPRIORGROUP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::BaseGachaGroupData*, const ::MethodInfo*);
    struct Hook_u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE3AFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MoveLinkedGachaGroupAfterPriorGroup>b__1"; using Fn = Fn_u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_1; };
    ::System::Boolean u_u_MoveLinkedGachaGroupAfterPriorGroup_b_u_1(::RPG::Client::BaseGachaGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_U_U_C_U_DISPLAYCLASS62_0_MOVELINKEDGACHAGROUPAFTERPRIORGROUP_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BaseGachaGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_U_U_C_U_DISPLAYCLASS62_0_MOVELINKEDGACHAGROUPAFTERPRIORGROUP_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaModule__u_u_c_u_DisplayClass62_0) == 0x18, "GachaModule__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(GachaModule__u_u_c_u_DisplayClass62_0, linkedGachaGroupOrder) == 0x10, "GachaModule__u_u_c_u_DisplayClass62_0.linkedGachaGroupOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
