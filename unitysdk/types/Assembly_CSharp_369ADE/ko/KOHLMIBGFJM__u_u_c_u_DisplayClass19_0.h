#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FC2F0)
#define KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS19_0_CONTINUECURRENTLEVELASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC4FDBB0)

namespace offsets {
struct KOHLMIBGFJM__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86066u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_levelID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4FC2F0u;
    static constexpr ::std::uintptr_t kRva_m_ContinueCurrentLevelAsync_b_u_0 = 0xC4FDBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOHLMIBGFJM__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 86066u;
#pragma pack(push, 1)
class KOHLMIBGFJM__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::KOHLMIBGFJM* u_u_4_u_this; // 0x10
    ::System::UInt32 levelID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4FC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ContinueCurrentLevelAsync_b_u_0 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_ContinueCurrentLevelAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4FDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ContinueCurrentLevelAsync>b__0"; using Fn = Fn_m_ContinueCurrentLevelAsync_b_u_0; };
    ::Il2CppObject* m_ContinueCurrentLevelAsync_b_u_0(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS19_0_CONTINUECURRENTLEVELASYNC_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHLMIBGFJM_U_U_C_U_DISPLAYCLASS19_0_CONTINUECURRENTLEVELASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOHLMIBGFJM__u_u_c_u_DisplayClass19_0) == 0x20, "KOHLMIBGFJM__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x10, "KOHLMIBGFJM__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KOHLMIBGFJM__u_u_c_u_DisplayClass19_0, levelID) == 0x18, "KOHLMIBGFJM__u_u_c_u_DisplayClass19_0.levelID offset mismatch");
UNITYSDK_DIAG_POP
