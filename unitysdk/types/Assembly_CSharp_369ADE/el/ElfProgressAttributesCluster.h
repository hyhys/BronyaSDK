#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFPROGRESSATTRIBUTESCLUSTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE107120)

namespace RPG::Client {
namespace offsets {
struct ElfProgressAttributesCluster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66343u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Attributes = 0x10u;
    static constexpr ::std::size_t kField_SummaryAttribute = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE107120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfProgressAttributesCluster_TypeDefinitionIndex = 66343u;
#pragma pack(push, 1)
class ElfProgressAttributesCluster : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ElfProgressAttributeData*>* Attributes; // 0x10
    ::RPG::Client::ElfProgressAttributeData* SummaryAttribute; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE107120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROGRESSATTRIBUTESCLUSTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROGRESSATTRIBUTESCLUSTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfProgressAttributesCluster) == 0x20, "ElfProgressAttributesCluster size mismatch");
static_assert(offsetof(ElfProgressAttributesCluster, Attributes) == 0x10, "ElfProgressAttributesCluster.Attributes offset mismatch");
static_assert(offsetof(ElfProgressAttributesCluster, SummaryAttribute) == 0x18, "ElfProgressAttributesCluster.SummaryAttribute offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
