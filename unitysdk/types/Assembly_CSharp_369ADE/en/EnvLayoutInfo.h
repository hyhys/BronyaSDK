#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVLAYOUTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17028F90)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvLayoutInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51338u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_category = 0x10u;
    static constexpr ::std::size_t kField_subversion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17028F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvLayoutInfo_TypeDefinitionIndex = 51338u;
#pragma pack(push, 1)
class EnvLayoutInfo : public ::Il2CppObject {
public:
    ::System::String* category; // 0x10
    ::System::String* subversion; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17028F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVLAYOUTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVLAYOUTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvLayoutInfo) == 0x20, "EnvLayoutInfo size mismatch");
static_assert(offsetof(EnvLayoutInfo, category) == 0x10, "EnvLayoutInfo.category offset mismatch");
static_assert(offsetof(EnvLayoutInfo, subversion) == 0x18, "EnvLayoutInfo.subversion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
