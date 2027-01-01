#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8CEDA0)
#define RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD8CEB60)
#define RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_GET_LOADEDINDEX_OFFSET UNITYSDK_OFFSET(0xD8CEBB0)
#define RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_TRYLOAD_OFFSET UNITYSDK_OFFSET(0xD8CEBF0)

namespace RPG::Client {
namespace offsets {
struct AnimatorControllerLoadMeta_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75773u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ControllerList = 0x18u;
    static constexpr ::std::size_t kField_m_LoadedIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8CEDA0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xD8CEB60u;
    static constexpr ::std::uintptr_t kRva_get_LoadedIndex = 0xD8CEBB0u;
    static constexpr ::std::uintptr_t kRva_TryLoad = 0xD8CEBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorControllerLoadMeta_TypeDefinitionIndex = 75773u;
#pragma pack(push, 1)
class AnimatorControllerLoadMeta : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::RuntimeAnimatorController*>* m_ControllerList; // 0x18
    ::System::Int32 m_LoadedIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8CEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xD8CEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadedIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadedIndex { static constexpr ::std::uintptr_t rva = 0xD8CEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadedIndex"; using Fn = Fn_get_LoadedIndex; };
    ::System::Int32 get_LoadedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_GET_LOADEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_GET_LOADEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryLoad = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryLoad { static constexpr ::std::uintptr_t rva = 0xD8CEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoad"; using Fn = Fn_TryLoad; };
    ::System::Boolean TryLoad(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_TRYLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCONTROLLERLOADMETA_TRYLOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorControllerLoadMeta) == 0x28, "AnimatorControllerLoadMeta size mismatch");
static_assert(offsetof(AnimatorControllerLoadMeta, m_ControllerList) == 0x18, "AnimatorControllerLoadMeta.m_ControllerList offset mismatch");
static_assert(offsetof(AnimatorControllerLoadMeta, m_LoadedIndex) == 0x20, "AnimatorControllerLoadMeta.m_LoadedIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
