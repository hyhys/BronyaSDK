#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKAVATARCOMPARERFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xE6C1E20)
#define RPG_CLIENT_HANDBOOKAVATARCOMPARERFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xE6C1AD0)
#define RPG_CLIENT_HANDBOOKAVATARCOMPARERFACTORY_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE6C1B10)

namespace RPG::Client {
namespace offsets {
struct HandbookAvatarComparerFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6C1E20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE6C1AD0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE6C1B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookAvatarComparerFactory_TypeDefinitionIndex = 68728u;
#pragma pack(push, 1)
class HandbookAvatarComparerFactory : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::HandbookAvatarComparerFactory__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6C1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKAVATARCOMPARERFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKAVATARCOMPARERFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE6C1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::IAvatarComparer* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKAVATARCOMPARERFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKAVATARCOMPARERFACTORY_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::IAvatarComparer* (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE6C1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::IAvatarComparer* Create_2(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKAVATARCOMPARERFACTORY_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKAVATARCOMPARERFACTORY_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookAvatarComparerFactory) == 0x10, "HandbookAvatarComparerFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
