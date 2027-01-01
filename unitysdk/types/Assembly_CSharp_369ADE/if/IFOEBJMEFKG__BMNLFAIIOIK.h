#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFOEBJMEFKG__IMKDCMMMIDK.h"

#define IFOEBJMEFKG_BMNLFAIIOIK_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2B540)

namespace offsets {
struct IFOEBJMEFKG__BMNLFAIIOIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84129u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A2B540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__BMNLFAIIOIK_TypeDefinitionIndex = 84129u;
#pragma pack(push, 1)
class IFOEBJMEFKG__BMNLFAIIOIK : public ::IFOEBJMEFKG__IMKDCMMMIDK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A2B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_BMNLFAIIOIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_BMNLFAIIOIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__BMNLFAIIOIK) == 0x18, "IFOEBJMEFKG__BMNLFAIIOIK size mismatch");
UNITYSDK_DIAG_POP
