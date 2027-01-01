#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvCallbackCurveType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropertyDataBase.h"

#define ENVIROMENTSYSTEMV2SPACE_INTCURVEPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17040F10)
#define ENVIROMENTSYSTEMV2SPACE_INTCURVEPROPERTYDATA_EIOEKCFAIMG_OFFSET UNITYSDK_OFFSET(0x17040CC0)
#define ENVIROMENTSYSTEMV2SPACE_INTCURVEPROPERTYDATA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x17040D30)

namespace EnviromentSystemV2Space {
namespace offsets {
struct IntCurvePropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51334u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_times = 0x28u;
    static constexpr ::std::size_t kField_paths = 0x30u;
    static constexpr ::std::size_t kField_callbackCurveType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17040F10u;
    static constexpr ::std::uintptr_t kRva_EIOEKCFAIMG = 0x17040CC0u;
    static constexpr int kSlot_EIOEKCFAIMG = 4;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x17040D30u;
    static constexpr int kSlot_FCMDLFKMBMH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntCurvePropertyData_TypeDefinitionIndex = 51334u;
#pragma pack(push, 1)
class IntCurvePropertyData : public ::EnviromentSystemV2Space::PropertyDataBase {
public:
    ::Il2CppList<::System::Single>* times; // 0x28
    ::Il2CppList<::System::Int32>* paths; // 0x30
    ::EnviromentSystemV2Space::EnvCallbackCurveType callbackCurveType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17040F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_INTCURVEPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_INTCURVEPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIOEKCFAIMG = ::System::Boolean (*)(void*, ::EnviromentSystemV2Space::PropertyDataBase*, const ::MethodInfo*);
    struct Hook_EIOEKCFAIMG { static constexpr ::std::uintptr_t rva = 0x17040CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EIOEKCFAIMG"; using Fn = Fn_EIOEKCFAIMG; };
    ::System::Boolean EIOEKCFAIMG(::EnviromentSystemV2Space::PropertyDataBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_INTCURVEPROPERTYDATA_EIOEKCFAIMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EnviromentSystemV2Space::PropertyDataBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_INTCURVEPROPERTYDATA_EIOEKCFAIMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EIOEKCFAIMG(::EnviromentSystemV2Space::PropertyDataBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FCMDLFKMBMH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x17040D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    ::GGJFAFONDHN* FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_INTCURVEPROPERTYDATA_FCMDLFKMBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_INTCURVEPROPERTYDATA_FCMDLFKMBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_FCMDLFKMBMH() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntCurvePropertyData) == 0x40, "IntCurvePropertyData size mismatch");
static_assert(offsetof(IntCurvePropertyData, times) == 0x28, "IntCurvePropertyData.times offset mismatch");
static_assert(offsetof(IntCurvePropertyData, paths) == 0x30, "IntCurvePropertyData.paths offset mismatch");
static_assert(offsetof(IntCurvePropertyData, callbackCurveType) == 0x38, "IntCurvePropertyData.callbackCurveType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
