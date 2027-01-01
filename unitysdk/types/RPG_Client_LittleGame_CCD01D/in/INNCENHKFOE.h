#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INNCENHKFOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBC99D0)

namespace offsets {
struct INNCENHKFOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45527u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNOAHOPNNAC = 0x10u;
    static constexpr ::std::size_t kField_BFDAADMGNFD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBC99D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INNCENHKFOE_TypeDefinitionIndex = 45527u;
#pragma pack(push, 1)
class INNCENHKFOE : public ::Il2CppObject {
public:
    ::System::String* BNOAHOPNNAC; // 0x10
    ::System::String* BFDAADMGNFD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBC99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNCENHKFOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNCENHKFOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INNCENHKFOE) == 0x20, "INNCENHKFOE size mismatch");
static_assert(offsetof(INNCENHKFOE, BNOAHOPNNAC) == 0x10, "INNCENHKFOE.BNOAHOPNNAC offset mismatch");
static_assert(offsetof(INNCENHKFOE, BFDAADMGNFD) == 0x18, "INNCENHKFOE.BFDAADMGNFD offset mismatch");
UNITYSDK_DIAG_POP
