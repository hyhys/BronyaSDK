#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBBNJLBLEOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E936B90)

namespace offsets {
struct MBBNJLBLEOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44912u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E936B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBBNJLBLEOL_TypeDefinitionIndex = 44912u;
#pragma pack(push, 1)
class MBBNJLBLEOL : public ::Il2CppObject {
public:
    ::System::String* OENAMINOLLF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E936B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBBNJLBLEOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBBNJLBLEOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBBNJLBLEOL) == 0x18, "MBBNJLBLEOL size mismatch");
static_assert(offsetof(MBBNJLBLEOL, OENAMINOLLF) == 0x10, "MBBNJLBLEOL.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
