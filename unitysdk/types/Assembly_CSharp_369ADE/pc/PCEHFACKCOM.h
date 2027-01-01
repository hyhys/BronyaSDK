#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCEHFACKCOM_CTOR_OFFSET UNITYSDK_OFFSET(0xD111A60)

namespace offsets {
struct PCEHFACKCOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75689u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD111A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCEHFACKCOM_TypeDefinitionIndex = 75689u;
#pragma pack(push, 1)
class PCEHFACKCOM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD111A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCEHFACKCOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCEHFACKCOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCEHFACKCOM) == 0x10, "PCEHFACKCOM size mismatch");
UNITYSDK_DIAG_POP
