#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGIONOUTLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD45E10)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGIONOUTLINE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xFD45BB0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXREGIONOUTLINE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFD45DB0)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxRegionOutline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50883u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IANLCOHGLKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD45E10u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xFD45BB0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFD45DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxRegionOutline_TypeDefinitionIndex = 50883u;
#pragma pack(push, 1)
class WhiteBoxRegionOutline : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Mesh* IANLCOHGLKP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD45E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGIONOUTLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGIONOUTLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xFD45BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGIONOUTLINE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGIONOUTLINE_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFD45DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXREGIONOUTLINE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXREGIONOUTLINE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxRegionOutline) == 0x20, "WhiteBoxRegionOutline size mismatch");
static_assert(offsetof(WhiteBoxRegionOutline, IANLCOHGLKP) == 0x18, "WhiteBoxRegionOutline.IANLCOHGLKP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
