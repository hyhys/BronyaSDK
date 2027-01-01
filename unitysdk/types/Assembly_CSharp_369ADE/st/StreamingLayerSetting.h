#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xEE5A6E0)
#define RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_ODJOCEHDAEH_OFFSET UNITYSDK_OFFSET(0xEE5A0D0)
#define RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_PACLCOMMALB_OFFSET UNITYSDK_OFFSET(0xEE5A260)
#define RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_GPNAIGGBKMG_OFFSET UNITYSDK_OFFSET(0xEE5A440)
#define RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_BHLLOFHOLIK_OFFSET UNITYSDK_OFFSET(0xEE5A610)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingLayerSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77119u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachePersistentLayerName = 0x18u;
    static constexpr ::std::size_t kField_LayerSettings = 0x20u;
    static constexpr ::std::size_t kField_VisionDistanceFactor = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE5A6E0u;
    static constexpr ::std::uintptr_t kRva_ODJOCEHDAEH = 0xEE5A0D0u;
    static constexpr ::std::uintptr_t kRva_PACLCOMMALB = 0xEE5A260u;
    static constexpr ::std::uintptr_t kRva_GPNAIGGBKMG = 0xEE5A440u;
    static constexpr ::std::uintptr_t kRva_BHLLOFHOLIK = 0xEE5A610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamingLayerSetting_TypeDefinitionIndex = 77119u;
#pragma pack(push, 1)
class StreamingLayerSetting : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* m_CachePersistentLayerName; // 0x18
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingLayerDetail*>* LayerSettings; // 0x20
    ::System::Single VisionDistanceFactor; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE5A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODJOCEHDAEH = ::RPG::Client::OpenWorld::StreamingLayerDetail* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ODJOCEHDAEH { static constexpr ::std::uintptr_t rva = 0xEE5A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJOCEHDAEH"; using Fn = Fn_ODJOCEHDAEH; };
    ::RPG::Client::OpenWorld::StreamingLayerDetail* ODJOCEHDAEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_ODJOCEHDAEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingLayerDetail* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_ODJOCEHDAEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PACLCOMMALB = ::System::String* (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_PACLCOMMALB { static constexpr ::std::uintptr_t rva = 0xEE5A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACLCOMMALB"; using Fn = Fn_PACLCOMMALB; };
    ::System::String* PACLCOMMALB(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_PACLCOMMALB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_PACLCOMMALB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPNAIGGBKMG = ::System::String* (*)(void*, ::System::Single, ::RPG::GameCore::StreamingLayerType, const ::MethodInfo*);
    struct Hook_GPNAIGGBKMG { static constexpr ::std::uintptr_t rva = 0xEE5A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPNAIGGBKMG"; using Fn = Fn_GPNAIGGBKMG; };
    ::System::String* GPNAIGGBKMG(::System::Single a1, ::RPG::GameCore::StreamingLayerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_GPNAIGGBKMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Single, ::RPG::GameCore::StreamingLayerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_GPNAIGGBKMG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHLLOFHOLIK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BHLLOFHOLIK { static constexpr ::std::uintptr_t rva = 0xEE5A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLLOFHOLIK"; using Fn = Fn_BHLLOFHOLIK; };
    ::System::String* BHLLOFHOLIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_BHLLOFHOLIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_STREAMINGLAYERSETTING_BHLLOFHOLIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamingLayerSetting) == 0x30, "StreamingLayerSetting size mismatch");
static_assert(offsetof(StreamingLayerSetting, m_CachePersistentLayerName) == 0x18, "StreamingLayerSetting.m_CachePersistentLayerName offset mismatch");
static_assert(offsetof(StreamingLayerSetting, LayerSettings) == 0x20, "StreamingLayerSetting.LayerSettings offset mismatch");
static_assert(offsetof(StreamingLayerSetting, VisionDistanceFactor) == 0x28, "StreamingLayerSetting.VisionDistanceFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
