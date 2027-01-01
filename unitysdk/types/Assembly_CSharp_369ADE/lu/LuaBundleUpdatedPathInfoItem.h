#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LUABUNDLEUPDATEDPATHINFOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FFBF0)

namespace RPG::Client {
namespace offsets {
struct LuaBundleUpdatedPathInfoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63780u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x10u;
    static constexpr ::std::size_t kField_Md5 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FFBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaBundleUpdatedPathInfoItem_TypeDefinitionIndex = 63780u;
#pragma pack(push, 1)
class LuaBundleUpdatedPathInfoItem : public ::Il2CppObject {
public:
    ::System::String* Path; // 0x10
    ::System::String* Md5; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUABUNDLEUPDATEDPATHINFOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUABUNDLEUPDATEDPATHINFOITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaBundleUpdatedPathInfoItem) == 0x20, "LuaBundleUpdatedPathInfoItem size mismatch");
static_assert(offsetof(LuaBundleUpdatedPathInfoItem, Path) == 0x10, "LuaBundleUpdatedPathInfoItem.Path offset mismatch");
static_assert(offsetof(LuaBundleUpdatedPathInfoItem, Md5) == 0x18, "LuaBundleUpdatedPathInfoItem.Md5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
