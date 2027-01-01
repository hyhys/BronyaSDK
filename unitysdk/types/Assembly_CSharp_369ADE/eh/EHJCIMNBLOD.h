#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHJCIMNBLOD_CTOR_OFFSET UNITYSDK_OFFSET(0x16E9EEE0)

namespace offsets {
struct EHJCIMNBLOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59951u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHIPEENLGNG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E9EEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHJCIMNBLOD_TypeDefinitionIndex = 59951u;
#pragma pack(push, 1)
class EHJCIMNBLOD : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppList<::System::UInt32>*>* DHIPEENLGNG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E9EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHJCIMNBLOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHJCIMNBLOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHJCIMNBLOD) == 0x18, "EHJCIMNBLOD size mismatch");
static_assert(offsetof(EHJCIMNBLOD, DHIPEENLGNG) == 0x10, "EHJCIMNBLOD.DHIPEENLGNG offset mismatch");
UNITYSDK_DIAG_POP
