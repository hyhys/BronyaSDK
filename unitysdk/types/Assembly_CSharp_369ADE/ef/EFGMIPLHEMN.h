#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFGMIPLHEMN_CTOR_OFFSET UNITYSDK_OFFSET(0x162E64D0)
#define EFGMIPLHEMN_NJMDNKDJCDG_OFFSET UNITYSDK_OFFSET(0x162E63D0)
#define EFGMIPLHEMN_KNBILEGKBKF_OFFSET UNITYSDK_OFFSET(0x162E6460)

namespace offsets {
struct EFGMIPLHEMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59811u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCBPJFHKOGM = 0x10u;
    static constexpr ::std::size_t kField_OFLMCLABBLC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E64D0u;
    static constexpr ::std::uintptr_t kRva_NJMDNKDJCDG = 0x162E63D0u;
    static constexpr ::std::uintptr_t kRva_KNBILEGKBKF = 0x162E6460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFGMIPLHEMN_TypeDefinitionIndex = 59811u;
#pragma pack(push, 1)
class EFGMIPLHEMN : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* CCBPJFHKOGM; // 0x10
    ::System::Boolean OFLMCLABBLC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFGMIPLHEMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFGMIPLHEMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJMDNKDJCDG = ::System::Void (*)(void*, ::HJCOLAEIJFM*, const ::MethodInfo*);
    struct Hook_NJMDNKDJCDG { static constexpr ::std::uintptr_t rva = 0x162E63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJMDNKDJCDG"; using Fn = Fn_NJMDNKDJCDG; };
    ::System::Void NJMDNKDJCDG(::HJCOLAEIJFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFGMIPLHEMN_NJMDNKDJCDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJCOLAEIJFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFGMIPLHEMN_NJMDNKDJCDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNBILEGKBKF = ::System::Void (*)(void*, ::HJCOLAEIJFM*, const ::MethodInfo*);
    struct Hook_KNBILEGKBKF { static constexpr ::std::uintptr_t rva = 0x162E6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNBILEGKBKF"; using Fn = Fn_KNBILEGKBKF; };
    ::System::Void KNBILEGKBKF(::HJCOLAEIJFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFGMIPLHEMN_KNBILEGKBKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJCOLAEIJFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFGMIPLHEMN_KNBILEGKBKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFGMIPLHEMN) == 0x20, "EFGMIPLHEMN size mismatch");
static_assert(offsetof(EFGMIPLHEMN, CCBPJFHKOGM) == 0x10, "EFGMIPLHEMN.CCBPJFHKOGM offset mismatch");
static_assert(offsetof(EFGMIPLHEMN, OFLMCLABBLC) == 0x18, "EFGMIPLHEMN.OFLMCLABBLC offset mismatch");
UNITYSDK_DIAG_POP
