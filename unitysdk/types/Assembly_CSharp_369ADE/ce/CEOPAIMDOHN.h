#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAMIINECKKH.h"

#define CEOPAIMDOHN_CTOR_OFFSET UNITYSDK_OFFSET(0xDD64590)

namespace offsets {
struct CEOPAIMDOHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62779u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD64590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEOPAIMDOHN_TypeDefinitionIndex = 62779u;
#pragma pack(push, 1)
class CEOPAIMDOHN : public ::DAMIINECKKH {
public:
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::IBPGDJEBPFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD64590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, ::IBPGDJEBPFN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOPAIMDOHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, ::IBPGDJEBPFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOPAIMDOHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEOPAIMDOHN) == 0x30, "CEOPAIMDOHN size mismatch");
static_assert(offsetof(CEOPAIMDOHN, NOKJFPPOHKM) == 0x28, "CEOPAIMDOHN.NOKJFPPOHKM offset mismatch");
UNITYSDK_DIAG_POP
