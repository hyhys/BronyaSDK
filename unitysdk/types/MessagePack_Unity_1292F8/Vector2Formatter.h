#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define MESSAGEPACK_UNITY_VECTOR2FORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB10480)
#define MESSAGEPACK_UNITY_VECTOR2FORMATTER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB104E0)
#define MESSAGEPACK_UNITY_VECTOR2FORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1DB10560)

namespace MessagePack::Unity {
namespace offsets {
struct Vector2Formatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10255u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB10480u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1DB104E0u;
    static constexpr int kSlot_Serialize = 4;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1DB10560u;
    static constexpr int kSlot_Deserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector2Formatter_TypeDefinitionIndex = 10255u;
#pragma pack(push, 1)
class Vector2Formatter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB10480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_VECTOR2FORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_VECTOR2FORMATTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::UnityEngine::Vector2, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1DB104E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::MessagePack::MessagePackWriter* a1, ::UnityEngine::Vector2 a2, ::MessagePack::MessagePackSerializerOptions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_VECTOR2FORMATTER_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::UnityEngine::Vector2, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_VECTOR2FORMATTER_SERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Serialize(::MessagePack::MessagePackWriter* a1, ::UnityEngine::Vector2 a2, ::MessagePack::MessagePackSerializerOptions* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Deserialize = ::UnityEngine::Vector2 (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1DB10560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::UnityEngine::Vector2 Deserialize(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackSerializerOptions* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_VECTOR2FORMATTER_DESERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_VECTOR2FORMATTER_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_Deserialize(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackSerializerOptions* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector2Formatter) == 0x10, "Vector2Formatter size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Unity
