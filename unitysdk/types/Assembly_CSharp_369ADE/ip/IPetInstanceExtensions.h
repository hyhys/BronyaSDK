#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_IPETINSTANCEEXTENSIONS_ISOWNED_OFFSET UNITYSDK_OFFSET(0xEEC0310)
#define RPG_CLIENT_PET_IPETINSTANCEEXTENSIONS_ISLOCKEDBYTRADEORDER_OFFSET UNITYSDK_OFFSET(0xEEC0830)
#define RPG_CLIENT_PET_IPETINSTANCEEXTENSIONS_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEEC0710)

namespace RPG::Client::Pet {
namespace offsets {
struct IPetInstanceExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsOwned = 0xEEC0310u;
    static constexpr ::std::uintptr_t kRva_IsLockedByTradeOrder = 0xEEC0830u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEEC0710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPetInstanceExtensions_TypeDefinitionIndex = 79219u;
#pragma pack(push, 1)
class IPetInstanceExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsOwned = ::System::Boolean (*)(::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_IsOwned { static constexpr ::std::uintptr_t rva = 0xEEC0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOwned"; using Fn = Fn_IsOwned; };
    static ::System::Boolean IsOwned(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETINSTANCEEXTENSIONS_ISOWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETINSTANCEEXTENSIONS_ISOWNED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLockedByTradeOrder = ::System::Boolean (*)(::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_IsLockedByTradeOrder { static constexpr ::std::uintptr_t rva = 0xEEC0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLockedByTradeOrder"; using Fn = Fn_IsLockedByTradeOrder; };
    static ::System::Boolean IsLockedByTradeOrder(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETINSTANCEEXTENSIONS_ISLOCKEDBYTRADEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETINSTANCEEXTENSIONS_ISLOCKEDBYTRADEORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEEC0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    static ::RPG::Client::Pet::PetModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETINSTANCEEXTENSIONS_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETINSTANCEEXTENSIONS_GET_MODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPetInstanceExtensions) == 0x10, "IPetInstanceExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
