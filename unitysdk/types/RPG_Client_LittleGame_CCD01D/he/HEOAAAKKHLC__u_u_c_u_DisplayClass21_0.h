#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAF7B90)
#define HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS21_0_GETPRIORITYRETAINCONFIG_B_0_OFFSET UNITYSDK_OFFSET(0x1EAFCF90)

namespace offsets {
struct HEOAAAKKHLC__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44675u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_priority = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAF7B90u;
    static constexpr ::std::uintptr_t kRva_u_u_GetPriorityRetainConfig_b_u_0 = 0x1EAFCF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEOAAAKKHLC__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 44675u;
#pragma pack(push, 1)
class HEOAAAKKHLC__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::Int32 priority; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAF7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetPriorityRetainConfig_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::Match3::MatchThree1v1AIPriorityRetainMap*, const ::MethodInfo*);
    struct Hook_u_u_GetPriorityRetainConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EAFCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetPriorityRetainConfig>b__0"; using Fn = Fn_u_u_GetPriorityRetainConfig_b_u_0; };
    ::System::Boolean u_u_GetPriorityRetainConfig_b_u_0(::RPG::GameCore::Match3::MatchThree1v1AIPriorityRetainMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS21_0_GETPRIORITYRETAINCONFIG_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::Match3::MatchThree1v1AIPriorityRetainMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS21_0_GETPRIORITYRETAINCONFIG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEOAAAKKHLC__u_u_c_u_DisplayClass21_0) == 0x18, "HEOAAAKKHLC__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(HEOAAAKKHLC__u_u_c_u_DisplayClass21_0, priority) == 0x10, "HEOAAAKKHLC__u_u_c_u_DisplayClass21_0.priority offset mismatch");
UNITYSDK_DIAG_POP
