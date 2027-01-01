#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDNBDAMHILN_CTOR_OFFSET UNITYSDK_OFFSET(0x1743ECD0)

namespace offsets {
struct GDNBDAMHILN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60055u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_LBFLPOJHJIG = 0x20u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x28u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x30u;
    static constexpr ::std::size_t kField_BPCINCEKHLN = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1743ECD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDNBDAMHILN_TypeDefinitionIndex = 60055u;
#pragma pack(push, 1)
class GDNBDAMHILN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::String* LBFLPOJHJIG; // 0x20
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x28
    ::System::Boolean MOKNCFJICIC; // 0x30
    ::System::Boolean BPCINCEKHLN; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1743ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNBDAMHILN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNBDAMHILN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDNBDAMHILN) == 0x38, "GDNBDAMHILN size mismatch");
static_assert(offsetof(GDNBDAMHILN, MCLLALGABAB) == 0x10, "GDNBDAMHILN.MCLLALGABAB offset mismatch");
static_assert(offsetof(GDNBDAMHILN, HILNFHCPEAD) == 0x18, "GDNBDAMHILN.HILNFHCPEAD offset mismatch");
static_assert(offsetof(GDNBDAMHILN, LBFLPOJHJIG) == 0x20, "GDNBDAMHILN.LBFLPOJHJIG offset mismatch");
static_assert(offsetof(GDNBDAMHILN, BKIFMPHBIAK) == 0x28, "GDNBDAMHILN.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(GDNBDAMHILN, MOKNCFJICIC) == 0x30, "GDNBDAMHILN.MOKNCFJICIC offset mismatch");
static_assert(offsetof(GDNBDAMHILN, BPCINCEKHLN) == 0x31, "GDNBDAMHILN.BPCINCEKHLN offset mismatch");
UNITYSDK_DIAG_POP
