#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D2740)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYMAPPING_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xE0D18B0)

namespace RPG::Client {
namespace offsets {
struct Effect_TransformToMaterialBehavior__TransformPropertyMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73774u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_properties = 0x10u;
    static constexpr ::std::size_t kField_rendererSlots = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D2740u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xE0D18B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TransformToMaterialBehavior__TransformPropertyMapping_TypeDefinitionIndex = 73774u;
#pragma pack(push, 1)
class Effect_TransformToMaterialBehavior__TransformPropertyMapping : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Effect_TransformToMaterialBehavior__TransformProperty*>* properties; // 0x10
    ::Il2CppList<::RPG::Client::TAUtils::RendererSlots*>* rendererSlots; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xE0D18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYMAPPING_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYMAPPING_PKADDEPKJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TransformToMaterialBehavior__TransformPropertyMapping) == 0x20, "Effect_TransformToMaterialBehavior__TransformPropertyMapping size mismatch");
static_assert(offsetof(Effect_TransformToMaterialBehavior__TransformPropertyMapping, properties) == 0x10, "Effect_TransformToMaterialBehavior__TransformPropertyMapping.properties offset mismatch");
static_assert(offsetof(Effect_TransformToMaterialBehavior__TransformPropertyMapping, rendererSlots) == 0x18, "Effect_TransformToMaterialBehavior__TransformPropertyMapping.rendererSlots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
