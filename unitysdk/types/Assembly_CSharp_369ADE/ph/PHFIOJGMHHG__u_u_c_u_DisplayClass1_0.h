#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHFIOJGMHHG_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD38CB10)
#define PHFIOJGMHHG_U_U_C_U_DISPLAYCLASS1_0_ONASYNCEXECUTEIMPLEMENT_G_ONFINISH_0_OFFSET UNITYSDK_OFFSET(0xD38CB20)
#define PHFIOJGMHHG_U_U_C_U_DISPLAYCLASS1_0_ONASYNCEXECUTEIMPLEMENT_B_1_OFFSET UNITYSDK_OFFSET(0xD38CB30)

namespace offsets {
struct PHFIOJGMHHG__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51720u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_player = 0x10u;
    static constexpr ::std::size_t kField_finished = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD38CB10u;
    static constexpr ::std::uintptr_t kRva_u_u_OnAsyncExecuteImplement_g_u_OnFinish_0 = 0xD38CB20u;
    static constexpr ::std::uintptr_t kRva_u_u_OnAsyncExecuteImplement_b_u_1 = 0xD38CB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHFIOJGMHHG__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 51720u;
#pragma pack(push, 1)
class PHFIOJGMHHG__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ManaVideoPlayer* player; // 0x10
    ::System::Boolean finished; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD38CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHFIOJGMHHG_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHFIOJGMHHG_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnAsyncExecuteImplement_g_u_OnFinish_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnAsyncExecuteImplement_g_u_OnFinish_0 { static constexpr ::std::uintptr_t rva = 0xD38CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnAsyncExecuteImplement>g__OnFinish|0"; using Fn = Fn_u_u_OnAsyncExecuteImplement_g_u_OnFinish_0; };
    ::System::Void u_u_OnAsyncExecuteImplement_g_u_OnFinish_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHFIOJGMHHG_U_U_C_U_DISPLAYCLASS1_0_ONASYNCEXECUTEIMPLEMENT_G_ONFINISH_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHFIOJGMHHG_U_U_C_U_DISPLAYCLASS1_0_ONASYNCEXECUTEIMPLEMENT_G_ONFINISH_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnAsyncExecuteImplement_b_u_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnAsyncExecuteImplement_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD38CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnAsyncExecuteImplement>b__1"; using Fn = Fn_u_u_OnAsyncExecuteImplement_b_u_1; };
    ::System::Boolean u_u_OnAsyncExecuteImplement_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHFIOJGMHHG_U_U_C_U_DISPLAYCLASS1_0_ONASYNCEXECUTEIMPLEMENT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHFIOJGMHHG_U_U_C_U_DISPLAYCLASS1_0_ONASYNCEXECUTEIMPLEMENT_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHFIOJGMHHG__u_u_c_u_DisplayClass1_0) == 0x20, "PHFIOJGMHHG__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(PHFIOJGMHHG__u_u_c_u_DisplayClass1_0, player) == 0x10, "PHFIOJGMHHG__u_u_c_u_DisplayClass1_0.player offset mismatch");
static_assert(offsetof(PHFIOJGMHHG__u_u_c_u_DisplayClass1_0, finished) == 0x18, "PHFIOJGMHHG__u_u_c_u_DisplayClass1_0.finished offset mismatch");
UNITYSDK_DIAG_POP
