#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7E3CA0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS19_0_LOAD_B_0_OFFSET UNITYSDK_OFFSET(0xE7E3FC0)

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82810u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_sourcePosition = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7E3CA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Load_b_u_0 = 0xE7E3FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 82810u;
#pragma pack(push, 1)
class BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingLineEffectController* u_u_4_u_this; // 0x10
    ::UnityEngine::Vector3 sourcePosition; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7E3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Load_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_u_u_Load_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7E3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Load>b__0"; using Fn = Fn_u_u_Load_b_u_0; };
    ::System::Void u_u_Load_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS19_0_LOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGLINEEFFECTCONTROLLER_U_U_C_U_DISPLAYCLASS19_0_LOAD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0) == 0x28, "BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x10, "BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0, sourcePosition) == 0x18, "BangbooVsChenlingLineEffectController__u_u_c_u_DisplayClass19_0.sourcePosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::BangbooVsChenling
