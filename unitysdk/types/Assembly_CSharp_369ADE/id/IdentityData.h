#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wo/WorldType.h"

#define RPG_CLIENT_IDENTITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE716500)
#define RPG_CLIENT_IDENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE7164C0)

namespace RPG::Client {
namespace offsets {
struct IdentityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62422u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IdentityID = 0x10u;
    static constexpr ::std::size_t kField_World = 0x18u;
    static constexpr ::std::size_t kField_FeatureDatas = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE716500u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE7164C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdentityData_TypeDefinitionIndex = 62422u;
#pragma pack(push, 1)
class IdentityData : public ::Il2CppObject {
public:
    ::System::String* IdentityID; // 0x10
    ::RPG::GameCore::WorldType World; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::Client::FeatureData*>* FeatureDatas; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE716500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IDENTITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IDENTITYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE7164C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IDENTITYDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IDENTITYDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdentityData) == 0x28, "IdentityData size mismatch");
static_assert(offsetof(IdentityData, IdentityID) == 0x10, "IdentityData.IdentityID offset mismatch");
static_assert(offsetof(IdentityData, World) == 0x18, "IdentityData.World offset mismatch");
static_assert(offsetof(IdentityData, FeatureDatas) == 0x20, "IdentityData.FeatureDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
