#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_AGKKJOBCKJO_CTOR_OFFSET UNITYSDK_OFFSET(0xD659910)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_AGKKJOBCKJO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD658A80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_AGKKJOBCKJO_OMLNNDCCAGG_OFFSET UNITYSDK_OFFSET(0xD659000)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct MonoBabyHipplen__AGKKJOBCKJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79172u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHEEDHAPKOA = 0x10u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x18u;
    static constexpr ::std::size_t kField_KCLBCNGCLHJ = 0x1Cu;
    static constexpr ::std::size_t kField_OHHLGJCJLPH = 0x20u;
    static constexpr ::std::size_t kField_PKCKMONNBLM = 0x24u;
    static constexpr ::std::size_t kField_LFKMOIDKOEL = 0x28u;
    static constexpr ::std::size_t kField_IPMECJCKIGM = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD659910u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD658A80u;
    static constexpr ::std::uintptr_t kRva_OMLNNDCCAGG = 0xD659000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBabyHipplen__AGKKJOBCKJO_TypeDefinitionIndex = 79172u;
#pragma pack(push, 1)
class MonoBabyHipplen__AGKKJOBCKJO : public ::Il2CppObject {
public:
    ::RPG::Client::LookAtIK* LHEEDHAPKOA; // 0x10
    ::System::Single LLNIGIGFCEA; // 0x18
    ::System::Single KCLBCNGCLHJ; // 0x1C
    ::System::Single OHHLGJCJLPH; // 0x20
    ::System::Single PKCKMONNBLM; // 0x24
    ::System::Single LFKMOIDKOEL; // 0x28
    ::System::Single IPMECJCKIGM; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD659910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_AGKKJOBCKJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_AGKKJOBCKJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD658A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_AGKKJOBCKJO_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_AGKKJOBCKJO_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMLNNDCCAGG = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OMLNNDCCAGG { static constexpr ::std::uintptr_t rva = 0xD659000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMLNNDCCAGG"; using Fn = Fn_OMLNNDCCAGG; };
    ::System::Void OMLNNDCCAGG(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_AGKKJOBCKJO_OMLNNDCCAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOBABYHIPPLEN_AGKKJOBCKJO_OMLNNDCCAGG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBabyHipplen__AGKKJOBCKJO) == 0x30, "MonoBabyHipplen__AGKKJOBCKJO size mismatch");
static_assert(offsetof(MonoBabyHipplen__AGKKJOBCKJO, LHEEDHAPKOA) == 0x10, "MonoBabyHipplen__AGKKJOBCKJO.LHEEDHAPKOA offset mismatch");
static_assert(offsetof(MonoBabyHipplen__AGKKJOBCKJO, LLNIGIGFCEA) == 0x18, "MonoBabyHipplen__AGKKJOBCKJO.LLNIGIGFCEA offset mismatch");
static_assert(offsetof(MonoBabyHipplen__AGKKJOBCKJO, KCLBCNGCLHJ) == 0x1C, "MonoBabyHipplen__AGKKJOBCKJO.KCLBCNGCLHJ offset mismatch");
static_assert(offsetof(MonoBabyHipplen__AGKKJOBCKJO, OHHLGJCJLPH) == 0x20, "MonoBabyHipplen__AGKKJOBCKJO.OHHLGJCJLPH offset mismatch");
static_assert(offsetof(MonoBabyHipplen__AGKKJOBCKJO, PKCKMONNBLM) == 0x24, "MonoBabyHipplen__AGKKJOBCKJO.PKCKMONNBLM offset mismatch");
static_assert(offsetof(MonoBabyHipplen__AGKKJOBCKJO, LFKMOIDKOEL) == 0x28, "MonoBabyHipplen__AGKKJOBCKJO.LFKMOIDKOEL offset mismatch");
static_assert(offsetof(MonoBabyHipplen__AGKKJOBCKJO, IPMECJCKIGM) == 0x2C, "MonoBabyHipplen__AGKKJOBCKJO.IPMECJCKIGM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
