#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_IPETEXTENSIONS_ISNORMALPET_OFFSET UNITYSDK_OFFSET(0xEEBFDA0)
#define RPG_CLIENT_PET_IPETEXTENSIONS_ISBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xEEBFED0)
#define RPG_CLIENT_PET_IPETEXTENSIONS_ISOWNED_OFFSET UNITYSDK_OFFSET(0xEEC0000)
#define RPG_CLIENT_PET_IPETEXTENSIONS_ISINSTANCE_OFFSET UNITYSDK_OFFSET(0xEEC06A0)
#define RPG_CLIENT_PET_IPETEXTENSIONS_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEEC0540)

namespace RPG::Client::Pet {
namespace offsets {
struct IPetExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79217u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsNormalPet = 0xEEBFDA0u;
    static constexpr ::std::uintptr_t kRva_IsBlindBoxPet = 0xEEBFED0u;
    static constexpr ::std::uintptr_t kRva_IsOwned = 0xEEC0000u;
    static constexpr ::std::uintptr_t kRva_IsInstance = 0xEEC06A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEEC0540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPetExtensions_TypeDefinitionIndex = 79217u;
#pragma pack(push, 1)
class IPetExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsNormalPet = ::System::Boolean (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook_IsNormalPet { static constexpr ::std::uintptr_t rva = 0xEEBFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNormalPet"; using Fn = Fn_IsNormalPet; };
    static ::System::Boolean IsNormalPet(::RPG::Client::Pet::IPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETEXTENSIONS_ISNORMALPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETEXTENSIONS_ISNORMALPET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBlindBoxPet = ::System::Boolean (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook_IsBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xEEBFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlindBoxPet"; using Fn = Fn_IsBlindBoxPet; };
    static ::System::Boolean IsBlindBoxPet(::RPG::Client::Pet::IPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETEXTENSIONS_ISBLINDBOXPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETEXTENSIONS_ISBLINDBOXPET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsOwned = ::System::Boolean (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook_IsOwned { static constexpr ::std::uintptr_t rva = 0xEEC0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOwned"; using Fn = Fn_IsOwned; };
    static ::System::Boolean IsOwned(::RPG::Client::Pet::IPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETEXTENSIONS_ISOWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETEXTENSIONS_ISOWNED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInstance = ::System::Boolean (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*);
    struct Hook_IsInstance { static constexpr ::std::uintptr_t rva = 0xEEC06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInstance"; using Fn = Fn_IsInstance; };
    static ::System::Boolean IsInstance(::RPG::Client::Pet::IPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETEXTENSIONS_ISINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::IPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETEXTENSIONS_ISINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEEC0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    static ::RPG::Client::Pet::PetModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_IPETEXTENSIONS_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_IPETEXTENSIONS_GET_MODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPetExtensions) == 0x10, "IPetExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
