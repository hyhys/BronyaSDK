#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D83C260)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D83C9B0)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEINT32_OFFSET UNITYSDK_OFFSET(0x1D838FD0)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D83CDF0)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGE_OFFSET UNITYSDK_OFFSET(0x1D839220)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEBOOL_OFFSET UNITYSDK_OFFSET(0x1D83D0F0)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEEXTENSIONHELPER_OFFSET UNITYSDK_OFFSET(0x1D83D340)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_GETREFLECTIONHELPER_OFFSET UNITYSDK_OFFSET(0x1D83CC00)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_GET_CANCONVERTENUMFUNCTOINT32FUNC_OFFSET UNITYSDK_OFFSET(0x1D83D660)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CHECKCANCONVERTENUMFUNCTOINT32FUNC_OFFSET UNITYSDK_OFFSET(0x1D83C800)
#define GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_SAMPLEENUMMETHOD_OFFSET UNITYSDK_OFFSET(0x1D83C9A0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct ReflectionUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5576u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EmptyTypes = 0x199E0u;
    static constexpr ::std::uint32_t kStatic_m_CanConvertEnumFuncToInt32Func_k_u_BackingField = 0x6650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D83C260u;
    static constexpr ::std::uintptr_t kRva_CreateFuncIMessageObject = 0x1D83C9B0u;
    static constexpr ::std::uintptr_t kRva_CreateFuncIMessageInt32 = 0x1D838FD0u;
    static constexpr ::std::uintptr_t kRva_CreateActionIMessageObject = 0x1D83CDF0u;
    static constexpr ::std::uintptr_t kRva_CreateActionIMessage = 0x1D839220u;
    static constexpr ::std::uintptr_t kRva_CreateFuncIMessageBool = 0x1D83D0F0u;
    static constexpr ::std::uintptr_t kRva_CreateExtensionHelper = 0x1D83D340u;
    static constexpr ::std::uintptr_t kRva_GetReflectionHelper = 0x1D83CC00u;
    static constexpr ::std::uintptr_t kRva_get_CanConvertEnumFuncToInt32Func = 0x1D83D660u;
    static constexpr ::std::uintptr_t kRva_CheckCanConvertEnumFuncToInt32Func = 0x1D83C800u;
    static constexpr ::std::uintptr_t kRva_SampleEnumMethod = 0x1D83C9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionUtil_TypeDefinitionIndex = 5576u;
#pragma pack(push, 1)
class ReflectionUtil : public ::Il2CppObject {
public:
    using IReflectionHelper = ::Google::Protobuf::Reflection::ReflectionUtil__IReflectionHelper;
    using IExtensionReflectionHelper = ::Google::Protobuf::Reflection::ReflectionUtil__IExtensionReflectionHelper;
    using ReflectionHelper_2 = ::Google::Protobuf::Reflection::ReflectionUtil__ReflectionHelper_2;
    using ExtensionReflectionHelper_2 = ::Google::Protobuf::Reflection::ReflectionUtil__ExtensionReflectionHelper_2;
    using SampleEnum = ::Google::Protobuf::Reflection::ReflectionUtil__SampleEnum;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_EmptyTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionUtil_TypeDefinitionIndex, 0x199E0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_CanConvertEnumFuncToInt32Func_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionUtil_TypeDefinitionIndex, 0x6650u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D83C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateFuncIMessageObject = ::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateFuncIMessageObject { static constexpr ::std::uintptr_t rva = 0x1D83C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFuncIMessageObject"; using Fn = Fn_CreateFuncIMessageObject; };
    static ::Il2CppObject* CreateFuncIMessageObject(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFuncIMessageInt32 = ::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateFuncIMessageInt32 { static constexpr ::std::uintptr_t rva = 0x1D838FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFuncIMessageInt32"; using Fn = Fn_CreateFuncIMessageInt32; };
    static ::Il2CppObject* CreateFuncIMessageInt32(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateActionIMessageObject = ::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateActionIMessageObject { static constexpr ::std::uintptr_t rva = 0x1D83CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActionIMessageObject"; using Fn = Fn_CreateActionIMessageObject; };
    static ::Il2CppObject* CreateActionIMessageObject(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGEOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateActionIMessage = ::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateActionIMessage { static constexpr ::std::uintptr_t rva = 0x1D839220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActionIMessage"; using Fn = Fn_CreateActionIMessage; };
    static ::Il2CppObject* CreateActionIMessage(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEACTIONIMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFuncIMessageBool = ::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateFuncIMessageBool { static constexpr ::std::uintptr_t rva = 0x1D83D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFuncIMessageBool"; using Fn = Fn_CreateFuncIMessageBool; };
    static ::Il2CppObject* CreateFuncIMessageBool(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEBOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEFUNCIMESSAGEBOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateExtensionHelper = ::Google::Protobuf::Reflection::ReflectionUtil__IExtensionReflectionHelper* (*)(::Google::Protobuf::Extension*, const ::MethodInfo*);
    struct Hook_CreateExtensionHelper { static constexpr ::std::uintptr_t rva = 0x1D83D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateExtensionHelper"; using Fn = Fn_CreateExtensionHelper; };
    static ::Google::Protobuf::Reflection::ReflectionUtil__IExtensionReflectionHelper* CreateExtensionHelper(::Google::Protobuf::Extension* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEEXTENSIONHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::ReflectionUtil__IExtensionReflectionHelper* (*)(::Google::Protobuf::Extension*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CREATEEXTENSIONHELPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReflectionHelper = ::Google::Protobuf::Reflection::ReflectionUtil__IReflectionHelper* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetReflectionHelper { static constexpr ::std::uintptr_t rva = 0x1D83CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReflectionHelper"; using Fn = Fn_GetReflectionHelper; };
    static ::Google::Protobuf::Reflection::ReflectionUtil__IReflectionHelper* GetReflectionHelper(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_GETREFLECTIONHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::ReflectionUtil__IReflectionHelper* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_GETREFLECTIONHELPER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_CanConvertEnumFuncToInt32Func = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CanConvertEnumFuncToInt32Func { static constexpr ::std::uintptr_t rva = 0x1D83D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanConvertEnumFuncToInt32Func"; using Fn = Fn_get_CanConvertEnumFuncToInt32Func; };
    static ::System::Boolean get_CanConvertEnumFuncToInt32Func(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_GET_CANCONVERTENUMFUNCTOINT32FUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_GET_CANCONVERTENUMFUNCTOINT32FUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckCanConvertEnumFuncToInt32Func = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckCanConvertEnumFuncToInt32Func { static constexpr ::std::uintptr_t rva = 0x1D83C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanConvertEnumFuncToInt32Func"; using Fn = Fn_CheckCanConvertEnumFuncToInt32Func; };
    static ::System::Boolean CheckCanConvertEnumFuncToInt32Func(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CHECKCANCONVERTENUMFUNCTOINT32FUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_CHECKCANCONVERTENUMFUNCTOINT32FUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SampleEnumMethod = ::Google::Protobuf::Reflection::ReflectionUtil__SampleEnum (*)(const ::MethodInfo*);
    struct Hook_SampleEnumMethod { static constexpr ::std::uintptr_t rva = 0x1D83C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SampleEnumMethod"; using Fn = Fn_SampleEnumMethod; };
    static ::Google::Protobuf::Reflection::ReflectionUtil__SampleEnum SampleEnumMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_SAMPLEENUMMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::ReflectionUtil__SampleEnum (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_REFLECTIONUTIL_SAMPLEENUMMETHOD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionUtil) == 0x10, "ReflectionUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
