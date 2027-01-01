#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AUDIENCEIDENTITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FEAE0)
#define RPG_CLIENT_AUDIENCEIDENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD8FEA10)
#define RPG_CLIENT_AUDIENCEIDENTITYDATA_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0xD8FEA50)

namespace RPG::Client {
namespace offsets {
struct AudienceIdentityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72281u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_identityID = 0x10u;
    static constexpr ::std::size_t kField_featureDatas = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FEAE0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD8FEA10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0xD8FEA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceIdentityData_TypeDefinitionIndex = 72281u;
#pragma pack(push, 1)
class AudienceIdentityData : public ::Il2CppObject {
public:
    ::System::String* identityID; // 0x10
    ::Il2CppArray<::RPG::Client::AudienceFeatureData*>* featureDatas; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEIDENTITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEIDENTITYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD8FEA10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEIDENTITYDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEIDENTITYDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PAABEMLAHOL = ::RPG::Client::AudienceFeatureData* (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0xD8FEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::RPG::Client::AudienceFeatureData* PAABEMLAHOL(::RPG::GameCore::NPCBodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEIDENTITYDATA_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudienceFeatureData* (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEIDENTITYDATA_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceIdentityData) == 0x20, "AudienceIdentityData size mismatch");
static_assert(offsetof(AudienceIdentityData, identityID) == 0x10, "AudienceIdentityData.identityID offset mismatch");
static_assert(offsetof(AudienceIdentityData, featureDatas) == 0x18, "AudienceIdentityData.featureDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
