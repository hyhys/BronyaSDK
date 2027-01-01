#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSEMBLYNPCATTACHPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E8F40)

namespace RPG::Client {
namespace offsets {
struct AssemblyNPCAttachPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62471u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachPoint = 0x10u;
    static constexpr ::std::size_t kField_AttachPointPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E8F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemblyNPCAttachPointInfo_TypeDefinitionIndex = 62471u;
#pragma pack(push, 1)
class AssemblyNPCAttachPointInfo : public ::Il2CppObject {
public:
    ::System::String* AttachPoint; // 0x10
    ::System::String* AttachPointPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSEMBLYNPCATTACHPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSEMBLYNPCATTACHPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemblyNPCAttachPointInfo) == 0x20, "AssemblyNPCAttachPointInfo size mismatch");
static_assert(offsetof(AssemblyNPCAttachPointInfo, AttachPoint) == 0x10, "AssemblyNPCAttachPointInfo.AttachPoint offset mismatch");
static_assert(offsetof(AssemblyNPCAttachPointInfo, AttachPointPath) == 0x18, "AssemblyNPCAttachPointInfo.AttachPointPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
