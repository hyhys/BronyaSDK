#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC063460)

namespace offsets {
struct JEKAHBPEMCH__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80288u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectEntityDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC063460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKAHBPEMCH__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 80288u;
#pragma pack(push, 1)
class JEKAHBPEMCH__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::FiveDimEffectItem*, ::UnityEngine::GameObject*>* effectEntityDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC063460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKAHBPEMCH_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKAHBPEMCH__u_u_c_u_DisplayClass53_0) == 0x18, "JEKAHBPEMCH__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(JEKAHBPEMCH__u_u_c_u_DisplayClass53_0, effectEntityDict) == 0x10, "JEKAHBPEMCH__u_u_c_u_DisplayClass53_0.effectEntityDict offset mismatch");
UNITYSDK_DIAG_POP
