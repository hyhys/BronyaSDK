#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvCallbackCurveType.h"

#define ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4CURVEPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17042CE0)
#define ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4CURVEPROPERTYDATA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x17042BB0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct LayoutVector4CurvePropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51310u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callbackCurveType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17042CE0u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x17042BB0u;
    static constexpr int kSlot_FCMDLFKMBMH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutVector4CurvePropertyData_TypeDefinitionIndex = 51310u;
#pragma pack(push, 1)
class LayoutVector4CurvePropertyData : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::EnviromentSystemV2Space::EnvCallbackCurveType callbackCurveType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17042CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4CURVEPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4CURVEPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x17042BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    ::GGJFAFONDHN* FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4CURVEPROPERTYDATA_FCMDLFKMBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4CURVEPROPERTYDATA_FCMDLFKMBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_FCMDLFKMBMH() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutVector4CurvePropertyData) == 0x48, "LayoutVector4CurvePropertyData size mismatch");
static_assert(offsetof(LayoutVector4CurvePropertyData, callbackCurveType) == 0x40, "LayoutVector4CurvePropertyData.callbackCurveType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
