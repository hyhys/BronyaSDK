#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOGINIGBLGN_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA841C0)
#define MOGINIGBLGN_U_U_C_U_DISPLAYCLASS10_0_HASFINISHEDUNLOCKLEVEL_B_0_OFFSET UNITYSDK_OFFSET(0xCA843B0)

namespace offsets {
struct MOGINIGBLGN__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86103u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_unlockNodeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA841C0u;
    static constexpr ::std::uintptr_t kRva_u_u_HasFinishedUnlockLevel_b_u_0 = 0xCA843B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGINIGBLGN__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 86103u;
#pragma pack(push, 1)
class MOGINIGBLGN__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::System::UInt32 unlockNodeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA841C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HasFinishedUnlockLevel_b_u_0 = ::System::Boolean (*)(void*, ::EIBAKIABDPL*, const ::MethodInfo*);
    struct Hook_u_u_HasFinishedUnlockLevel_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA843B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HasFinishedUnlockLevel>b__0"; using Fn = Fn_u_u_HasFinishedUnlockLevel_b_u_0; };
    ::System::Boolean u_u_HasFinishedUnlockLevel_b_u_0(::EIBAKIABDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGINIGBLGN_U_U_C_U_DISPLAYCLASS10_0_HASFINISHEDUNLOCKLEVEL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EIBAKIABDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGINIGBLGN_U_U_C_U_DISPLAYCLASS10_0_HASFINISHEDUNLOCKLEVEL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOGINIGBLGN__u_u_c_u_DisplayClass10_0) == 0x20, "MOGINIGBLGN__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(MOGINIGBLGN__u_u_c_u_DisplayClass10_0, u_u_9_u_0) == 0x10, "MOGINIGBLGN__u_u_c_u_DisplayClass10_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(MOGINIGBLGN__u_u_c_u_DisplayClass10_0, unlockNodeID) == 0x18, "MOGINIGBLGN__u_u_c_u_DisplayClass10_0.unlockNodeID offset mismatch");
UNITYSDK_DIAG_POP
