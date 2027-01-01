#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFPDNHGAKBG_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17A31A80)
#define IFPDNHGAKBG_U_U_C_U_DISPLAYCLASS22_0_PERFORMELITEANDBOSSSTAGE_B_0_OFFSET UNITYSDK_OFFSET(0x17A32940)

namespace offsets {
struct IFPDNHGAKBG__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78836u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isFirstWin = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A31A80u;
    static constexpr ::std::uintptr_t kRva_u_u_PerformEliteAndBossStage_b_u_0 = 0x17A32940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFPDNHGAKBG__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 78836u;
#pragma pack(push, 1)
class IFPDNHGAKBG__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::IFPDNHGAKBG* u_u_4_u_this; // 0x10
    ::System::Boolean isFirstWin; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A31A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPDNHGAKBG_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPDNHGAKBG_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PerformEliteAndBossStage_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PerformEliteAndBossStage_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17A32940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PerformEliteAndBossStage>b__0"; using Fn = Fn_u_u_PerformEliteAndBossStage_b_u_0; };
    ::RPG::Client::Promises::IPromise* u_u_PerformEliteAndBossStage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPDNHGAKBG_U_U_C_U_DISPLAYCLASS22_0_PERFORMELITEANDBOSSSTAGE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPDNHGAKBG_U_U_C_U_DISPLAYCLASS22_0_PERFORMELITEANDBOSSSTAGE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFPDNHGAKBG__u_u_c_u_DisplayClass22_0) == 0x20, "IFPDNHGAKBG__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(IFPDNHGAKBG__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x10, "IFPDNHGAKBG__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IFPDNHGAKBG__u_u_c_u_DisplayClass22_0, isFirstWin) == 0x18, "IFPDNHGAKBG__u_u_c_u_DisplayClass22_0.isFirstWin offset mismatch");
UNITYSDK_DIAG_POP
