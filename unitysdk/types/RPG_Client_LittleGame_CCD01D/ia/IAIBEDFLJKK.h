#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAIBEDFLJKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3D880)

namespace offsets {
struct IAIBEDFLJKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45468u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x10u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3D880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAIBEDFLJKK_TypeDefinitionIndex = 45468u;
#pragma pack(push, 1)
class IAIBEDFLJKK : public ::Il2CppObject {
public:
    ::System::Single IEHPFADHJFD; // 0x10
    ::System::Single FIJLEDEKBJP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAIBEDFLJKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAIBEDFLJKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAIBEDFLJKK) == 0x18, "IAIBEDFLJKK size mismatch");
static_assert(offsetof(IAIBEDFLJKK, IEHPFADHJFD) == 0x10, "IAIBEDFLJKK.IEHPFADHJFD offset mismatch");
static_assert(offsetof(IAIBEDFLJKK, FIJLEDEKBJP) == 0x14, "IAIBEDFLJKK.FIJLEDEKBJP offset mismatch");
UNITYSDK_DIAG_POP
