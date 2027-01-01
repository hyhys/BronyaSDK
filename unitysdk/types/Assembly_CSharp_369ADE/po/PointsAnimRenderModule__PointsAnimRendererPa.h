#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"

#define RPG_CLIENT_POINTSANIMRENDERMODULE_POINTSANIMRENDERERPACKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0531E0)
#define RPG_CLIENT_POINTSANIMRENDERMODULE_POINTSANIMRENDERERPACKAGE_JALJLLCDHHL_OFFSET UNITYSDK_OFFSET(0xF0532B0)
#define RPG_CLIENT_POINTSANIMRENDERMODULE_POINTSANIMRENDERERPACKAGE_NLDLLPECLCH_OFFSET UNITYSDK_OFFSET(0xF052FF0)

namespace RPG::Client {
namespace offsets {
struct PointsAnimRenderModule__PointsAnimRendererPackage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73821u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mesh = 0x10u;
    static constexpr ::std::size_t kField_Materials = 0x18u;
    static constexpr ::std::size_t kField_RenderingLayerMask = 0x20u;
    static constexpr ::std::size_t kField_LocalTransform = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0531E0u;
    static constexpr ::std::uintptr_t kRva_JALJLLCDHHL = 0xF0532B0u;
    static constexpr ::std::uintptr_t kRva_NLDLLPECLCH = 0xF052FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointsAnimRenderModule__PointsAnimRendererPackage_TypeDefinitionIndex = 73821u;
#pragma pack(push, 1)
class PointsAnimRenderModule__PointsAnimRendererPackage : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* Mesh; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* Materials; // 0x18
    ::System::UInt32 RenderingLayerMask; // 0x20
    ::RPG::Client::TAUtils::SimpleTransform LocalTransform; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0531E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMRENDERMODULE_POINTSANIMRENDERERPACKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMRENDERMODULE_POINTSANIMRENDERERPACKAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JALJLLCDHHL = ::System::Boolean (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_JALJLLCDHHL { static constexpr ::std::uintptr_t rva = 0xF0532B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALJLLCDHHL"; using Fn = Fn_JALJLLCDHHL; };
    ::System::Boolean JALJLLCDHHL(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMRENDERMODULE_POINTSANIMRENDERERPACKAGE_JALJLLCDHHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMRENDERMODULE_POINTSANIMRENDERERPACKAGE_JALJLLCDHHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLDLLPECLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLPECLCH { static constexpr ::std::uintptr_t rva = 0xF052FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLPECLCH"; using Fn = Fn_NLDLLPECLCH; };
    ::System::Boolean NLDLLPECLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMRENDERMODULE_POINTSANIMRENDERERPACKAGE_NLDLLPECLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMRENDERMODULE_POINTSANIMRENDERERPACKAGE_NLDLLPECLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointsAnimRenderModule__PointsAnimRendererPackage) == 0x48, "PointsAnimRenderModule__PointsAnimRendererPackage size mismatch");
static_assert(offsetof(PointsAnimRenderModule__PointsAnimRendererPackage, Mesh) == 0x10, "PointsAnimRenderModule__PointsAnimRendererPackage.Mesh offset mismatch");
static_assert(offsetof(PointsAnimRenderModule__PointsAnimRendererPackage, Materials) == 0x18, "PointsAnimRenderModule__PointsAnimRendererPackage.Materials offset mismatch");
static_assert(offsetof(PointsAnimRenderModule__PointsAnimRendererPackage, RenderingLayerMask) == 0x20, "PointsAnimRenderModule__PointsAnimRendererPackage.RenderingLayerMask offset mismatch");
static_assert(offsetof(PointsAnimRenderModule__PointsAnimRendererPackage, LocalTransform) == 0x24, "PointsAnimRenderModule__PointsAnimRendererPackage.LocalTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
