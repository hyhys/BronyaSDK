#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetType.h"

#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xEEBE670)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEFACTORY_CREATEALL_OFFSET UNITYSDK_OFFSET(0xEEBE870)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEFACTORY_QUERYTYPEROW_OFFSET UNITYSDK_OFFSET(0xEEBE720)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct BlindBoxPetTypeFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEBE670u;
    static constexpr ::std::uintptr_t kRva_CreateAll = 0xEEBE870u;
    static constexpr ::std::uintptr_t kRva_m_QueryTypeRow = 0xEEBE720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPetTypeFactory_TypeDefinitionIndex = 79310u;
#pragma pack(push, 1)
class BlindBoxPetTypeFactory : public ::Il2CppObject {
public:
    using m_CreateAll_d_u_1 = ::RPG::Client::Pet::BlindBox::BlindBoxPetTypeFactory__m_CreateAll_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetKind, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEBE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Pet::BlindBox::BlindBoxPetType Create(::RPG::Client::Pet::BlindBox::BlindBoxPetKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEFACTORY_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEFACTORY_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAll = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_CreateAll { static constexpr ::std::uintptr_t rva = 0xEEBE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAll"; using Fn = Fn_CreateAll; };
    static ::Il2CppObject* CreateAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEFACTORY_CREATEALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEFACTORY_CREATEALL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_QueryTypeRow = ::OGODLCGIBNC* (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetKind, const ::MethodInfo*);
    struct Hook_m_QueryTypeRow { static constexpr ::std::uintptr_t rva = 0xEEBE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QueryTypeRow"; using Fn = Fn_m_QueryTypeRow; };
    static ::OGODLCGIBNC* m_QueryTypeRow(::RPG::Client::Pet::BlindBox::BlindBoxPetKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEFACTORY_QUERYTYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OGODLCGIBNC* (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEFACTORY_QUERYTYPEROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPetTypeFactory) == 0x10, "BlindBoxPetTypeFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
