#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARCOMPARERFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xD91AC30)
#define RPG_CLIENT_AVATARCOMPARERFACTORY_GETDEFAULT_OFFSET UNITYSDK_OFFSET(0xD91A800)
#define RPG_CLIENT_AVATARCOMPARERFACTORY_GETDEFAULTWITHCUSTOMHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xD91A950)
#define RPG_CLIENT_AVATARCOMPARERFACTORY_GETDEFAULTWITHCUSTOMHIGHLIGHT_OFFSET_2 UNITYSDK_OFFSET(0xD91AAC0)

namespace RPG::Client {
namespace offsets {
struct AvatarComparerFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD91AC30u;
    static constexpr ::std::uintptr_t kRva_GetDefault = 0xD91A800u;
    static constexpr ::std::uintptr_t kRva_GetDefaultWithCustomHighlight = 0xD91A950u;
    static constexpr ::std::uintptr_t kRva_GetDefaultWithCustomHighlight_2 = 0xD91AAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarComparerFactory_TypeDefinitionIndex = 65424u;
#pragma pack(push, 1)
class AvatarComparerFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD91AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefault = ::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*);
    struct Hook_GetDefault { static constexpr ::std::uintptr_t rva = 0xD91A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefault"; using Fn = Fn_GetDefault; };
    static ::RPG::Client::IAvatarComparer* GetDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERFACTORY_GETDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERFACTORY_GETDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultWithCustomHighlight = ::RPG::Client::IAvatarComparer* (*)(::RPG::Client::IAvatarComparer*, const ::MethodInfo*);
    struct Hook_GetDefaultWithCustomHighlight { static constexpr ::std::uintptr_t rva = 0xD91A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultWithCustomHighlight"; using Fn = Fn_GetDefaultWithCustomHighlight; };
    static ::RPG::Client::IAvatarComparer* GetDefaultWithCustomHighlight(::RPG::Client::IAvatarComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERFACTORY_GETDEFAULTWITHCUSTOMHIGHLIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(::RPG::Client::IAvatarComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERFACTORY_GETDEFAULTWITHCUSTOMHIGHLIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultWithCustomHighlight_2 = ::RPG::Client::IAvatarComparer* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetDefaultWithCustomHighlight_2 { static constexpr ::std::uintptr_t rva = 0xD91AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultWithCustomHighlight"; using Fn = Fn_GetDefaultWithCustomHighlight_2; };
    static ::RPG::Client::IAvatarComparer* GetDefaultWithCustomHighlight_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERFACTORY_GETDEFAULTWITHCUSTOMHIGHLIGHT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERFACTORY_GETDEFAULTWITHCUSTOMHIGHLIGHT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarComparerFactory) == 0x10, "AvatarComparerFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
