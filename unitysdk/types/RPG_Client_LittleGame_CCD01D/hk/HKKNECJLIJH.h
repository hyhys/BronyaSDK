#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKKNECJLIJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB23850)

namespace offsets {
struct HKKNECJLIJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43739u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x10u;
    static constexpr ::std::size_t kField_FDOELDMEBPE = 0x14u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB23850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKKNECJLIJH_TypeDefinitionIndex = 43739u;
#pragma pack(push, 1)
class HKKNECJLIJH : public ::Il2CppObject {
public:
    ::System::UInt32 DFEJABODPGM; // 0x10
    ::System::UInt32 FDOELDMEBPE; // 0x14
    ::System::UInt32 LLDCHLHNADA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB23850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKNECJLIJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKNECJLIJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKKNECJLIJH) == 0x20, "HKKNECJLIJH size mismatch");
static_assert(offsetof(HKKNECJLIJH, DFEJABODPGM) == 0x10, "HKKNECJLIJH.DFEJABODPGM offset mismatch");
static_assert(offsetof(HKKNECJLIJH, FDOELDMEBPE) == 0x14, "HKKNECJLIJH.FDOELDMEBPE offset mismatch");
static_assert(offsetof(HKKNECJLIJH, LLDCHLHNADA) == 0x18, "HKKNECJLIJH.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
