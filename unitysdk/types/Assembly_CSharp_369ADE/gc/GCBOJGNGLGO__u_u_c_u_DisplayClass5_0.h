#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCBOJGNGLGO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x173DAA20)
#define GCBOJGNGLGO_U_U_C_U_DISPLAYCLASS5_0_SHOWWORLDFINISHTOAST_B_0_OFFSET UNITYSDK_OFFSET(0x173DAAC0)

namespace offsets {
struct GCBOJGNGLGO__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70104u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isShowAfterReconnect = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173DAA20u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowWorldFinishToast_b_u_0 = 0x173DAAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCBOJGNGLGO__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 70104u;
#pragma pack(push, 1)
class GCBOJGNGLGO__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::GCBOJGNGLGO* u_u_4_u_this; // 0x10
    ::System::Boolean isShowAfterReconnect; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173DAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowWorldFinishToast_b_u_0 = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowWorldFinishToast_b_u_0 { static constexpr ::std::uintptr_t rva = 0x173DAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowWorldFinishToast>b__0"; using Fn = Fn_u_u_ShowWorldFinishToast_b_u_0; };
    ::RPG::Client::Promises::Promise* u_u_ShowWorldFinishToast_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_U_U_C_U_DISPLAYCLASS5_0_SHOWWORLDFINISHTOAST_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_U_U_C_U_DISPLAYCLASS5_0_SHOWWORLDFINISHTOAST_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCBOJGNGLGO__u_u_c_u_DisplayClass5_0) == 0x20, "GCBOJGNGLGO__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(GCBOJGNGLGO__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "GCBOJGNGLGO__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GCBOJGNGLGO__u_u_c_u_DisplayClass5_0, isShowAfterReconnect) == 0x18, "GCBOJGNGLGO__u_u_c_u_DisplayClass5_0.isShowAfterReconnect offset mismatch");
UNITYSDK_DIAG_POP
