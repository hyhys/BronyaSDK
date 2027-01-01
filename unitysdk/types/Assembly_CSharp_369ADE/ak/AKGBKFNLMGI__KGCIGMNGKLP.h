#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/df/DFDIEEHGJED.h"

#define AKGBKFNLMGI_KGCIGMNGKLP_CTOR_OFFSET UNITYSDK_OFFSET(0x16D27490)

namespace offsets {
struct AKGBKFNLMGI__KGCIGMNGKLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81799u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOPPOJEBJGI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D27490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKGBKFNLMGI__KGCIGMNGKLP_TypeDefinitionIndex = 81799u;
#pragma pack(push, 1)
class AKGBKFNLMGI__KGCIGMNGKLP : public ::DFDIEEHGJED {
public:
    ::Il2CppList<::Il2CppObject*>* DOPPOJEBJGI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D27490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGBKFNLMGI_KGCIGMNGKLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGBKFNLMGI_KGCIGMNGKLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKGBKFNLMGI__KGCIGMNGKLP) == 0x18, "AKGBKFNLMGI__KGCIGMNGKLP size mismatch");
static_assert(offsetof(AKGBKFNLMGI__KGCIGMNGKLP, DOPPOJEBJGI) == 0x10, "AKGBKFNLMGI__KGCIGMNGKLP.DOPPOJEBJGI offset mismatch");
UNITYSDK_DIAG_POP
