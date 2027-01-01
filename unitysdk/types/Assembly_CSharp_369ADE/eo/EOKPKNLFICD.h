#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOKPKNLFICD_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA7200)

namespace offsets {
struct EOKPKNLFICD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84879u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIKLDOLMNPC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA7200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOKPKNLFICD_TypeDefinitionIndex = 84879u;
#pragma pack(push, 1)
class EOKPKNLFICD : public ::Il2CppObject {
public:
    ::HMLFGDFLIBP* JIKLDOLMNPC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKPKNLFICD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKPKNLFICD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOKPKNLFICD) == 0x18, "EOKPKNLFICD size mismatch");
static_assert(offsetof(EOKPKNLFICD, JIKLDOLMNPC) == 0x10, "EOKPKNLFICD.JIKLDOLMNPC offset mismatch");
UNITYSDK_DIAG_POP
