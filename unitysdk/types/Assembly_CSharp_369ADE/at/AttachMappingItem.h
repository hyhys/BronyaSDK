#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ATTACHMAPPINGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F3A70)

namespace RPG::Client {
namespace offsets {
struct AttachMappingItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_AttachPoint = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F3A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachMappingItem_TypeDefinitionIndex = 72067u;
#pragma pack(push, 1)
class AttachMappingItem : public ::Il2CppObject {
public:
    ::System::String* ID; // 0x10
    ::System::String* AttachPoint; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHMAPPINGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHMAPPINGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachMappingItem) == 0x20, "AttachMappingItem size mismatch");
static_assert(offsetof(AttachMappingItem, ID) == 0x10, "AttachMappingItem.ID offset mismatch");
static_assert(offsetof(AttachMappingItem, AttachPoint) == 0x18, "AttachMappingItem.AttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
