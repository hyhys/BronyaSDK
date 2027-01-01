#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CENKIMNOOFH_CTOR_OFFSET UNITYSDK_OFFSET(0xDD57B40)

namespace offsets {
struct CENKIMNOOFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70928u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StaticDataJsonStr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD57B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CENKIMNOOFH_TypeDefinitionIndex = 70928u;
#pragma pack(push, 1)
class CENKIMNOOFH : public ::Il2CppObject {
public:
    ::System::String* StaticDataJsonStr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD57B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CENKIMNOOFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CENKIMNOOFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CENKIMNOOFH) == 0x18, "CENKIMNOOFH size mismatch");
static_assert(offsetof(CENKIMNOOFH, StaticDataJsonStr) == 0x10, "CENKIMNOOFH.StaticDataJsonStr offset mismatch");
UNITYSDK_DIAG_POP
