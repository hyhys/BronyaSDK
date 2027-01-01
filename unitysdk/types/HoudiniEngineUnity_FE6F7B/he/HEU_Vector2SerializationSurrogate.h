#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define HOUDINIENGINEUNITY_HEU_VECTOR2SERIALIZATIONSURROGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D93E8A0)
#define HOUDINIENGINEUNITY_HEU_VECTOR2SERIALIZATIONSURROGATE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZATIONSURROGATE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1D93E540)
#define HOUDINIENGINEUNITY_HEU_VECTOR2SERIALIZATIONSURROGATE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZATIONSURROGATE_SETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1D93E6A0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Vector2SerializationSurrogate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42007u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D93E8A0u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializationSurrogate_GetObjectData = 0x1D93E540u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializationSurrogate_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializationSurrogate_SetObjectData = 0x1D93E6A0u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializationSurrogate_SetObjectData = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Vector2SerializationSurrogate_TypeDefinitionIndex = 42007u;
#pragma pack(push, 1)
class HEU_Vector2SerializationSurrogate : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D93E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VECTOR2SERIALIZATIONSURROGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VECTOR2SERIALIZATIONSURROGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializationSurrogate_GetObjectData = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializationSurrogate_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1D93E540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializationSurrogate.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializationSurrogate_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializationSurrogate_GetObjectData(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationInfo* a2, ::System::Runtime::Serialization::StreamingContext a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VECTOR2SERIALIZATIONSURROGATE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZATIONSURROGATE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VECTOR2SERIALIZATIONSURROGATE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZATIONSURROGATE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializationSurrogate_GetObjectData(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationInfo* a2, ::System::Runtime::Serialization::StreamingContext a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_System_Runtime_Serialization_ISerializationSurrogate_SetObjectData = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISurrogateSelector*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializationSurrogate_SetObjectData { static constexpr ::std::uintptr_t rva = 0x1D93E6A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializationSurrogate.SetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializationSurrogate_SetObjectData; };
    ::Il2CppObject* System_Runtime_Serialization_ISerializationSurrogate_SetObjectData(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationInfo* a2, ::System::Runtime::Serialization::StreamingContext a3, ::System::Runtime::Serialization::ISurrogateSelector* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VECTOR2SERIALIZATIONSURROGATE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZATIONSURROGATE_SETOBJECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISurrogateSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VECTOR2SERIALIZATIONSURROGATE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZATIONSURROGATE_SETOBJECTDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Runtime_Serialization_ISerializationSurrogate_SetObjectData(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationInfo* a2, ::System::Runtime::Serialization::StreamingContext a3, ::System::Runtime::Serialization::ISurrogateSelector* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Vector2SerializationSurrogate) == 0x10, "HEU_Vector2SerializationSurrogate size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
