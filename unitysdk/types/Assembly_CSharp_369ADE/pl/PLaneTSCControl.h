#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define PLANETSCCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD469070)
#define PLANETSCCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4690D0)
#define PLANETSCCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD468580)
#define PLANETSCCONTROL_COLLECTRENDERERS_OFFSET UNITYSDK_OFFSET(0xD468A40)
#define PLANETSCCONTROL_CLEARRENDERERS_OFFSET UNITYSDK_OFFSET(0xD468B40)
#define PLANETSCCONTROL_STARTCLIP_OFFSET UNITYSDK_OFFSET(0xD468BB0)
#define PLANETSCCONTROL_STOPCLIP_OFFSET UNITYSDK_OFFSET(0xD468E20)

namespace offsets {
struct PLaneTSCControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49153u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x18u;
    static constexpr ::std::size_t kField_height = 0x1Cu;
    static constexpr ::std::size_t kField_lineColor = 0x20u;
    static constexpr ::std::size_t kField_drawNormal = 0x30u;
    static constexpr ::std::size_t kField_normalLength = 0x34u;
    static constexpr ::std::size_t kField_TargetObjects = 0x38u;
    static constexpr ::std::size_t kField_ClipBlockRoot = 0x40u;
    static constexpr ::std::size_t kField_NEBCHEJDPJA = 0x48u;
    static constexpr ::std::uint32_t kStatic_ELBNMMKNPFJ = 0x4550u;
    static constexpr ::std::uint32_t kStatic_NEPFNFJCJFD = 0x4554u;
    static constexpr ::std::uint32_t kStatic_JDIOPOAEGGM = 0x4558u;
    static constexpr ::std::uint32_t kStatic_CCEADALFFEM = 0x455Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD469070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4690D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD468580u;
    static constexpr ::std::uintptr_t kRva_CollectRenderers = 0xD468A40u;
    static constexpr ::std::uintptr_t kRva_ClearRenderers = 0xD468B40u;
    static constexpr ::std::uintptr_t kRva_startClip = 0xD468BB0u;
    static constexpr ::std::uintptr_t kRva_stopClip = 0xD468E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLaneTSCControl_TypeDefinitionIndex = 49153u;
#pragma pack(push, 1)
class PLaneTSCControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single width; // 0x18
    ::System::Single height; // 0x1C
    ::UnityEngine::Color lineColor; // 0x20
    ::System::Boolean drawNormal; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single normalLength; // 0x34
    ::Il2CppList<::UnityEngine::Renderer*>* TargetObjects; // 0x38
    ::UnityEngine::GameObject* ClipBlockRoot; // 0x40
    ::System::Boolean NEBCHEJDPJA; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_ELBNMMKNPFJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PLaneTSCControl_TypeDefinitionIndex, 0x4550u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NEPFNFJCJFD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PLaneTSCControl_TypeDefinitionIndex, 0x4554u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JDIOPOAEGGM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PLaneTSCControl_TypeDefinitionIndex, 0x4558u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CCEADALFFEM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PLaneTSCControl_TypeDefinitionIndex, 0x455Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD469070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETSCCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETSCCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4690D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETSCCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETSCCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD468580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETSCCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETSCCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectRenderers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectRenderers { static constexpr ::std::uintptr_t rva = 0xD468A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectRenderers"; using Fn = Fn_CollectRenderers; };
    ::System::Void CollectRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETSCCONTROL_COLLECTRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETSCCONTROL_COLLECTRENDERERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearRenderers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRenderers { static constexpr ::std::uintptr_t rva = 0xD468B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderers"; using Fn = Fn_ClearRenderers; };
    ::System::Void ClearRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETSCCONTROL_CLEARRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETSCCONTROL_CLEARRENDERERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_startClip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_startClip { static constexpr ::std::uintptr_t rva = 0xD468BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "startClip"; using Fn = Fn_startClip; };
    ::System::Void startClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETSCCONTROL_STARTCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETSCCONTROL_STARTCLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_stopClip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_stopClip { static constexpr ::std::uintptr_t rva = 0xD468E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "stopClip"; using Fn = Fn_stopClip; };
    ::System::Void stopClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLANETSCCONTROL_STOPCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLANETSCCONTROL_STOPCLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLaneTSCControl) == 0x50, "PLaneTSCControl size mismatch");
static_assert(offsetof(PLaneTSCControl, width) == 0x18, "PLaneTSCControl.width offset mismatch");
static_assert(offsetof(PLaneTSCControl, height) == 0x1C, "PLaneTSCControl.height offset mismatch");
static_assert(offsetof(PLaneTSCControl, lineColor) == 0x20, "PLaneTSCControl.lineColor offset mismatch");
static_assert(offsetof(PLaneTSCControl, drawNormal) == 0x30, "PLaneTSCControl.drawNormal offset mismatch");
static_assert(offsetof(PLaneTSCControl, normalLength) == 0x34, "PLaneTSCControl.normalLength offset mismatch");
static_assert(offsetof(PLaneTSCControl, TargetObjects) == 0x38, "PLaneTSCControl.TargetObjects offset mismatch");
static_assert(offsetof(PLaneTSCControl, ClipBlockRoot) == 0x40, "PLaneTSCControl.ClipBlockRoot offset mismatch");
static_assert(offsetof(PLaneTSCControl, NEBCHEJDPJA) == 0x48, "PLaneTSCControl.NEBCHEJDPJA offset mismatch");
UNITYSDK_DIAG_POP
