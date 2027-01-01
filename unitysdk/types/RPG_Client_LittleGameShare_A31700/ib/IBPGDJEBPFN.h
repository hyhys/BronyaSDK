#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBPGDJEBPFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6530A0)
#define IBPGDJEBPFN_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0x1E653040)

namespace offsets {
struct IBPGDJEBPFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38050u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHPACGHECNM = 0x10u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6530A0u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0x1E653040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBPGDJEBPFN_TypeDefinitionIndex = 38050u;
#pragma pack(push, 1)
class IBPGDJEBPFN : public ::Il2CppObject {
public:
    ::Il2CppList<::FDBODHHKGFB*>* DHPACGHECNM; // 0x10
    ::System::Single IFEPJHGNCOI; // 0x18
    ::System::Single IEHPFADHJFD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6530A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPGDJEBPFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPGDJEBPFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0x1E653040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPGDJEBPFN_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPGDJEBPFN_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBPGDJEBPFN) == 0x20, "IBPGDJEBPFN size mismatch");
static_assert(offsetof(IBPGDJEBPFN, DHPACGHECNM) == 0x10, "IBPGDJEBPFN.DHPACGHECNM offset mismatch");
static_assert(offsetof(IBPGDJEBPFN, IFEPJHGNCOI) == 0x18, "IBPGDJEBPFN.IFEPJHGNCOI offset mismatch");
static_assert(offsetof(IBPGDJEBPFN, IEHPFADHJFD) == 0x1C, "IBPGDJEBPFN.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
