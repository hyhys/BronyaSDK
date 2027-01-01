#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xF635460)
#define RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_GET_PROPERTYID_OFFSET UNITYSDK_OFFSET(0xF634ED0)
#define RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_SET_PROPERTYID_OFFSET UNITYSDK_OFFSET(0xF635450)
#define RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_BHEILHKHAJC_OFFSET UNITYSDK_OFFSET(0xF6353F0)

namespace RPG::Client::TAUtils {
namespace offsets {
struct MaterialPropertiesCollection__Property_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76969u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_propertyName = 0x10u;
    static constexpr ::std::size_t kField__propertyID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF635460u;
    static constexpr ::std::uintptr_t kRva_get_propertyID = 0xF634ED0u;
    static constexpr ::std::uintptr_t kRva_set_propertyID = 0xF635450u;
    static constexpr ::std::uintptr_t kRva_BHEILHKHAJC = 0xF6353F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialPropertiesCollection__Property_TypeDefinitionIndex = 76969u;
#pragma pack(push, 1)
class MaterialPropertiesCollection__Property : public ::Il2CppObject {
public:
    ::System::String* propertyName; // 0x10
    ::System::Int32 _propertyID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF635460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_propertyID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_propertyID { static constexpr ::std::uintptr_t rva = 0xF634ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_propertyID"; using Fn = Fn_get_propertyID; };
    ::System::Int32 get_propertyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_GET_PROPERTYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_GET_PROPERTYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_propertyID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_propertyID { static constexpr ::std::uintptr_t rva = 0xF635450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_propertyID"; using Fn = Fn_set_propertyID; };
    ::System::Void set_propertyID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_SET_PROPERTYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_SET_PROPERTYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHEILHKHAJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHEILHKHAJC { static constexpr ::std::uintptr_t rva = 0xF6353F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEILHKHAJC"; using Fn = Fn_BHEILHKHAJC; };
    ::System::Void BHEILHKHAJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_BHEILHKHAJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_PROPERTY_BHEILHKHAJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialPropertiesCollection__Property) == 0x20, "MaterialPropertiesCollection__Property size mismatch");
static_assert(offsetof(MaterialPropertiesCollection__Property, propertyName) == 0x10, "MaterialPropertiesCollection__Property.propertyName offset mismatch");
static_assert(offsetof(MaterialPropertiesCollection__Property, _propertyID) == 0x18, "MaterialPropertiesCollection__Property._propertyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
