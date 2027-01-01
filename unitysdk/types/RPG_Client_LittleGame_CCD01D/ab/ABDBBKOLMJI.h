#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABDBBKOLMJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83CC80)

namespace offsets {
struct ABDBBKOLMJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45588u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBBCEOHBJFA = 0x10u;
    static constexpr ::std::size_t kField_PPCDBPKKLBJ = 0x14u;
    static constexpr ::std::size_t kField_FIKJAADMABL = 0x18u;
    static constexpr ::std::size_t kField_DPELEFMCMDM = 0x1Cu;
    static constexpr ::std::size_t kField_IEGMFICDNFB = 0x20u;
    static constexpr ::std::size_t kField_FLFPBBDMMGO = 0x21u;
    static constexpr ::std::size_t kField_FFFAOPMAOGE = 0x24u;
    static constexpr ::std::size_t kField_NPBOCBKJFCE = 0x28u;
    static constexpr ::std::size_t kField_PIFLIOLACGB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83CC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABDBBKOLMJI_TypeDefinitionIndex = 45588u;
#pragma pack(push, 1)
class ABDBBKOLMJI : public ::Il2CppObject {
public:
    ::System::Int32 JBBCEOHBJFA; // 0x10
    ::System::Single PPCDBPKKLBJ; // 0x14
    ::System::Int32 FIKJAADMABL; // 0x18
    ::System::Single DPELEFMCMDM; // 0x1C
    ::System::Boolean IEGMFICDNFB; // 0x20
    ::System::Boolean FLFPBBDMMGO; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 FFFAOPMAOGE; // 0x24
    ::System::Single NPBOCBKJFCE; // 0x28
    ::System::Int32 PIFLIOLACGB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDBBKOLMJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDBBKOLMJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABDBBKOLMJI) == 0x30, "ABDBBKOLMJI size mismatch");
static_assert(offsetof(ABDBBKOLMJI, JBBCEOHBJFA) == 0x10, "ABDBBKOLMJI.JBBCEOHBJFA offset mismatch");
static_assert(offsetof(ABDBBKOLMJI, PPCDBPKKLBJ) == 0x14, "ABDBBKOLMJI.PPCDBPKKLBJ offset mismatch");
static_assert(offsetof(ABDBBKOLMJI, FIKJAADMABL) == 0x18, "ABDBBKOLMJI.FIKJAADMABL offset mismatch");
static_assert(offsetof(ABDBBKOLMJI, DPELEFMCMDM) == 0x1C, "ABDBBKOLMJI.DPELEFMCMDM offset mismatch");
static_assert(offsetof(ABDBBKOLMJI, IEGMFICDNFB) == 0x20, "ABDBBKOLMJI.IEGMFICDNFB offset mismatch");
static_assert(offsetof(ABDBBKOLMJI, FLFPBBDMMGO) == 0x21, "ABDBBKOLMJI.FLFPBBDMMGO offset mismatch");
static_assert(offsetof(ABDBBKOLMJI, FFFAOPMAOGE) == 0x24, "ABDBBKOLMJI.FFFAOPMAOGE offset mismatch");
static_assert(offsetof(ABDBBKOLMJI, NPBOCBKJFCE) == 0x28, "ABDBBKOLMJI.NPBOCBKJFCE offset mismatch");
static_assert(offsetof(ABDBBKOLMJI, PIFLIOLACGB) == 0x2C, "ABDBBKOLMJI.PIFLIOLACGB offset mismatch");
UNITYSDK_DIAG_POP
