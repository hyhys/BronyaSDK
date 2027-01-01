#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBB37E0)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEOBJECT_OFFSET UNITYSDK_OFFSET(0x1DBA0050)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGEOBJECT_OFFSET UNITYSDK_OFFSET(0x1DBB3730)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DBB1B50)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct ReflectionUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EmptyTypes = 0x40180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBB37E0u;
    static constexpr ::std::uintptr_t kRva_CreateFuncIMessageObject = 0x1DBA0050u;
    static constexpr ::std::uintptr_t kRva_CreateActionIMessageObject = 0x1DBB3730u;
    static constexpr ::std::uintptr_t kRva_CreateActionIMessage = 0x1DBB1B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionUtil_TypeDefinitionIndex = 37533u;
#pragma pack(push, 1)
class ReflectionUtil : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::MiHoYo::SDK::Protobuf::Reflection::ReflectionUtil__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0_1 = ::MiHoYo::SDK::Protobuf::Reflection::ReflectionUtil__u_u_c_u_DisplayClass2_0_1;
    using u_u_c_u_DisplayClass3_0 = ::MiHoYo::SDK::Protobuf::Reflection::ReflectionUtil__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::Protobuf::Reflection::ReflectionUtil__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_EmptyTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionUtil_TypeDefinitionIndex, 0x40180u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBB37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateFuncIMessageObject = ::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateFuncIMessageObject { static constexpr ::std::uintptr_t rva = 0x1DBA0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFuncIMessageObject"; using Fn = Fn_CreateFuncIMessageObject; };
    static ::Il2CppObject* CreateFuncIMessageObject(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateActionIMessageObject = ::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateActionIMessageObject { static constexpr ::std::uintptr_t rva = 0x1DBB3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActionIMessageObject"; using Fn = Fn_CreateActionIMessageObject; };
    static ::Il2CppObject* CreateActionIMessageObject(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGEOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateActionIMessage = ::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateActionIMessage { static constexpr ::std::uintptr_t rva = 0x1DBB1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActionIMessage"; using Fn = Fn_CreateActionIMessage; };
    static ::Il2CppObject* CreateActionIMessage(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionUtil) == 0x10, "ReflectionUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
