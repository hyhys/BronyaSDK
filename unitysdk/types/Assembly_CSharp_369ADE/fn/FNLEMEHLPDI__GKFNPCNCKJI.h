#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNLEMEHLPDI_GKFNPCNCKJI_CTOR_OFFSET UNITYSDK_OFFSET(0x172E6160)

namespace offsets {
struct FNLEMEHLPDI__GKFNPCNCKJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59849u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJOOLLLBINE = 0x10u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E6160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNLEMEHLPDI__GKFNPCNCKJI_TypeDefinitionIndex = 59849u;
#pragma pack(push, 1)
class FNLEMEHLPDI__GKFNPCNCKJI : public ::Il2CppObject {
public:
    ::System::UInt32 MJOOLLLBINE; // 0x10
    ::System::UInt32 LLDCHLHNADA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLEMEHLPDI_GKFNPCNCKJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLEMEHLPDI_GKFNPCNCKJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNLEMEHLPDI__GKFNPCNCKJI) == 0x18, "FNLEMEHLPDI__GKFNPCNCKJI size mismatch");
static_assert(offsetof(FNLEMEHLPDI__GKFNPCNCKJI, MJOOLLLBINE) == 0x10, "FNLEMEHLPDI__GKFNPCNCKJI.MJOOLLLBINE offset mismatch");
static_assert(offsetof(FNLEMEHLPDI__GKFNPCNCKJI, LLDCHLHNADA) == 0x14, "FNLEMEHLPDI__GKFNPCNCKJI.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
