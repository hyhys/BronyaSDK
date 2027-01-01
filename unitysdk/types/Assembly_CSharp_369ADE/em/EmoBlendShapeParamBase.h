#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EMOBLENDSHAPEPARAMBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE143640)
#define RPG_CLIENT_EMOBLENDSHAPEPARAMBASE_GET_BLENDSHAPENAMES_OFFSET UNITYSDK_OFFSET(0xE143650)

namespace RPG::Client {
namespace offsets {
struct EmoBlendShapeParamBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74342u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_controller = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE143640u;
    static constexpr ::std::uintptr_t kRva_get_BlendShapeNames = 0xE143650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBlendShapeParamBase_TypeDefinitionIndex = 74342u;
#pragma pack(push, 1)
class EmoBlendShapeParamBase : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEmoBlendShapesController* controller; // 0x10
    ::System::String* name; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE143640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOBLENDSHAPEPARAMBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOBLENDSHAPEPARAMBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlendShapeNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendShapeNames { static constexpr ::std::uintptr_t rva = 0xE143650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendShapeNames"; using Fn = Fn_get_BlendShapeNames; };
    ::Il2CppArray<::System::String*>* get_BlendShapeNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOBLENDSHAPEPARAMBASE_GET_BLENDSHAPENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOBLENDSHAPEPARAMBASE_GET_BLENDSHAPENAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBlendShapeParamBase) == 0x20, "EmoBlendShapeParamBase size mismatch");
static_assert(offsetof(EmoBlendShapeParamBase, controller) == 0x10, "EmoBlendShapeParamBase.controller offset mismatch");
static_assert(offsetof(EmoBlendShapeParamBase, name) == 0x18, "EmoBlendShapeParamBase.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
