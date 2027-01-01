#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EMOBLENDSHAPESCONFIG_BLENDSHAPESCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE143C40)

namespace RPG::Client {
namespace offsets {
struct EmoBlendShapesConfig__BlendShapesConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62458u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_paramList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE143C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBlendShapesConfig__BlendShapesConfig_TypeDefinitionIndex = 62458u;
#pragma pack(push, 1)
class EmoBlendShapesConfig__BlendShapesConfig : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::Il2CppArray<::RPG::Client::EmoBlendShapesConfig__BlendShapeParam*>* paramList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE143C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOBLENDSHAPESCONFIG_BLENDSHAPESCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOBLENDSHAPESCONFIG_BLENDSHAPESCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBlendShapesConfig__BlendShapesConfig) == 0x20, "EmoBlendShapesConfig__BlendShapesConfig size mismatch");
static_assert(offsetof(EmoBlendShapesConfig__BlendShapesConfig, name) == 0x10, "EmoBlendShapesConfig__BlendShapesConfig.name offset mismatch");
static_assert(offsetof(EmoBlendShapesConfig__BlendShapesConfig, paramList) == 0x18, "EmoBlendShapesConfig__BlendShapesConfig.paramList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
