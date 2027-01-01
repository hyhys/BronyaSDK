#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPKKGCIKGPB_CTOR_OFFSET UNITYSDK_OFFSET(0x20DBACA0)

namespace offsets {
struct NPKKGCIKGPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37023u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLLLKOCPFCC = 0x10u;
    static constexpr ::std::size_t kField_GEEJIGDIELL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DBACA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPKKGCIKGPB_TypeDefinitionIndex = 37023u;
#pragma pack(push, 1)
class NPKKGCIKGPB : public ::Il2CppObject {
public:
    ::System::Int64 CLLLKOCPFCC; // 0x10
    ::System::Int64 GEEJIGDIELL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DBACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKKGCIKGPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKKGCIKGPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPKKGCIKGPB) == 0x20, "NPKKGCIKGPB size mismatch");
static_assert(offsetof(NPKKGCIKGPB, CLLLKOCPFCC) == 0x10, "NPKKGCIKGPB.CLLLKOCPFCC offset mismatch");
static_assert(offsetof(NPKKGCIKGPB, GEEJIGDIELL) == 0x18, "NPKKGCIKGPB.GEEJIGDIELL offset mismatch");
UNITYSDK_DIAG_POP
