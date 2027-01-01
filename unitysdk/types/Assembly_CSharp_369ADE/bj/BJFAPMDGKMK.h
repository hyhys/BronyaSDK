#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJFAPMDGKMK_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F8DB0)

namespace offsets {
struct BJFAPMDGKMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54265u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x10u;
    static constexpr ::std::size_t kField_NGIMGPLFEBO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F8DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJFAPMDGKMK_TypeDefinitionIndex = 54265u;
#pragma pack(push, 1)
class BJFAPMDGKMK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Char, ::BJFAPMDGKMK*>* EGGCADJJJOD; // 0x10
    ::System::Boolean NGIMGPLFEBO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFAPMDGKMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFAPMDGKMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJFAPMDGKMK) == 0x20, "BJFAPMDGKMK size mismatch");
static_assert(offsetof(BJFAPMDGKMK, EGGCADJJJOD) == 0x10, "BJFAPMDGKMK.EGGCADJJJOD offset mismatch");
static_assert(offsetof(BJFAPMDGKMK, NGIMGPLFEBO) == 0x18, "BJFAPMDGKMK.NGIMGPLFEBO offset mismatch");
UNITYSDK_DIAG_POP
