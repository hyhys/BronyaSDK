#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STORYLINEDATA_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5E7690)
#define RPG_CLIENT_STORYLINEDATA_U_U_C_U_DISPLAYCLASS36_0_GETSTORYLINEFLOOR_B_0_OFFSET UNITYSDK_OFFSET(0xF5E7C20)

namespace RPG::Client {
namespace offsets {
struct StoryLineData__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71137u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_floorID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5E7690u;
    static constexpr ::std::uintptr_t kRva_m_GetStoryLineFloor_b_u_0 = 0xF5E7C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLineData__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 71137u;
#pragma pack(push, 1)
class StoryLineData__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::System::UInt32 floorID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5E7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStoryLineFloor_b_u_0 = ::System::Boolean (*)(void*, ::MCMFHHKJDEE*, const ::MethodInfo*);
    struct Hook_m_GetStoryLineFloor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5E7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetStoryLineFloor>b__0"; using Fn = Fn_m_GetStoryLineFloor_b_u_0; };
    ::System::Boolean m_GetStoryLineFloor_b_u_0(::MCMFHHKJDEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_U_U_C_U_DISPLAYCLASS36_0_GETSTORYLINEFLOOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MCMFHHKJDEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_U_U_C_U_DISPLAYCLASS36_0_GETSTORYLINEFLOOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLineData__u_u_c_u_DisplayClass36_0) == 0x18, "StoryLineData__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(StoryLineData__u_u_c_u_DisplayClass36_0, floorID) == 0x10, "StoryLineData__u_u_c_u_DisplayClass36_0.floorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
