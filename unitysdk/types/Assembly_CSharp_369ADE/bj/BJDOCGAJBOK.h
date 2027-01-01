#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJDOCGAJBOK_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F8950)
#define BJDOCGAJBOK_LOMPGELJCLM_OFFSET UNITYSDK_OFFSET(0xC7F8960)

namespace offsets {
struct BJDOCGAJBOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83732u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F8950u;
    static constexpr ::std::uintptr_t kRva_LOMPGELJCLM = 0xC7F8960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJDOCGAJBOK_TypeDefinitionIndex = 83732u;
#pragma pack(push, 1)
class BJDOCGAJBOK : public ::Il2CppObject {
public:
    ::LGGELBFHJIM* LBNAGLIGKIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LGGELBFHJIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LGGELBFHJIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDOCGAJBOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGELBFHJIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDOCGAJBOK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOMPGELJCLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LOMPGELJCLM { static constexpr ::std::uintptr_t rva = 0xC7F8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOMPGELJCLM"; using Fn = Fn_LOMPGELJCLM; };
    ::System::Void LOMPGELJCLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDOCGAJBOK_LOMPGELJCLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDOCGAJBOK_LOMPGELJCLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJDOCGAJBOK) == 0x18, "BJDOCGAJBOK size mismatch");
static_assert(offsetof(BJDOCGAJBOK, LBNAGLIGKIO) == 0x10, "BJDOCGAJBOK.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
