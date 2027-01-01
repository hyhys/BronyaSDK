#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KALJBBAFAHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FF900)

namespace offsets {
struct KALJBBAFAHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72801u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEIMNIIBIFC = 0x10u;
    static constexpr ::std::size_t kField_GINHLNNHLHB = 0x14u;
    static constexpr ::std::size_t kField_JPCLNLCFHFO = 0x18u;
    static constexpr ::std::size_t kField_FNDMMKMCACP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FF900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KALJBBAFAHB_TypeDefinitionIndex = 72801u;
#pragma pack(push, 1)
class KALJBBAFAHB : public ::Il2CppObject {
public:
    ::System::Single CEIMNIIBIFC; // 0x10
    ::System::Boolean GINHLNNHLHB; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single JPCLNLCFHFO; // 0x18
    ::System::Single FNDMMKMCACP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALJBBAFAHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALJBBAFAHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KALJBBAFAHB) == 0x20, "KALJBBAFAHB size mismatch");
static_assert(offsetof(KALJBBAFAHB, CEIMNIIBIFC) == 0x10, "KALJBBAFAHB.CEIMNIIBIFC offset mismatch");
static_assert(offsetof(KALJBBAFAHB, GINHLNNHLHB) == 0x14, "KALJBBAFAHB.GINHLNNHLHB offset mismatch");
static_assert(offsetof(KALJBBAFAHB, JPCLNLCFHFO) == 0x18, "KALJBBAFAHB.JPCLNLCFHFO offset mismatch");
static_assert(offsetof(KALJBBAFAHB, FNDMMKMCACP) == 0x1C, "KALJBBAFAHB.FNDMMKMCACP offset mismatch");
UNITYSDK_DIAG_POP
