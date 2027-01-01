#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICHIALIFCIJ.h"

#define JLFAONJDFEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC155A20)

namespace offsets {
struct JLFAONJDFEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85281u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x10u;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x18u;
    static constexpr ::std::size_t kField_BHLOPFHPGLE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC155A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLFAONJDFEL_TypeDefinitionIndex = 85281u;
#pragma pack(push, 1)
class JLFAONJDFEL : public ::Il2CppObject {
public:
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x10
    ::System::UInt32 CEGOPEIKDLA; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::ICHIALIFCIJ BHLOPFHPGLE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::System::UInt32, ::ICHIALIFCIJ, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC155A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, ::System::UInt32 a2, ::ICHIALIFCIJ a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLFAONJDFEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::System::UInt32, ::ICHIALIFCIJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLFAONJDFEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLFAONJDFEL) == 0x50, "JLFAONJDFEL size mismatch");
static_assert(offsetof(JLFAONJDFEL, ELIMDKMMGBO) == 0x10, "JLFAONJDFEL.ELIMDKMMGBO offset mismatch");
static_assert(offsetof(JLFAONJDFEL, CEGOPEIKDLA) == 0x18, "JLFAONJDFEL.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(JLFAONJDFEL, BHLOPFHPGLE) == 0x20, "JLFAONJDFEL.BHLOPFHPGLE offset mismatch");
UNITYSDK_DIAG_POP
