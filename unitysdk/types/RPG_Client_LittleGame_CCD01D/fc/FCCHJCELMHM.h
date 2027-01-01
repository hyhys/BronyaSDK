#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCCHJCELMHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA9A4D0)

namespace offsets {
struct FCCHJCELMHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43654u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBEONDFJJKO = 0x10u;
    static constexpr ::std::size_t kField_CEJPJNBDMKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA9A4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCCHJCELMHM_TypeDefinitionIndex = 43654u;
#pragma pack(push, 1)
class FCCHJCELMHM : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameProxyEntityConfig* HBEONDFJJKO; // 0x10
    ::System::Boolean CEJPJNBDMKP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA9A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHJCELMHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHJCELMHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCCHJCELMHM) == 0x20, "FCCHJCELMHM size mismatch");
static_assert(offsetof(FCCHJCELMHM, HBEONDFJJKO) == 0x10, "FCCHJCELMHM.HBEONDFJJKO offset mismatch");
static_assert(offsetof(FCCHJCELMHM, CEJPJNBDMKP) == 0x18, "FCCHJCELMHM.CEJPJNBDMKP offset mismatch");
UNITYSDK_DIAG_POP
