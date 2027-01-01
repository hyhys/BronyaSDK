#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEFBPMPIKNB_PAPNDACKEPI_CTOR_OFFSET UNITYSDK_OFFSET(0xDA84870)

namespace offsets {
struct AEFBPMPIKNB__PAPNDACKEPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80653u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA84870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEFBPMPIKNB__PAPNDACKEPI_TypeDefinitionIndex = 80653u;
#pragma pack(push, 1)
class AEFBPMPIKNB__PAPNDACKEPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA84870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_PAPNDACKEPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_PAPNDACKEPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
