#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJEILFJMLON_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6C4880)

namespace offsets {
struct JJEILFJMLON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37865u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJELILFPLDE = 0x10u;
    static constexpr ::std::size_t kField_GEAHEJAKINC = 0x18u;
    static constexpr ::std::size_t kField_CCGHKAFINKC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6C4880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJEILFJMLON_TypeDefinitionIndex = 37865u;
#pragma pack(push, 1)
class JJEILFJMLON : public ::Il2CppObject {
public:
    ::CJCHKDLALDN* AJELILFPLDE; // 0x10
    ::CJCHKDLALDN* GEAHEJAKINC; // 0x18
    ::System::Boolean CCGHKAFINKC; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6C4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEILFJMLON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEILFJMLON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJEILFJMLON) == 0x28, "JJEILFJMLON size mismatch");
static_assert(offsetof(JJEILFJMLON, AJELILFPLDE) == 0x10, "JJEILFJMLON.AJELILFPLDE offset mismatch");
static_assert(offsetof(JJEILFJMLON, GEAHEJAKINC) == 0x18, "JJEILFJMLON.GEAHEJAKINC offset mismatch");
static_assert(offsetof(JJEILFJMLON, CCGHKAFINKC) == 0x20, "JJEILFJMLON.CCGHKAFINKC offset mismatch");
UNITYSDK_DIAG_POP
