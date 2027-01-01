#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEDA3D80)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS38_0_INSHOWAREA_B_0_OFFSET UNITYSDK_OFFSET(0xEDA4810)

namespace RPG::Client::NavMap {
namespace offsets {
struct IconCollectorBase__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77921u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_areaID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDA3D80u;
    static constexpr ::std::uintptr_t kRva_u_u_InShowArea_b_u_0 = 0xEDA4810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IconCollectorBase__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 77921u;
#pragma pack(push, 1)
class IconCollectorBase__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::System::Int32 areaID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDA3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InShowArea_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::AreaData*, const ::MethodInfo*);
    struct Hook_u_u_InShowArea_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEDA4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InShowArea>b__0"; using Fn = Fn_u_u_InShowArea_b_u_0; };
    ::System::Boolean u_u_InShowArea_b_u_0(::RPG::Client::NavMap::AreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS38_0_INSHOWAREA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::AreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS38_0_INSHOWAREA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IconCollectorBase__u_u_c_u_DisplayClass38_0) == 0x18, "IconCollectorBase__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(IconCollectorBase__u_u_c_u_DisplayClass38_0, areaID) == 0x10, "IconCollectorBase__u_u_c_u_DisplayClass38_0.areaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
