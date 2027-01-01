#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_CONFIGREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x215849C0)
#define UNITYENGINE_CONFIGREADER_READFROMPATH_OFFSET UNITYSDK_OFFSET(0x215847E0)
#define UNITYENGINE_CONFIGREADER_GET_CUSTOMREADERS_OFFSET UNITYSDK_OFFSET(0x21584990)

namespace UnityEngine {
namespace offsets {
struct ConfigReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4061u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__customReaders_k_u_BackingField = 0x1D30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215849C0u;
    static constexpr ::std::uintptr_t kRva_ReadFromPath = 0x215847E0u;
    static constexpr ::std::uintptr_t kRva_get_customReaders = 0x21584990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigReader_TypeDefinitionIndex = 4061u;
#pragma pack(push, 1)
class ConfigReader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::IConfigReader*>** StaticGet__customReaders_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::IConfigReader*>**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigReader_TypeDefinitionIndex, 0x1D30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215849C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReadFromPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadFromPath { static constexpr ::std::uintptr_t rva = 0x215847E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFromPath"; using Fn = Fn_ReadFromPath; };
    static ::System::Void ReadFromPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGREADER_READFROMPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGREADER_READFROMPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_customReaders = ::Il2CppList<::UnityEngine::IConfigReader*>* (*)(const ::MethodInfo*);
    struct Hook_get_customReaders { static constexpr ::std::uintptr_t rva = 0x21584990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_customReaders"; using Fn = Fn_get_customReaders; };
    static ::Il2CppList<::UnityEngine::IConfigReader*>* get_customReaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGREADER_GET_CUSTOMREADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::IConfigReader*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGREADER_GET_CUSTOMREADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigReader) == 0x10, "ConfigReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
