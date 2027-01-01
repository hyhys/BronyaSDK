#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CONSTELLATIONEFFECTGROUP_CONSTELLATIONANCHOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF59D180)

namespace offsets {
struct ConstellationEffectGroup__ConstellationAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49205u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Anchor = 0x10u;
    static constexpr ::std::size_t kField_Scale = 0x18u;
    static constexpr ::std::size_t kField_MoveRadii = 0x1Cu;
    static constexpr ::std::size_t kField_MoveSpeed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF59D180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstellationEffectGroup__ConstellationAnchor_TypeDefinitionIndex = 49205u;
#pragma pack(push, 1)
class ConstellationEffectGroup__ConstellationAnchor : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Anchor; // 0x10
    ::System::Single Scale; // 0x18
    ::System::Single MoveRadii; // 0x1C
    ::System::Single MoveSpeed; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF59D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_CONSTELLATIONANCHOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_CONSTELLATIONANCHOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstellationEffectGroup__ConstellationAnchor) == 0x28, "ConstellationEffectGroup__ConstellationAnchor size mismatch");
static_assert(offsetof(ConstellationEffectGroup__ConstellationAnchor, Anchor) == 0x10, "ConstellationEffectGroup__ConstellationAnchor.Anchor offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__ConstellationAnchor, Scale) == 0x18, "ConstellationEffectGroup__ConstellationAnchor.Scale offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__ConstellationAnchor, MoveRadii) == 0x1C, "ConstellationEffectGroup__ConstellationAnchor.MoveRadii offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__ConstellationAnchor, MoveSpeed) == 0x20, "ConstellationEffectGroup__ConstellationAnchor.MoveSpeed offset mismatch");
UNITYSDK_DIAG_POP
