#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_REFLECTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DA1B9B0)
#define INCONTROL_REFLECTOR_GET_ALLASSEMBLYTYPES_OFFSET UNITYSDK_OFFSET(0x1DA1B670)
#define INCONTROL_REFLECTOR_IGNOREASSEMBLYWITHNAME_OFFSET UNITYSDK_OFFSET(0x1DA1B890)
#define INCONTROL_REFLECTOR_GETALLASSEMBLYTYPES_OFFSET UNITYSDK_OFFSET(0x1DA1B710)

namespace InControl {
namespace offsets {
struct Reflector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_assemblyTypes = 0x3F800u;
    static constexpr ::std::uint32_t kStatic_ignoreAssemblies = 0x3F808u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DA1B9B0u;
    static constexpr ::std::uintptr_t kRva_get_AllAssemblyTypes = 0x1DA1B670u;
    static constexpr ::std::uintptr_t kRva_IgnoreAssemblyWithName = 0x1DA1B890u;
    static constexpr ::std::uintptr_t kRva_GetAllAssemblyTypes = 0x1DA1B710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Reflector_TypeDefinitionIndex = 42546u;
#pragma pack(push, 1)
class Reflector : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_assemblyTypes() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Reflector_TypeDefinitionIndex, 0x3F800u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_ignoreAssemblies() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(Reflector_TypeDefinitionIndex, 0x3F808u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DA1B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_REFLECTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_REFLECTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_AllAssemblyTypes = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_AllAssemblyTypes { static constexpr ::std::uintptr_t rva = 0x1DA1B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllAssemblyTypes"; using Fn = Fn_get_AllAssemblyTypes; };
    static ::Il2CppObject* get_AllAssemblyTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_REFLECTOR_GET_ALLASSEMBLYTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_REFLECTOR_GET_ALLASSEMBLYTYPES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IgnoreAssemblyWithName = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IgnoreAssemblyWithName { static constexpr ::std::uintptr_t rva = 0x1DA1B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IgnoreAssemblyWithName"; using Fn = Fn_IgnoreAssemblyWithName; };
    static ::System::Boolean IgnoreAssemblyWithName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_REFLECTOR_IGNOREASSEMBLYWITHNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_REFLECTOR_IGNOREASSEMBLYWITHNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllAssemblyTypes = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetAllAssemblyTypes { static constexpr ::std::uintptr_t rva = 0x1DA1B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAssemblyTypes"; using Fn = Fn_GetAllAssemblyTypes; };
    static ::Il2CppObject* GetAllAssemblyTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_REFLECTOR_GETALLASSEMBLYTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_REFLECTOR_GETALLASSEMBLYTYPES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Reflector) == 0x10, "Reflector size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
