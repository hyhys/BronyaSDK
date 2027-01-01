#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKHKACBICMH.h"

#define DMCEKKPFNPL_CTOR_OFFSET UNITYSDK_OFFSET(0x11698040)

namespace offsets {
struct DMCEKKPFNPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79507u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x10u;
    static constexpr ::std::size_t kField_GPNNIAIBDPL = 0x28u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11698040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMCEKKPFNPL_TypeDefinitionIndex = 79507u;
#pragma pack(push, 1)
class DMCEKKPFNPL : public ::Il2CppObject {
public:
    ::KKHKACBICMH EJHODPJIFIN; // 0x10
    ::System::Single GPNNIAIBDPL; // 0x28
    ::System::Boolean IOBJFEJFLJP; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11698040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMCEKKPFNPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMCEKKPFNPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMCEKKPFNPL) == 0x30, "DMCEKKPFNPL size mismatch");
static_assert(offsetof(DMCEKKPFNPL, EJHODPJIFIN) == 0x10, "DMCEKKPFNPL.EJHODPJIFIN offset mismatch");
static_assert(offsetof(DMCEKKPFNPL, GPNNIAIBDPL) == 0x28, "DMCEKKPFNPL.GPNNIAIBDPL offset mismatch");
static_assert(offsetof(DMCEKKPFNPL, IOBJFEJFLJP) == 0x2C, "DMCEKKPFNPL.IOBJFEJFLJP offset mismatch");
UNITYSDK_DIAG_POP
