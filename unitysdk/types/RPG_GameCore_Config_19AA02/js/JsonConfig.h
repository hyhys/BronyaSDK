#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_JSONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85DDC0)
#define RPG_GAMECORE_JSONCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1F88CD10)
#define RPG_GAMECORE_JSONCONFIG_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0x1F88CD20)
#define RPG_GAMECORE_JSONCONFIG_SHAREBYCOPY_OFFSET UNITYSDK_OFFSET(0x1F88CD60)

namespace RPG::GameCore {
namespace offsets {
struct JsonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85DDC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1F88CD10u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_ReturnToPool = 0x1F88CD20u;
    static constexpr int kSlot_ReturnToPool = 6;
    static constexpr ::std::uintptr_t kRva_ShareByCopy = 0x1F88CD60u;
    static constexpr int kSlot_ShareByCopy = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonConfig_TypeDefinitionIndex = 11174u;
#pragma pack(push, 1)
class JsonConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1F88CD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONCONFIG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONCONFIG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ReturnToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReturnToPool { static constexpr ::std::uintptr_t rva = 0x1F88CD20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ReturnToPool"; using Fn = Fn_ReturnToPool; };
    ::System::Void ReturnToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONCONFIG_RETURNTOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONCONFIG_RETURNTOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReturnToPool() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ShareByCopy = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ShareByCopy { static constexpr ::std::uintptr_t rva = 0x1F88CD60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ShareByCopy"; using Fn = Fn_ShareByCopy; };
    ::Il2CppObject* ShareByCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONCONFIG_SHAREBYCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONCONFIG_SHAREBYCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ShareByCopy() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonConfig) == 0x10, "JsonConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
