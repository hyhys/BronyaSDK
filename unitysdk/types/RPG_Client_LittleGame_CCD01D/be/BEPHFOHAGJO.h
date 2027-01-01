#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEPHFOHAGJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E887500)

namespace offsets {
struct BEPHFOHAGJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43574u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNDJAAKBFMN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E887500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEPHFOHAGJO_TypeDefinitionIndex = 43574u;
#pragma pack(push, 1)
class BEPHFOHAGJO : public ::Il2CppObject {
public:
    ::Il2CppObject* JNDJAAKBFMN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E887500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEPHFOHAGJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEPHFOHAGJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEPHFOHAGJO) == 0x18, "BEPHFOHAGJO size mismatch");
static_assert(offsetof(BEPHFOHAGJO, JNDJAAKBFMN) == 0x10, "BEPHFOHAGJO.JNDJAAKBFMN offset mismatch");
UNITYSDK_DIAG_POP
