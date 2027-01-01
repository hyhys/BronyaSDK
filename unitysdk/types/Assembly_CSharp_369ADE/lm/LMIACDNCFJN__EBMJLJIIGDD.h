#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMIACDNCFJN_EBMJLJIIGDD_CTOR_OFFSET UNITYSDK_OFFSET(0xC7902A0)

namespace offsets {
struct LMIACDNCFJN__EBMJLJIIGDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67426u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipIDs = 0x10u;
    static constexpr ::std::size_t kField_Pos = 0x18u;
    static constexpr ::std::size_t kField_RoleID = 0x1Cu;
    static constexpr ::std::size_t kField_Star = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7902A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMIACDNCFJN__EBMJLJIIGDD_TypeDefinitionIndex = 67426u;
#pragma pack(push, 1)
class LMIACDNCFJN__EBMJLJIIGDD : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EquipIDs; // 0x10
    ::System::UInt32 Pos; // 0x18
    ::System::UInt32 RoleID; // 0x1C
    ::System::UInt32 Star; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7902A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIACDNCFJN_EBMJLJIIGDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIACDNCFJN_EBMJLJIIGDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMIACDNCFJN__EBMJLJIIGDD) == 0x28, "LMIACDNCFJN__EBMJLJIIGDD size mismatch");
static_assert(offsetof(LMIACDNCFJN__EBMJLJIIGDD, EquipIDs) == 0x10, "LMIACDNCFJN__EBMJLJIIGDD.EquipIDs offset mismatch");
static_assert(offsetof(LMIACDNCFJN__EBMJLJIIGDD, Pos) == 0x18, "LMIACDNCFJN__EBMJLJIIGDD.Pos offset mismatch");
static_assert(offsetof(LMIACDNCFJN__EBMJLJIIGDD, RoleID) == 0x1C, "LMIACDNCFJN__EBMJLJIIGDD.RoleID offset mismatch");
static_assert(offsetof(LMIACDNCFJN__EBMJLJIIGDD, Star) == 0x20, "LMIACDNCFJN__EBMJLJIIGDD.Star offset mismatch");
UNITYSDK_DIAG_POP
