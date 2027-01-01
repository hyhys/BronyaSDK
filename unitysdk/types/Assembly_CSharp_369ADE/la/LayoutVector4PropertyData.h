#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4PROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17042DB0)
#define ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4PROPERTYDATA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x17042D00)

namespace EnviromentSystemV2Space {
namespace offsets {
struct LayoutVector4PropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51304u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useDim = 0x48u;
    static constexpr ::std::size_t kField_isColor = 0x4Cu;
    static constexpr ::std::size_t kField_HDRColor = 0x4Du;
    static constexpr ::std::size_t kField_linearColor = 0x4Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17042DB0u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x17042D00u;
    static constexpr int kSlot_FCMDLFKMBMH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutVector4PropertyData_TypeDefinitionIndex = 51304u;
#pragma pack(push, 1)
class LayoutVector4PropertyData : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x38];
    ::System::Int32 useDim; // 0x48
    ::System::Boolean isColor; // 0x4C
    ::System::Boolean HDRColor; // 0x4D
    ::System::Boolean linearColor; // 0x4E
    ::std::uint8_t _tail_pad_0x4F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17042DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4PROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4PROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x17042D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    ::GGJFAFONDHN* FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4PROPERTYDATA_FCMDLFKMBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LAYOUTVECTOR4PROPERTYDATA_FCMDLFKMBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_FCMDLFKMBMH() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutVector4PropertyData) == 0x50, "LayoutVector4PropertyData size mismatch");
static_assert(offsetof(LayoutVector4PropertyData, useDim) == 0x48, "LayoutVector4PropertyData.useDim offset mismatch");
static_assert(offsetof(LayoutVector4PropertyData, isColor) == 0x4C, "LayoutVector4PropertyData.isColor offset mismatch");
static_assert(offsetof(LayoutVector4PropertyData, HDRColor) == 0x4D, "LayoutVector4PropertyData.HDRColor offset mismatch");
static_assert(offsetof(LayoutVector4PropertyData, linearColor) == 0x4E, "LayoutVector4PropertyData.linearColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
