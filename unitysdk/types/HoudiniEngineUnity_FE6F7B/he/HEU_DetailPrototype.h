#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define HOUDINIENGINEUNITY_HEU_DETAILPROTOTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D885FA0)
#define HOUDINIENGINEUNITY_HEU_DETAILPROTOTYPE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D886070)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_DetailPrototype_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42407u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__prototypeTexture = 0x10u;
    static constexpr ::std::size_t kField__prototypePrefab = 0x18u;
    static constexpr ::std::size_t kField__healthyColor = 0x20u;
    static constexpr ::std::size_t kField__minHeight = 0x30u;
    static constexpr ::std::size_t kField__maxWidth = 0x34u;
    static constexpr ::std::size_t kField__dryColor = 0x38u;
    static constexpr ::std::size_t kField__bendFactor = 0x48u;
    static constexpr ::std::size_t kField__minWidth = 0x4Cu;
    static constexpr ::std::size_t kField__maxHeight = 0x50u;
    static constexpr ::std::size_t kField__renderMode = 0x54u;
    static constexpr ::std::size_t kField__noiseSpread = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D885FA0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D886070u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_DetailPrototype_TypeDefinitionIndex = 42407u;
#pragma pack(push, 1)
class HEU_DetailPrototype : public ::Il2CppObject {
public:
    ::System::String* _prototypeTexture; // 0x10
    ::System::String* _prototypePrefab; // 0x18
    ::UnityEngine::Color _healthyColor; // 0x20
    ::System::Single _minHeight; // 0x30
    ::System::Single _maxWidth; // 0x34
    ::UnityEngine::Color _dryColor; // 0x38
    ::System::Single _bendFactor; // 0x48
    ::System::Single _minWidth; // 0x4C
    ::System::Single _maxHeight; // 0x50
    ::System::Int32 _renderMode; // 0x54
    ::System::Single _noiseSpread; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D885FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_DETAILPROTOTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_DETAILPROTOTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_DetailPrototype*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D886070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_DetailPrototype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_DETAILPROTOTYPE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_DetailPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_DETAILPROTOTYPE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_DetailPrototype* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_DetailPrototype) == 0x60, "HEU_DetailPrototype size mismatch");
static_assert(offsetof(HEU_DetailPrototype, _prototypeTexture) == 0x10, "HEU_DetailPrototype._prototypeTexture offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _prototypePrefab) == 0x18, "HEU_DetailPrototype._prototypePrefab offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _healthyColor) == 0x20, "HEU_DetailPrototype._healthyColor offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _minHeight) == 0x30, "HEU_DetailPrototype._minHeight offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _maxWidth) == 0x34, "HEU_DetailPrototype._maxWidth offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _dryColor) == 0x38, "HEU_DetailPrototype._dryColor offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _bendFactor) == 0x48, "HEU_DetailPrototype._bendFactor offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _minWidth) == 0x4C, "HEU_DetailPrototype._minWidth offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _maxHeight) == 0x50, "HEU_DetailPrototype._maxHeight offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _renderMode) == 0x54, "HEU_DetailPrototype._renderMode offset mismatch");
static_assert(offsetof(HEU_DetailPrototype, _noiseSpread) == 0x58, "HEU_DetailPrototype._noiseSpread offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
