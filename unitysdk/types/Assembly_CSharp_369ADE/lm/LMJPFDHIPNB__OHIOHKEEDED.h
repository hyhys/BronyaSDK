#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMJPFDHIPNB_OHIOHKEEDED_CTOR_OFFSET UNITYSDK_OFFSET(0xC795C80)

namespace offsets {
struct LMJPFDHIPNB__OHIOHKEEDED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80664u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC795C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMJPFDHIPNB__OHIOHKEEDED_TypeDefinitionIndex = 80664u;
#pragma pack(push, 1)
class LMJPFDHIPNB__OHIOHKEEDED : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC795C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJPFDHIPNB_OHIOHKEEDED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJPFDHIPNB_OHIOHKEEDED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
