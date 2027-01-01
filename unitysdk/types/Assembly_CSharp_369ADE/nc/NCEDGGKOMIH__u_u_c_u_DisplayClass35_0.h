#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCEDGGKOMIH_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB797B0)
#define NCEDGGKOMIH_U_U_C_U_DISPLAYCLASS35_0_GETTIMELINEPATH_B_0_OFFSET UNITYSDK_OFFSET(0xCB797E0)

namespace offsets {
struct NCEDGGKOMIH__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50397u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timelineName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB797B0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetTimelinePath_b_u_0 = 0xCB797E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCEDGGKOMIH__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 50397u;
#pragma pack(push, 1)
class NCEDGGKOMIH__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::System::String* timelineName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB797B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEDGGKOMIH_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEDGGKOMIH_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetTimelinePath_b_u_0 = ::System::Boolean (*)(void*, ::RPGTools::TimelineData*, const ::MethodInfo*);
    struct Hook_u_u_GetTimelinePath_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCB797E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetTimelinePath>b__0"; using Fn = Fn_u_u_GetTimelinePath_b_u_0; };
    ::System::Boolean u_u_GetTimelinePath_b_u_0(::RPGTools::TimelineData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEDGGKOMIH_U_U_C_U_DISPLAYCLASS35_0_GETTIMELINEPATH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::TimelineData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEDGGKOMIH_U_U_C_U_DISPLAYCLASS35_0_GETTIMELINEPATH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCEDGGKOMIH__u_u_c_u_DisplayClass35_0) == 0x18, "NCEDGGKOMIH__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(NCEDGGKOMIH__u_u_c_u_DisplayClass35_0, timelineName) == 0x10, "NCEDGGKOMIH__u_u_c_u_DisplayClass35_0.timelineName offset mismatch");
UNITYSDK_DIAG_POP
