#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMHNFBHKCGE_EKKMKPKEMMC_CTOR_OFFSET UNITYSDK_OFFSET(0xD478170)

namespace offsets {
struct PMHNFBHKCGE__EKKMKPKEMMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58884u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGCHFLBKILE = 0x10u;
    static constexpr ::std::size_t kField_JBNKENHKDAN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD478170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMHNFBHKCGE__EKKMKPKEMMC_TypeDefinitionIndex = 58884u;
#pragma pack(push, 1)
class PMHNFBHKCGE__EKKMKPKEMMC : public ::Il2CppObject {
public:
    ::System::String* GGCHFLBKILE; // 0x10
    ::Il2CppDictionary<::DIFEEJPHMJC, ::NDEKPFNFNDD*>* JBNKENHKDAN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD478170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNFBHKCGE_EKKMKPKEMMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNFBHKCGE_EKKMKPKEMMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMHNFBHKCGE__EKKMKPKEMMC) == 0x20, "PMHNFBHKCGE__EKKMKPKEMMC size mismatch");
static_assert(offsetof(PMHNFBHKCGE__EKKMKPKEMMC, GGCHFLBKILE) == 0x10, "PMHNFBHKCGE__EKKMKPKEMMC.GGCHFLBKILE offset mismatch");
static_assert(offsetof(PMHNFBHKCGE__EKKMKPKEMMC, JBNKENHKDAN) == 0x18, "PMHNFBHKCGE__EKKMKPKEMMC.JBNKENHKDAN offset mismatch");
UNITYSDK_DIAG_POP
