#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeStringRef.h"

#define UNITYENGINE_SCRIPTING_SCRIPTINGSTRINGHELPER_MODIFYSTRING_OFFSET UNITYSDK_OFFSET(0x215D2CF0)
#define UNITYENGINE_SCRIPTING_SCRIPTINGSTRINGHELPER_MODIFYSTRINGBYNATIVESTRING_OFFSET UNITYSDK_OFFSET(0x215D2D60)
#define UNITYENGINE_SCRIPTING_SCRIPTINGSTRINGHELPER_MODIFYSTRINGBYNATIVESTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D2D80)

namespace UnityEngine::Scripting {
namespace offsets {
struct ScriptingStringHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ModifyString = 0x215D2CF0u;
    static constexpr ::std::uintptr_t kRva_ModifyStringByNativeString = 0x215D2D60u;
    static constexpr ::std::uintptr_t kRva_ModifyStringByNativeString_Injected = 0x215D2D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptingStringHelper_TypeDefinitionIndex = 4505u;
#pragma pack(push, 1)
class ScriptingStringHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ModifyString = ::System::Boolean (*)(::System::String*, ::UnityEngine::NativeStringRef, const ::MethodInfo*);
    struct Hook_ModifyString { static constexpr ::std::uintptr_t rva = 0x215D2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyString"; using Fn = Fn_ModifyString; };
    static ::System::Boolean ModifyString(::System::String* a1, ::UnityEngine::NativeStringRef a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_SCRIPTINGSTRINGHELPER_MODIFYSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::UnityEngine::NativeStringRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_SCRIPTINGSTRINGHELPER_MODIFYSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ModifyStringByNativeString = ::System::Boolean (*)(::System::String*, ::UnityEngine::NativeStringRef, const ::MethodInfo*);
    struct Hook_ModifyStringByNativeString { static constexpr ::std::uintptr_t rva = 0x215D2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyStringByNativeString"; using Fn = Fn_ModifyStringByNativeString; };
    static ::System::Boolean ModifyStringByNativeString(::System::String* a1, ::UnityEngine::NativeStringRef a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_SCRIPTINGSTRINGHELPER_MODIFYSTRINGBYNATIVESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::UnityEngine::NativeStringRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_SCRIPTINGSTRINGHELPER_MODIFYSTRINGBYNATIVESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ModifyStringByNativeString_Injected = ::System::Boolean (*)(::System::String*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*);
    struct Hook_ModifyStringByNativeString_Injected { static constexpr ::std::uintptr_t rva = 0x215D2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyStringByNativeString_Injected"; using Fn = Fn_ModifyStringByNativeString_Injected; };
    static ::System::Boolean ModifyStringByNativeString_Injected(::System::String* a1, ::UnityEngine::NativeStringRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_SCRIPTINGSTRINGHELPER_MODIFYSTRINGBYNATIVESTRING_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_SCRIPTINGSTRINGHELPER_MODIFYSTRINGBYNATIVESTRING_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptingStringHelper) == 0x10, "ScriptingStringHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Scripting
