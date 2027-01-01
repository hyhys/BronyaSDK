#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_MBITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE57360)

namespace RPG::Client {
namespace offsets {
struct CommonEffectMaterialBlock__MBItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73577u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0x10u;
    static constexpr ::std::size_t kField_MaterialIndex = 0x18u;
    static constexpr ::std::size_t kField_Material = 0x20u;
    static constexpr ::std::size_t kField_OriginData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE57360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonEffectMaterialBlock__MBItem_TypeDefinitionIndex = 73577u;
#pragma pack(push, 1)
class CommonEffectMaterialBlock__MBItem : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* Renderer; // 0x10
    ::System::Int32 MaterialIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Material* Material; // 0x20
    ::Il2CppObject* OriginData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE57360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_MBITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_MBITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonEffectMaterialBlock__MBItem) == 0x30, "CommonEffectMaterialBlock__MBItem size mismatch");
static_assert(offsetof(CommonEffectMaterialBlock__MBItem, Renderer) == 0x10, "CommonEffectMaterialBlock__MBItem.Renderer offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock__MBItem, MaterialIndex) == 0x18, "CommonEffectMaterialBlock__MBItem.MaterialIndex offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock__MBItem, Material) == 0x20, "CommonEffectMaterialBlock__MBItem.Material offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock__MBItem, OriginData) == 0x28, "CommonEffectMaterialBlock__MBItem.OriginData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
