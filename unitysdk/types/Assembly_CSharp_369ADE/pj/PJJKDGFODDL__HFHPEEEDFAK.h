#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetSummonStateType.h"

#define PJJKDGFODDL_HFHPEEEDFAK_CTOR_OFFSET UNITYSDK_OFFSET(0xD3D9410)

namespace offsets {
struct PJJKDGFODDL__HFHPEEEDFAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79207u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x10u;
    static constexpr ::std::size_t kField_JOFILPECKGK = 0x14u;
    static constexpr ::std::size_t kField_COODLMKOHEP = 0x18u;
    static constexpr ::std::size_t kField_OHDHOAIIIAH = 0x1Cu;
    static constexpr ::std::size_t kField_MIPCILCJBMP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3D9410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJKDGFODDL__HFHPEEEDFAK_TypeDefinitionIndex = 79207u;
#pragma pack(push, 1)
class PJJKDGFODDL__HFHPEEEDFAK : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::PetSummonStateType FCGFFAJIBKA; // 0x10
    ::System::UInt32 JOFILPECKGK; // 0x14
    ::System::Boolean COODLMKOHEP; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 OHDHOAIIIAH; // 0x1C
    ::System::UInt32 MIPCILCJBMP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3D9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJKDGFODDL_HFHPEEEDFAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJKDGFODDL_HFHPEEEDFAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJKDGFODDL__HFHPEEEDFAK) == 0x28, "PJJKDGFODDL__HFHPEEEDFAK size mismatch");
static_assert(offsetof(PJJKDGFODDL__HFHPEEEDFAK, FCGFFAJIBKA) == 0x10, "PJJKDGFODDL__HFHPEEEDFAK.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(PJJKDGFODDL__HFHPEEEDFAK, JOFILPECKGK) == 0x14, "PJJKDGFODDL__HFHPEEEDFAK.JOFILPECKGK offset mismatch");
static_assert(offsetof(PJJKDGFODDL__HFHPEEEDFAK, COODLMKOHEP) == 0x18, "PJJKDGFODDL__HFHPEEEDFAK.COODLMKOHEP offset mismatch");
static_assert(offsetof(PJJKDGFODDL__HFHPEEEDFAK, OHDHOAIIIAH) == 0x1C, "PJJKDGFODDL__HFHPEEEDFAK.OHDHOAIIIAH offset mismatch");
static_assert(offsetof(PJJKDGFODDL__HFHPEEEDFAK, MIPCILCJBMP) == 0x20, "PJJKDGFODDL__HFHPEEEDFAK.MIPCILCJBMP offset mismatch");
UNITYSDK_DIAG_POP
