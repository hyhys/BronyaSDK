#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJJKDGFODDL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD3DA000)
#define PJJKDGFODDL_U_U_C_U_DISPLAYCLASS27_0_SHOWSELFSLOT_B_0_OFFSET UNITYSDK_OFFSET(0xD3DB730)

namespace offsets {
struct PJJKDGFODDL__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79210u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_profile = 0x18u;
    static constexpr ::std::size_t kField_baseName = 0x20u;
    static constexpr ::std::size_t kField_summonUnitId = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3DA000u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowSelfSlot_b_u_0 = 0xD3DB730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJKDGFODDL__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 79210u;
#pragma pack(push, 1)
class PJJKDGFODDL__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::PJJKDGFODDL* u_u_4_u_this; // 0x10
    ::PJJKDGFODDL__PDEJOLMNLEJ* profile; // 0x18
    ::System::String* baseName; // 0x20
    ::System::UInt32 summonUnitId; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3DA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJKDGFODDL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJKDGFODDL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowSelfSlot_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowSelfSlot_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD3DB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowSelfSlot>b__0"; using Fn = Fn_u_u_ShowSelfSlot_b_u_0; };
    ::System::Void u_u_ShowSelfSlot_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJKDGFODDL_U_U_C_U_DISPLAYCLASS27_0_SHOWSELFSLOT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJKDGFODDL_U_U_C_U_DISPLAYCLASS27_0_SHOWSELFSLOT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJKDGFODDL__u_u_c_u_DisplayClass27_0) == 0x30, "PJJKDGFODDL__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(PJJKDGFODDL__u_u_c_u_DisplayClass27_0, u_u_4_u_this) == 0x10, "PJJKDGFODDL__u_u_c_u_DisplayClass27_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PJJKDGFODDL__u_u_c_u_DisplayClass27_0, profile) == 0x18, "PJJKDGFODDL__u_u_c_u_DisplayClass27_0.profile offset mismatch");
static_assert(offsetof(PJJKDGFODDL__u_u_c_u_DisplayClass27_0, baseName) == 0x20, "PJJKDGFODDL__u_u_c_u_DisplayClass27_0.baseName offset mismatch");
static_assert(offsetof(PJJKDGFODDL__u_u_c_u_DisplayClass27_0, summonUnitId) == 0x28, "PJJKDGFODDL__u_u_c_u_DisplayClass27_0.summonUnitId offset mismatch");
UNITYSDK_DIAG_POP
