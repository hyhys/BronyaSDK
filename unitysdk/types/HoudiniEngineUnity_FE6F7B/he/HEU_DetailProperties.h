#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_DETAILPROPERTIES_CTOR_OFFSET UNITYSDK_OFFSET(0x1D885F90)
#define HOUDINIENGINEUNITY_HEU_DETAILPROPERTIES_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D885E00)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_DetailProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__detailDensity = 0x10u;
    static constexpr ::std::size_t kField__detailResolutionPerPatch = 0x14u;
    static constexpr ::std::size_t kField__detailDistance = 0x18u;
    static constexpr ::std::size_t kField__detailResolution = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D885F90u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D885E00u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_DetailProperties_TypeDefinitionIndex = 42406u;
#pragma pack(push, 1)
class HEU_DetailProperties : public ::Il2CppObject {
public:
    ::System::Single _detailDensity; // 0x10
    ::System::Int32 _detailResolutionPerPatch; // 0x14
    ::System::Single _detailDistance; // 0x18
    ::System::Int32 _detailResolution; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D885F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_DETAILPROPERTIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_DETAILPROPERTIES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_DetailProperties*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D885E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_DetailProperties* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_DETAILPROPERTIES_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_DetailProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_DETAILPROPERTIES_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_DetailProperties* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_DetailProperties) == 0x20, "HEU_DetailProperties size mismatch");
static_assert(offsetof(HEU_DetailProperties, _detailDensity) == 0x10, "HEU_DetailProperties._detailDensity offset mismatch");
static_assert(offsetof(HEU_DetailProperties, _detailResolutionPerPatch) == 0x14, "HEU_DetailProperties._detailResolutionPerPatch offset mismatch");
static_assert(offsetof(HEU_DetailProperties, _detailDistance) == 0x18, "HEU_DetailProperties._detailDistance offset mismatch");
static_assert(offsetof(HEU_DetailProperties, _detailResolution) == 0x1C, "HEU_DetailProperties._detailResolution offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
