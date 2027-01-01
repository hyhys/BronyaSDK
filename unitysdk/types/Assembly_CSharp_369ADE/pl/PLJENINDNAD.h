#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLJENINDNAD_CTOR_OFFSET UNITYSDK_OFFSET(0xD45F900)
#define PLJENINDNAD_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD45F910)

namespace offsets {
struct PLJENINDNAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81358u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD45F900u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD45F910u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLJENINDNAD_TypeDefinitionIndex = 81358u;
#pragma pack(push, 1)
class PLJENINDNAD : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD45F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJENINDNAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJENINDNAD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD45F910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Boolean HKKFFCBJOKM(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLJENINDNAD_HKKFFCBJOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLJENINDNAD_HKKFFCBJOKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKKFFCBJOKM(::LPHINGPIEAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLJENINDNAD) == 0x18, "PLJENINDNAD size mismatch");
static_assert(offsetof(PLJENINDNAD, PDENFEFCAGN) == 0x10, "PLJENINDNAD.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
