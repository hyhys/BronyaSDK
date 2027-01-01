#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC061E70)

namespace offsets {
struct JEKAHBPEMCH__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80286u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectEntityDict = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_needRefresh = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC061E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKAHBPEMCH__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 80286u;
#pragma pack(push, 1)
class JEKAHBPEMCH__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::FiveDimEffectItem*, ::UnityEngine::GameObject*>* effectEntityDict; // 0x10
    ::System::Action* callback; // 0x18
    ::System::Boolean needRefresh; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC061E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKAHBPEMCH__u_u_c_u_DisplayClass47_0) == 0x28, "JEKAHBPEMCH__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass47_0, effectEntityDict) == 0x10, "JEKAHBPEMCH__u_u_c_u_DisplayClass47_0.effectEntityDict offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass47_0, callback) == 0x18, "JEKAHBPEMCH__u_u_c_u_DisplayClass47_0.callback offset mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass47_0, needRefresh) == 0x20, "JEKAHBPEMCH__u_u_c_u_DisplayClass47_0.needRefresh offset mismatch");
UNITYSDK_DIAG_POP
