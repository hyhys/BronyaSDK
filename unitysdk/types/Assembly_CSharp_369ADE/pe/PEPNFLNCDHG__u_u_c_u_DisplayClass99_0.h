#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3306B0)
#define PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS99_0_GETTALKEMOTIONDATA_B_0_OFFSET UNITYSDK_OFFSET(0xD3322C0)

namespace offsets {
struct PEPNFLNCDHG__u_u_c_u_DisplayClass99_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59606u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_emotionName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3306B0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetTalkEmotionData_b_u_0 = 0xD3322C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEPNFLNCDHG__u_u_c_u_DisplayClass99_0_TypeDefinitionIndex = 59606u;
#pragma pack(push, 1)
class PEPNFLNCDHG__u_u_c_u_DisplayClass99_0 : public ::Il2CppObject {
public:
    ::System::String* emotionName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3306B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS99_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetTalkEmotionData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::TalkEmotionData*, const ::MethodInfo*);
    struct Hook_u_u_GetTalkEmotionData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3322C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetTalkEmotionData>b__0"; using Fn = Fn_u_u_GetTalkEmotionData_b_u_0; };
    ::System::Boolean u_u_GetTalkEmotionData_b_u_0(::RPG::Client::TalkEmotionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS99_0_GETTALKEMOTIONDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TalkEmotionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPNFLNCDHG_U_U_C_U_DISPLAYCLASS99_0_GETTALKEMOTIONDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEPNFLNCDHG__u_u_c_u_DisplayClass99_0) == 0x18, "PEPNFLNCDHG__u_u_c_u_DisplayClass99_0 size mismatch");
static_assert(offsetof(PEPNFLNCDHG__u_u_c_u_DisplayClass99_0, emotionName) == 0x10, "PEPNFLNCDHG__u_u_c_u_DisplayClass99_0.emotionName offset mismatch");
UNITYSDK_DIAG_POP
