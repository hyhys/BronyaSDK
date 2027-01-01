#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolishItemKind.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolishPrimitive.h"

#define KHDKLIANAKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC385720)

namespace offsets {
struct KHDKLIANAKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50847u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FbxPath = 0x10u;
    static constexpr ::std::size_t kField_AnchorScale = 0x18u;
    static constexpr ::std::size_t kField_ChildTransformOverrides = 0x20u;
    static constexpr ::std::size_t kField_Note = 0x28u;
    static constexpr ::std::size_t kField_AnchorRotEuler = 0x30u;
    static constexpr ::std::size_t kField_RotEuler = 0x38u;
    static constexpr ::std::size_t kField_AnchorPos = 0x40u;
    static constexpr ::std::size_t kField_Size = 0x48u;
    static constexpr ::std::size_t kField_Pos = 0x50u;
    static constexpr ::std::size_t kField_Color = 0x58u;
    static constexpr ::std::size_t kField_ScriptPath = 0x60u;
    static constexpr ::std::size_t kField_Kind = 0x68u;
    static constexpr ::std::size_t kField_Shape = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC385720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHDKLIANAKD_TypeDefinitionIndex = 50847u;
#pragma pack(push, 1)
class KHDKLIANAKD : public ::Il2CppObject {
public:
    ::System::String* FbxPath; // 0x10
    ::Il2CppArray<::System::Single>* AnchorScale; // 0x18
    ::Il2CppList<::LMEHKHJKMNC*>* ChildTransformOverrides; // 0x20
    ::System::String* Note; // 0x28
    ::Il2CppArray<::System::Single>* AnchorRotEuler; // 0x30
    ::Il2CppArray<::System::Single>* RotEuler; // 0x38
    ::Il2CppArray<::System::Single>* AnchorPos; // 0x40
    ::Il2CppArray<::System::Single>* Size; // 0x48
    ::Il2CppArray<::System::Single>* Pos; // 0x50
    ::Il2CppArray<::System::Single>* Color; // 0x58
    ::System::String* ScriptPath; // 0x60
    ::RPGTools::LDWhiteBox::PolishItemKind Kind; // 0x68
    ::RPGTools::LDWhiteBox::PolishPrimitive Shape; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC385720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDKLIANAKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDKLIANAKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHDKLIANAKD) == 0x70, "KHDKLIANAKD size mismatch");
static_assert(offsetof(KHDKLIANAKD, FbxPath) == 0x10, "KHDKLIANAKD.FbxPath offset mismatch");
static_assert(offsetof(KHDKLIANAKD, AnchorScale) == 0x18, "KHDKLIANAKD.AnchorScale offset mismatch");
static_assert(offsetof(KHDKLIANAKD, ChildTransformOverrides) == 0x20, "KHDKLIANAKD.ChildTransformOverrides offset mismatch");
static_assert(offsetof(KHDKLIANAKD, Note) == 0x28, "KHDKLIANAKD.Note offset mismatch");
static_assert(offsetof(KHDKLIANAKD, AnchorRotEuler) == 0x30, "KHDKLIANAKD.AnchorRotEuler offset mismatch");
static_assert(offsetof(KHDKLIANAKD, RotEuler) == 0x38, "KHDKLIANAKD.RotEuler offset mismatch");
static_assert(offsetof(KHDKLIANAKD, AnchorPos) == 0x40, "KHDKLIANAKD.AnchorPos offset mismatch");
static_assert(offsetof(KHDKLIANAKD, Size) == 0x48, "KHDKLIANAKD.Size offset mismatch");
static_assert(offsetof(KHDKLIANAKD, Pos) == 0x50, "KHDKLIANAKD.Pos offset mismatch");
static_assert(offsetof(KHDKLIANAKD, Color) == 0x58, "KHDKLIANAKD.Color offset mismatch");
static_assert(offsetof(KHDKLIANAKD, ScriptPath) == 0x60, "KHDKLIANAKD.ScriptPath offset mismatch");
static_assert(offsetof(KHDKLIANAKD, Kind) == 0x68, "KHDKLIANAKD.Kind offset mismatch");
static_assert(offsetof(KHDKLIANAKD, Shape) == 0x6C, "KHDKLIANAKD.Shape offset mismatch");
UNITYSDK_DIAG_POP
