#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHARACTERLINELIGHTGROUP_CLLG_LINE_CTOR_OFFSET UNITYSDK_OFFSET(0xF31A610)
#define CHARACTERLINELIGHTGROUP_CLLG_LINE_GJCADMIGBDA_OFFSET UNITYSDK_OFFSET(0xF31A9A0)

namespace offsets {
struct CharacterLineLightGroup__CLLG_Line_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49338u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_P1 = 0x10u;
    static constexpr ::std::size_t kField_P2 = 0x14u;
    static constexpr ::std::size_t kField_EditorP1 = 0x18u;
    static constexpr ::std::size_t kField_EditorP2 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF31A610u;
    static constexpr ::std::uintptr_t kRva_GJCADMIGBDA = 0xF31A9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterLineLightGroup__CLLG_Line_TypeDefinitionIndex = 49338u;
#pragma pack(push, 1)
class CharacterLineLightGroup__CLLG_Line : public ::Il2CppObject {
public:
    ::System::Int32 P1; // 0x10
    ::System::Int32 P2; // 0x14
    ::CharacterLineLightGroup__CLLG_Point* EditorP1; // 0x18
    ::CharacterLineLightGroup__CLLG_Point* EditorP2; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF31A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_CLLG_LINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_CLLG_LINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJCADMIGBDA = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GJCADMIGBDA { static constexpr ::std::uintptr_t rva = 0xF31A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCADMIGBDA"; using Fn = Fn_GJCADMIGBDA; };
    ::System::Int32 GJCADMIGBDA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_CLLG_LINE_GJCADMIGBDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_CLLG_LINE_GJCADMIGBDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterLineLightGroup__CLLG_Line) == 0x28, "CharacterLineLightGroup__CLLG_Line size mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Line, P1) == 0x10, "CharacterLineLightGroup__CLLG_Line.P1 offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Line, P2) == 0x14, "CharacterLineLightGroup__CLLG_Line.P2 offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Line, EditorP1) == 0x18, "CharacterLineLightGroup__CLLG_Line.EditorP1 offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Line, EditorP2) == 0x20, "CharacterLineLightGroup__CLLG_Line.EditorP2 offset mismatch");
UNITYSDK_DIAG_POP
