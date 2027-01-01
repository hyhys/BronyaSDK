#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_U_U_C_U_DISPLAYCLASS35_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD5652D0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_U_U_C_U_DISPLAYCLASS35_1_RECONSTRUCTTYPEGROUPIDLIST_B_1_OFFSET UNITYSDK_OFFSET(0xD565720)

namespace RPG::Client {
namespace offsets {
struct ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69958u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_i = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5652D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReConstructTypeGroupIdList_b_u_1 = 0xD565720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1_TypeDefinitionIndex = 69958u;
#pragma pack(push, 1)
class ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityAetherDivideModuleRedDotFilter* u_u_4_u_this; // 0x10
    ::System::Int32 i; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5652D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_U_U_C_U_DISPLAYCLASS35_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_U_U_C_U_DISPLAYCLASS35_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReConstructTypeGroupIdList_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityAetherDivideData*, const ::MethodInfo*);
    struct Hook_u_u_ReConstructTypeGroupIdList_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD565720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReConstructTypeGroupIdList>b__1"; using Fn = Fn_u_u_ReConstructTypeGroupIdList_b_u_1; };
    ::System::Boolean u_u_ReConstructTypeGroupIdList_b_u_1(::RPG::Client::ActivityAetherDivideData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_U_U_C_U_DISPLAYCLASS35_1_RECONSTRUCTTYPEGROUPIDLIST_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityAetherDivideData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_U_U_C_U_DISPLAYCLASS35_1_RECONSTRUCTTYPEGROUPIDLIST_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1) == 0x20, "ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1 size mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1, u_u_4_u_this) == 0x10, "ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1, i) == 0x18, "ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1.i offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
