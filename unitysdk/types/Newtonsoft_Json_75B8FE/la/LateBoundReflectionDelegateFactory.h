#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/re/ReflectionDelegateFactory.h"

#define NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3D7C80)
#define NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3D7C90)
#define NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E3D7C40)
#define NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_CREATEPARAMETERIZEDCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E39A510)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct LateBoundReflectionDelegateFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x30680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3D7C80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3D7C90u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1E3D7C40u;
    static constexpr ::std::uintptr_t kRva_CreateParameterizedConstructor = 0x1E39A510u;
    static constexpr int kSlot_CreateParameterizedConstructor = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LateBoundReflectionDelegateFactory_TypeDefinitionIndex = 9773u;
#pragma pack(push, 1)
class LateBoundReflectionDelegateFactory : public ::Newtonsoft::Json::Utilities::ReflectionDelegateFactory {
public:
    using u_u_c_u_DisplayClass3_0 = ::Newtonsoft::Json::Utilities::LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0_1 = ::Newtonsoft::Json::Utilities::LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass4_0_1;
    using u_u_c_u_DisplayClass5_0_1 = ::Newtonsoft::Json::Utilities::LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass5_0_1;
    using u_u_c_u_DisplayClass6_0_1 = ::Newtonsoft::Json::Utilities::LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass6_0_1;
    using u_u_c_u_DisplayClass7_0_1 = ::Newtonsoft::Json::Utilities::LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass7_0_1;
    using u_u_c_u_DisplayClass8_0_1 = ::Newtonsoft::Json::Utilities::LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass8_0_1;
    using u_u_c_u_DisplayClass9_0_1 = ::Newtonsoft::Json::Utilities::LateBoundReflectionDelegateFactory__u_u_c_u_DisplayClass9_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Newtonsoft::Json::Utilities::LateBoundReflectionDelegateFactory** StaticGet__instance() noexcept {
        return reinterpret_cast<::Newtonsoft::Json::Utilities::LateBoundReflectionDelegateFactory**>(::Il2CppClass::GetStaticFieldFromIndex(LateBoundReflectionDelegateFactory_TypeDefinitionIndex, 0x30680u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3D7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3D7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::Newtonsoft::Json::Utilities::ReflectionDelegateFactory* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1E3D7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::Newtonsoft::Json::Utilities::ReflectionDelegateFactory* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::ReflectionDelegateFactory* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateParameterizedConstructor = ::Il2CppObject* (*)(void*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_CreateParameterizedConstructor { static constexpr ::std::uintptr_t rva = 0x1E39A510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateParameterizedConstructor"; using Fn = Fn_CreateParameterizedConstructor; };
    ::Il2CppObject* CreateParameterizedConstructor(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_CREATEPARAMETERIZEDCONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_LATEBOUNDREFLECTIONDELEGATEFACTORY_CREATEPARAMETERIZEDCONSTRUCTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateParameterizedConstructor(::System::Reflection::MethodBase* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LateBoundReflectionDelegateFactory) == 0x10, "LateBoundReflectionDelegateFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
