#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CHARACTERLINELIGHTGROUP_CLLG_POINT_CTOR_OFFSET UNITYSDK_OFFSET(0xF31A5F0)

namespace offsets {
struct CharacterLineLightGroup__CLLG_Point_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49337u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pos = 0x10u;
    static constexpr ::std::size_t kField_dir = 0x1Cu;
    static constexpr ::std::size_t kField_color = 0x28u;
    static constexpr ::std::size_t kField_intensity = 0x38u;
    static constexpr ::std::size_t kField_Handle = 0x40u;
    static constexpr ::std::size_t kField_Lines = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF31A5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterLineLightGroup__CLLG_Point_TypeDefinitionIndex = 49337u;
#pragma pack(push, 1)
class CharacterLineLightGroup__CLLG_Point : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 pos; // 0x10
    ::UnityEngine::Vector3 dir; // 0x1C
    ::UnityEngine::Color color; // 0x28
    ::System::Single intensity; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::GameObject* Handle; // 0x40
    ::Il2CppList<::System::Int32>* Lines; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF31A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHARACTERLINELIGHTGROUP_CLLG_POINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHARACTERLINELIGHTGROUP_CLLG_POINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterLineLightGroup__CLLG_Point) == 0x50, "CharacterLineLightGroup__CLLG_Point size mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Point, pos) == 0x10, "CharacterLineLightGroup__CLLG_Point.pos offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Point, dir) == 0x1C, "CharacterLineLightGroup__CLLG_Point.dir offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Point, color) == 0x28, "CharacterLineLightGroup__CLLG_Point.color offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Point, intensity) == 0x38, "CharacterLineLightGroup__CLLG_Point.intensity offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Point, Handle) == 0x40, "CharacterLineLightGroup__CLLG_Point.Handle offset mismatch");
static_assert(offsetof(CharacterLineLightGroup__CLLG_Point, Lines) == 0x48, "CharacterLineLightGroup__CLLG_Point.Lines offset mismatch");
UNITYSDK_DIAG_POP
