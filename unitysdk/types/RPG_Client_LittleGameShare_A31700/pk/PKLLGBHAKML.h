#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKLLGBHAKML_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B3240)

namespace offsets {
struct PKLLGBHAKML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38446u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPAOACANOHE = 0x10u;
    static constexpr ::std::size_t kField_FJFEGGLDGPG = 0x14u;
    static constexpr ::std::size_t kField_EAGAEAIBAPD = 0x18u;
    static constexpr ::std::size_t kField_GHCGHMLEHPC = 0x1Cu;
    static constexpr ::std::size_t kField_AFAGNPPAHLF = 0x20u;
    static constexpr ::std::size_t kField_KKIAAJJBGNN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B3240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKLLGBHAKML_TypeDefinitionIndex = 38446u;
#pragma pack(push, 1)
class PKLLGBHAKML : public ::Il2CppObject {
public:
    ::System::UInt32 CPAOACANOHE; // 0x10
    ::System::UInt32 FJFEGGLDGPG; // 0x14
    ::System::Single EAGAEAIBAPD; // 0x18
    ::System::UInt32 GHCGHMLEHPC; // 0x1C
    ::System::UInt32 AFAGNPPAHLF; // 0x20
    ::System::Single KKIAAJJBGNN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLLGBHAKML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLLGBHAKML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKLLGBHAKML) == 0x28, "PKLLGBHAKML size mismatch");
static_assert(offsetof(PKLLGBHAKML, CPAOACANOHE) == 0x10, "PKLLGBHAKML.CPAOACANOHE offset mismatch");
static_assert(offsetof(PKLLGBHAKML, FJFEGGLDGPG) == 0x14, "PKLLGBHAKML.FJFEGGLDGPG offset mismatch");
static_assert(offsetof(PKLLGBHAKML, EAGAEAIBAPD) == 0x18, "PKLLGBHAKML.EAGAEAIBAPD offset mismatch");
static_assert(offsetof(PKLLGBHAKML, GHCGHMLEHPC) == 0x1C, "PKLLGBHAKML.GHCGHMLEHPC offset mismatch");
static_assert(offsetof(PKLLGBHAKML, AFAGNPPAHLF) == 0x20, "PKLLGBHAKML.AFAGNPPAHLF offset mismatch");
static_assert(offsetof(PKLLGBHAKML, KKIAAJJBGNN) == 0x24, "PKLLGBHAKML.KKIAAJJBGNN offset mismatch");
UNITYSDK_DIAG_POP
