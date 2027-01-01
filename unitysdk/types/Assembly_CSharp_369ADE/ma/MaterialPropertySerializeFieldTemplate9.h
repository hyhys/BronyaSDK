#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialPropertySerializeFieldTemplate1__Mat.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialPropertySerializeFieldTemplate8.h"

#define RPG_CLIENT_MATERIALPROPERTYSERIALIZEFIELDTEMPLATE9_CTOR_OFFSET UNITYSDK_OFFSET(0xE9EA480)
#define RPG_CLIENT_MATERIALPROPERTYSERIALIZEFIELDTEMPLATE9_GETPROPERTYFIELDS_OFFSET UNITYSDK_OFFSET(0xE9EED00)

namespace RPG::Client {
namespace offsets {
struct MaterialPropertySerializeFieldTemplate9_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73868u;
    static constexpr ::std::size_t kSize = 0x228u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Field9 = 0x1F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9EA480u;
    static constexpr ::std::uintptr_t kRva_GetPropertyFields = 0xE9EED00u;
    static constexpr int kSlot_GetPropertyFields = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialPropertySerializeFieldTemplate9_TypeDefinitionIndex = 73868u;
#pragma pack(push, 1)
class MaterialPropertySerializeFieldTemplate9 : public ::RPG::Client::MaterialPropertySerializeFieldTemplate8 {
public:
    ::RPG::Client::MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField Field9; // 0x1F0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9EA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYSERIALIZEFIELDTEMPLATE9_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYSERIALIZEFIELDTEMPLATE9_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropertyFields = ::Il2CppArray<::RPG::Client::MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropertyFields { static constexpr ::std::uintptr_t rva = 0xE9EED00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetPropertyFields"; using Fn = Fn_GetPropertyFields; };
    ::Il2CppArray<::RPG::Client::MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField>* GetPropertyFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYSERIALIZEFIELDTEMPLATE9_GETPROPERTYFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYSERIALIZEFIELDTEMPLATE9_GETPROPERTYFIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::Client::MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField>* CallVirtual_GetPropertyFields() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::Client::MaterialPropertySerializeFieldTemplate1__MaterialPropertySerializeField>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialPropertySerializeFieldTemplate9) == 0x228, "MaterialPropertySerializeFieldTemplate9 size mismatch");
static_assert(offsetof(MaterialPropertySerializeFieldTemplate9, Field9) == 0x1F0, "MaterialPropertySerializeFieldTemplate9.Field9 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
