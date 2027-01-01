#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNHDELFECHK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E427580)

namespace offsets {
struct HNHDELFECHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43084u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANMIKGHAEFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E427580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNHDELFECHK_TypeDefinitionIndex = 43084u;
#pragma pack(push, 1)
class HNHDELFECHK : public ::Il2CppObject {
public:
    ::Il2CppList<::DKNHOGCDNHH*>* ANMIKGHAEFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E427580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHDELFECHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHDELFECHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNHDELFECHK) == 0x18, "HNHDELFECHK size mismatch");
static_assert(offsetof(HNHDELFECHK, ANMIKGHAEFP) == 0x10, "HNHDELFECHK.ANMIKGHAEFP offset mismatch");
UNITYSDK_DIAG_POP
