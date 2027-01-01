#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_RENDERIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2C2DC0)
#define RPG_CLIENT_RENDERIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF2C2780)
#define RPG_CLIENT_RENDERIMAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF2C2880)
#define RPG_CLIENT_RENDERIMAGE_INIT_OFFSET UNITYSDK_OFFSET(0xF2C2920)
#define RPG_CLIENT_RENDERIMAGE_EMFICDEKDBK_OFFSET UNITYSDK_OFFSET(0xF2C2B60)

namespace RPG::Client {
namespace offsets {
struct RenderImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75933u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderTextureName = 0x18u;
    static constexpr ::std::size_t kField_JLNJJGLNDHI = 0x20u;
    static constexpr ::std::size_t kField_AMLPJLDKLEL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2C2DC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF2C2780u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF2C2880u;
    static constexpr int kSlot_OnDestroy = 5;
    static constexpr ::std::uintptr_t kRva_Init = 0xF2C2920u;
    static constexpr int kSlot_Init = 6;
    static constexpr ::std::uintptr_t kRva_EMFICDEKDBK = 0xF2C2B60u;
    static constexpr int kSlot_EMFICDEKDBK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderImage_TypeDefinitionIndex = 75933u;
#pragma pack(push, 1)
class RenderImage : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* RenderTextureName; // 0x18
    ::UnityEngine::UI::RawImage* JLNJJGLNDHI; // 0x20
    ::IBCIBKEIBOE* AMLPJLDKLEL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2C2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF2C2780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERIMAGE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERIMAGE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF2C2880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERIMAGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERIMAGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF2C2920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERIMAGE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERIMAGE_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Camera* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EMFICDEKDBK = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_EMFICDEKDBK { static constexpr ::std::uintptr_t rva = 0xF2C2B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EMFICDEKDBK"; using Fn = Fn_EMFICDEKDBK; };
    ::UnityEngine::Vector2Int EMFICDEKDBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERIMAGE_EMFICDEKDBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERIMAGE_EMFICDEKDBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2Int CallVirtual_EMFICDEKDBK() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2Int>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderImage) == 0x30, "RenderImage size mismatch");
static_assert(offsetof(RenderImage, RenderTextureName) == 0x18, "RenderImage.RenderTextureName offset mismatch");
static_assert(offsetof(RenderImage, JLNJJGLNDHI) == 0x20, "RenderImage.JLNJJGLNDHI offset mismatch");
static_assert(offsetof(RenderImage, AMLPJLDKLEL) == 0x28, "RenderImage.AMLPJLDKLEL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
