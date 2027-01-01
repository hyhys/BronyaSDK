#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_FACEINFO_LEGACY_CTOR_OFFSET UNITYSDK_OFFSET(0x2148D890)

namespace TMPro {
namespace offsets {
struct FaceInfo_Legacy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46475u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_PointSize = 0x18u;
    static constexpr ::std::size_t kField_Scale = 0x1Cu;
    static constexpr ::std::size_t kField_CharacterCount = 0x20u;
    static constexpr ::std::size_t kField_LineHeight = 0x24u;
    static constexpr ::std::size_t kField_Baseline = 0x28u;
    static constexpr ::std::size_t kField_Ascender = 0x2Cu;
    static constexpr ::std::size_t kField_CapHeight = 0x30u;
    static constexpr ::std::size_t kField_Descender = 0x34u;
    static constexpr ::std::size_t kField_CenterLine = 0x38u;
    static constexpr ::std::size_t kField_SuperscriptOffset = 0x3Cu;
    static constexpr ::std::size_t kField_SubscriptOffset = 0x40u;
    static constexpr ::std::size_t kField_SubSize = 0x44u;
    static constexpr ::std::size_t kField_Underline = 0x48u;
    static constexpr ::std::size_t kField_UnderlineThickness = 0x4Cu;
    static constexpr ::std::size_t kField_strikethrough = 0x50u;
    static constexpr ::std::size_t kField_strikethroughThickness = 0x54u;
    static constexpr ::std::size_t kField_TabWidth = 0x58u;
    static constexpr ::std::size_t kField_Padding = 0x5Cu;
    static constexpr ::std::size_t kField_AtlasWidth = 0x60u;
    static constexpr ::std::size_t kField_AtlasHeight = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2148D890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FaceInfo_Legacy_TypeDefinitionIndex = 46475u;
#pragma pack(push, 1)
class FaceInfo_Legacy : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::Single PointSize; // 0x18
    ::System::Single Scale; // 0x1C
    ::System::Int32 CharacterCount; // 0x20
    ::System::Single LineHeight; // 0x24
    ::System::Single Baseline; // 0x28
    ::System::Single Ascender; // 0x2C
    ::System::Single CapHeight; // 0x30
    ::System::Single Descender; // 0x34
    ::System::Single CenterLine; // 0x38
    ::System::Single SuperscriptOffset; // 0x3C
    ::System::Single SubscriptOffset; // 0x40
    ::System::Single SubSize; // 0x44
    ::System::Single Underline; // 0x48
    ::System::Single UnderlineThickness; // 0x4C
    ::System::Single strikethrough; // 0x50
    ::System::Single strikethroughThickness; // 0x54
    ::System::Single TabWidth; // 0x58
    ::System::Single Padding; // 0x5C
    ::System::Single AtlasWidth; // 0x60
    ::System::Single AtlasHeight; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2148D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_FACEINFO_LEGACY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_FACEINFO_LEGACY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FaceInfo_Legacy) == 0x68, "FaceInfo_Legacy size mismatch");
static_assert(offsetof(FaceInfo_Legacy, Name) == 0x10, "FaceInfo_Legacy.Name offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, PointSize) == 0x18, "FaceInfo_Legacy.PointSize offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, Scale) == 0x1C, "FaceInfo_Legacy.Scale offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, CharacterCount) == 0x20, "FaceInfo_Legacy.CharacterCount offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, LineHeight) == 0x24, "FaceInfo_Legacy.LineHeight offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, Baseline) == 0x28, "FaceInfo_Legacy.Baseline offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, Ascender) == 0x2C, "FaceInfo_Legacy.Ascender offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, CapHeight) == 0x30, "FaceInfo_Legacy.CapHeight offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, Descender) == 0x34, "FaceInfo_Legacy.Descender offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, CenterLine) == 0x38, "FaceInfo_Legacy.CenterLine offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, SuperscriptOffset) == 0x3C, "FaceInfo_Legacy.SuperscriptOffset offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, SubscriptOffset) == 0x40, "FaceInfo_Legacy.SubscriptOffset offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, SubSize) == 0x44, "FaceInfo_Legacy.SubSize offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, Underline) == 0x48, "FaceInfo_Legacy.Underline offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, UnderlineThickness) == 0x4C, "FaceInfo_Legacy.UnderlineThickness offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, strikethrough) == 0x50, "FaceInfo_Legacy.strikethrough offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, strikethroughThickness) == 0x54, "FaceInfo_Legacy.strikethroughThickness offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, TabWidth) == 0x58, "FaceInfo_Legacy.TabWidth offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, Padding) == 0x5C, "FaceInfo_Legacy.Padding offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, AtlasWidth) == 0x60, "FaceInfo_Legacy.AtlasWidth offset mismatch");
static_assert(offsetof(FaceInfo_Legacy, AtlasHeight) == 0x64, "FaceInfo_Legacy.AtlasHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
