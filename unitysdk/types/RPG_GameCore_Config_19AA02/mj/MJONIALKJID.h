#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MJONIALKJID_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25D8C0)

namespace offsets {
struct MJONIALKJID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIFJNPKACOB = 0x10u;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F25D8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJONIALKJID_TypeDefinitionIndex = 26138u;
#pragma pack(push, 1)
class MJONIALKJID : public ::System::Attribute {
public:
    ::System::String* MIFJNPKACOB; // 0x10
    ::System::String* JIDLKIHJLFL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F25D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJONIALKJID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJONIALKJID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJONIALKJID) == 0x20, "MJONIALKJID size mismatch");
static_assert(offsetof(MJONIALKJID, MIFJNPKACOB) == 0x10, "MJONIALKJID.MIFJNPKACOB offset mismatch");
static_assert(offsetof(MJONIALKJID, JIDLKIHJLFL) == 0x18, "MJONIALKJID.JIDLKIHJLFL offset mismatch");
UNITYSDK_DIAG_POP
