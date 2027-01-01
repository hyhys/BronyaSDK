#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialPropertyAnimBehavior__MaterialProper.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialPropertyAnimBehavior__MaterialProper_1D07D21F.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialPropertyAnimBehavior__MaterialProper_FF8BA782.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_MATERIALPROPERTYCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E9E10)

namespace RPG::Client {
namespace offsets {
struct MaterialPropertyAnimBehavior__MaterialPropertyContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73915u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0x10u;
    static constexpr ::std::size_t kField_MatIndex = 0x18u;
    static constexpr ::std::size_t kField_MatProperty = 0x1Cu;
    static constexpr ::std::size_t kField_PropertyType = 0x20u;
    static constexpr ::std::size_t kField_ValueMode = 0x24u;
    static constexpr ::std::size_t kField_SpeedInitialized = 0x28u;
    static constexpr ::std::size_t kField_OriginFloat = 0x2Cu;
    static constexpr ::std::size_t kField_OriginVector = 0x30u;
    static constexpr ::std::size_t kField_CurrentFloat = 0x40u;
    static constexpr ::std::size_t kField_CurrentVector = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E9E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialPropertyAnimBehavior__MaterialPropertyContent_TypeDefinitionIndex = 73915u;
#pragma pack(push, 1)
class MaterialPropertyAnimBehavior__MaterialPropertyContent : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* Renderer; // 0x10
    ::System::UInt32 MatIndex; // 0x18
    ::RPG::Client::MaterialPropertyAnimBehavior__MaterialProperty MatProperty; // 0x1C
    ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyType PropertyType; // 0x20
    ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyValueMode ValueMode; // 0x24
    ::System::Boolean SpeedInitialized; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single OriginFloat; // 0x2C
    ::UnityEngine::Vector4 OriginVector; // 0x30
    ::System::Single CurrentFloat; // 0x40
    ::UnityEngine::Vector4 CurrentVector; // 0x44
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_MATERIALPROPERTYCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_MATERIALPROPERTYCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialPropertyAnimBehavior__MaterialPropertyContent) == 0x58, "MaterialPropertyAnimBehavior__MaterialPropertyContent size mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, Renderer) == 0x10, "MaterialPropertyAnimBehavior__MaterialPropertyContent.Renderer offset mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, MatIndex) == 0x18, "MaterialPropertyAnimBehavior__MaterialPropertyContent.MatIndex offset mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, MatProperty) == 0x1C, "MaterialPropertyAnimBehavior__MaterialPropertyContent.MatProperty offset mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, PropertyType) == 0x20, "MaterialPropertyAnimBehavior__MaterialPropertyContent.PropertyType offset mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, ValueMode) == 0x24, "MaterialPropertyAnimBehavior__MaterialPropertyContent.ValueMode offset mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, SpeedInitialized) == 0x28, "MaterialPropertyAnimBehavior__MaterialPropertyContent.SpeedInitialized offset mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, OriginFloat) == 0x2C, "MaterialPropertyAnimBehavior__MaterialPropertyContent.OriginFloat offset mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, OriginVector) == 0x30, "MaterialPropertyAnimBehavior__MaterialPropertyContent.OriginVector offset mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, CurrentFloat) == 0x40, "MaterialPropertyAnimBehavior__MaterialPropertyContent.CurrentFloat offset mismatch");
static_assert(offsetof(MaterialPropertyAnimBehavior__MaterialPropertyContent, CurrentVector) == 0x44, "MaterialPropertyAnimBehavior__MaterialPropertyContent.CurrentVector offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
