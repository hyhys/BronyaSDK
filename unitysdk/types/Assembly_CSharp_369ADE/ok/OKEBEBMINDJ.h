#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKEBEBMINDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCFC53A0)

namespace offsets {
struct OKEBEBMINDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63615u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEKBLFPHLNJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFC53A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKEBEBMINDJ_TypeDefinitionIndex = 63615u;
#pragma pack(push, 1)
class OKEBEBMINDJ : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::IPromise* IEKBLFPHLNJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFC53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKEBEBMINDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKEBEBMINDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKEBEBMINDJ) == 0x18, "OKEBEBMINDJ size mismatch");
static_assert(offsetof(OKEBEBMINDJ, IEKBLFPHLNJ) == 0x10, "OKEBEBMINDJ.IEKBLFPHLNJ offset mismatch");
UNITYSDK_DIAG_POP
