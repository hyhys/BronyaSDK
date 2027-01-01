#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF1F4900)

namespace RPG::Client::Prop {
namespace offsets {
struct WolfBroPuzzleBoard__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83334u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bullet = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1F4900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroPuzzleBoard__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 83334u;
#pragma pack(push, 1)
class WolfBroPuzzleBoard__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* bullet; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1F4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WOLFBROPUZZLEBOARD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroPuzzleBoard__u_u_c_u_DisplayClass9_0) == 0x18, "WolfBroPuzzleBoard__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(WolfBroPuzzleBoard__u_u_c_u_DisplayClass9_0, bullet) == 0x10, "WolfBroPuzzleBoard__u_u_c_u_DisplayClass9_0.bullet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
