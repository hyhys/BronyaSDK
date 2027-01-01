#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_SPVC_CTOR_OFFSET UNITYSDK_OFFSET(0xF9623D0)

namespace RPG::Editor {
namespace offsets {
struct ShaderPassVarientCollection__SPVC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54226u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShaderName = 0x10u;
    static constexpr ::std::size_t kField_Varients = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9623D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderPassVarientCollection__SPVC_TypeDefinitionIndex = 54226u;
#pragma pack(push, 1)
class ShaderPassVarientCollection__SPVC : public ::Il2CppObject {
public:
    ::System::String* ShaderName; // 0x10
    ::Il2CppList<::System::String*>* Varients; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9623D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_SPVC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_SPVC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderPassVarientCollection__SPVC) == 0x20, "ShaderPassVarientCollection__SPVC size mismatch");
static_assert(offsetof(ShaderPassVarientCollection__SPVC, ShaderName) == 0x10, "ShaderPassVarientCollection__SPVC.ShaderName offset mismatch");
static_assert(offsetof(ShaderPassVarientCollection__SPVC, Varients) == 0x18, "ShaderPassVarientCollection__SPVC.Varients offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
