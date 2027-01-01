#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFJKLLCCABF_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162EB970)
#define EFJKLLCCABF_U_U_C_U_DISPLAYCLASS17_0_CREATEALLYPLAYER_B_0_OFFSET UNITYSDK_OFFSET(0x162EBE50)

namespace offsets {
struct EFJKLLCCABF__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62854u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_allyPlayerId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162EB970u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateAllyPlayer_b_u_0 = 0x162EBE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFJKLLCCABF__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 62854u;
#pragma pack(push, 1)
class EFJKLLCCABF__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::UInt32 allyPlayerId; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162EB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKLLCCABF_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKLLCCABF_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateAllyPlayer_b_u_0 = ::System::Boolean (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_u_u_CreateAllyPlayer_b_u_0 { static constexpr ::std::uintptr_t rva = 0x162EBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateAllyPlayer>b__0"; using Fn = Fn_u_u_CreateAllyPlayer_b_u_0; };
    ::System::Boolean u_u_CreateAllyPlayer_b_u_0(::LMLNNHKJEIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJKLLCCABF_U_U_C_U_DISPLAYCLASS17_0_CREATEALLYPLAYER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJKLLCCABF_U_U_C_U_DISPLAYCLASS17_0_CREATEALLYPLAYER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFJKLLCCABF__u_u_c_u_DisplayClass17_0) == 0x18, "EFJKLLCCABF__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(EFJKLLCCABF__u_u_c_u_DisplayClass17_0, allyPlayerId) == 0x10, "EFJKLLCCABF__u_u_c_u_DisplayClass17_0.allyPlayerId offset mismatch");
UNITYSDK_DIAG_POP
