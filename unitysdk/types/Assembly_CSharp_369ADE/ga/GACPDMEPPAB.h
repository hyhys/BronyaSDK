#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GACPDMEPPAB_CTOR_OFFSET UNITYSDK_OFFSET(0x17369660)

namespace offsets {
struct GACPDMEPPAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85280u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17369660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GACPDMEPPAB_TypeDefinitionIndex = 85280u;
#pragma pack(push, 1)
class GACPDMEPPAB : public ::Il2CppObject {
public:
    ::DCCEKONOPCK* HNEOOKPBCNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DCCEKONOPCK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17369660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DCCEKONOPCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GACPDMEPPAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCCEKONOPCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GACPDMEPPAB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GACPDMEPPAB) == 0x18, "GACPDMEPPAB size mismatch");
static_assert(offsetof(GACPDMEPPAB, HNEOOKPBCNK) == 0x10, "GACPDMEPPAB.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
