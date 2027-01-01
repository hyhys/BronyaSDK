#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolymerDatabasePropertyType.h"

#define RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_MATERIALPROPERTYELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF057240)
#define RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_MATERIALPROPERTYELEMENT_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF0571F0)

namespace RPG::Client {
namespace offsets {
struct PolymerPropertyLinkMaterial__MaterialPropertyElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73483u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_databaseSlotID = 0x10u;
    static constexpr ::std::size_t kField_propertyName = 0x18u;
    static constexpr ::std::size_t kField_propertyType = 0x20u;
    static constexpr ::std::size_t kField_targetUniqueID = 0x24u;
    static constexpr ::std::size_t kField_propertyShaderNameID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF057240u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF0571F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolymerPropertyLinkMaterial__MaterialPropertyElement_TypeDefinitionIndex = 73483u;
#pragma pack(push, 1)
class PolymerPropertyLinkMaterial__MaterialPropertyElement : public ::Il2CppObject {
public:
    ::System::Int32 databaseSlotID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* propertyName; // 0x18
    ::RPG::Client::PolymerDatabasePropertyType propertyType; // 0x20
    ::System::Int32 targetUniqueID; // 0x24
    ::System::Int32 propertyShaderNameID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PolymerDatabasePropertyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF057240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PolymerDatabasePropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_MATERIALPROPERTYELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PolymerDatabasePropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_MATERIALPROPERTYELEMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF0571F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_MATERIALPROPERTYELEMENT_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POLYMERPROPERTYLINKMATERIAL_MATERIALPROPERTYELEMENT_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolymerPropertyLinkMaterial__MaterialPropertyElement) == 0x30, "PolymerPropertyLinkMaterial__MaterialPropertyElement size mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial__MaterialPropertyElement, databaseSlotID) == 0x10, "PolymerPropertyLinkMaterial__MaterialPropertyElement.databaseSlotID offset mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial__MaterialPropertyElement, propertyName) == 0x18, "PolymerPropertyLinkMaterial__MaterialPropertyElement.propertyName offset mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial__MaterialPropertyElement, propertyType) == 0x20, "PolymerPropertyLinkMaterial__MaterialPropertyElement.propertyType offset mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial__MaterialPropertyElement, targetUniqueID) == 0x24, "PolymerPropertyLinkMaterial__MaterialPropertyElement.targetUniqueID offset mismatch");
static_assert(offsetof(PolymerPropertyLinkMaterial__MaterialPropertyElement, propertyShaderNameID) == 0x28, "PolymerPropertyLinkMaterial__MaterialPropertyElement.propertyShaderNameID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
