#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_GUISTATEOBJECTS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21607CD0)
#define UNITYENGINE_GUISTATEOBJECTS_GETSTATEOBJECT_OFFSET UNITYSDK_OFFSET(0x21607B40)

namespace UnityEngine {
namespace offsets {
struct GUIStateObjects_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5198u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_StateCache = 0xE6C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21607CD0u;
    static constexpr ::std::uintptr_t kRva_GetStateObject = 0x21607B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIStateObjects_TypeDefinitionIndex = 5198u;
#pragma pack(push, 1)
class GUIStateObjects : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>** StaticGet_s_StateCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(GUIStateObjects_TypeDefinitionIndex, 0xE6C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21607CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTATEOBJECTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTATEOBJECTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetStateObject = ::Il2CppObject* (*)(::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStateObject { static constexpr ::std::uintptr_t rva = 0x21607B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateObject"; using Fn = Fn_GetStateObject; };
    static ::Il2CppObject* GetStateObject(::System::Type* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUISTATEOBJECTS_GETSTATEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUISTATEOBJECTS_GETSTATEOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIStateObjects) == 0x10, "GUIStateObjects size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
