#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAIPCBAPIGD_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AF500)

namespace offsets {
struct DAIPCBAPIGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64685u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMBCBDOKGGL = 0x10u;
    static constexpr ::std::size_t kField_GNBBIICMGEN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5AF500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAIPCBAPIGD_TypeDefinitionIndex = 64685u;
#pragma pack(push, 1)
class DAIPCBAPIGD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::KPIMOBENENM*>* MMBCBDOKGGL; // 0x10
    ::Il2CppObject* GNBBIICMGEN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5AF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIPCBAPIGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIPCBAPIGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAIPCBAPIGD) == 0x20, "DAIPCBAPIGD size mismatch");
static_assert(offsetof(DAIPCBAPIGD, MMBCBDOKGGL) == 0x10, "DAIPCBAPIGD.MMBCBDOKGGL offset mismatch");
static_assert(offsetof(DAIPCBAPIGD, GNBBIICMGEN) == 0x18, "DAIPCBAPIGD.GNBBIICMGEN offset mismatch");
UNITYSDK_DIAG_POP
