#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkEvent.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkMultiPositionType.h"
#include "unitysdk/types/Wwise_AEADAD/mu/MultiPositionTypeLabel.h"

#define AKAMBIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21718DB0)
#define AKAMBIENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21718E70)
#define AKAMBIENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21716FD0)
#define AKAMBIENT_START_OFFSET UNITYSDK_OFFSET(0x217179E0)
#define AKAMBIENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x217180F0)
#define AKAMBIENT_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x21718390)
#define AKAMBIENT_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x217188A0)
#define AKAMBIENT_BUILDMULTIDIRECTIONARRAY_OFFSET UNITYSDK_OFFSET(0x21717440)
#define AKAMBIENT_BUILDAKPOSITIONARRAY_OFFSET UNITYSDK_OFFSET(0x21717CA0)

namespace offsets {
struct AkAmbient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46812u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MultiPositionType = 0x90u;
    static constexpr ::std::size_t kField_multiPositionTypeLabel = 0x94u;
    static constexpr ::std::size_t kField_LargeModePositions = 0x98u;
    static constexpr ::std::size_t kField_multiPositionArray = 0xA0u;
    static constexpr ::std::uint32_t kStatic_multiPosEventTree = 0x50300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21718DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21718E70u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21716FD0u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_Start = 0x217179E0u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x217180F0u;
    static constexpr ::std::uintptr_t kRva_HandleEvent = 0x21718390u;
    static constexpr int kSlot_HandleEvent = 4;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x217188A0u;
    static constexpr ::std::uintptr_t kRva_BuildMultiDirectionArray = 0x21717440u;
    static constexpr ::std::uintptr_t kRva_BuildAkPositionArray = 0x21717CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAmbient_TypeDefinitionIndex = 46812u;
#pragma pack(push, 1)
class AkAmbient : public ::AkEvent {
public:
    ::AkMultiPositionType MultiPositionType; // 0x90
    ::MultiPositionTypeLabel multiPositionTypeLabel; // 0x94
    ::Il2CppArray<::AkAmbientLargeModePositioner*>* LargeModePositions; // 0x98
    ::Il2CppList<::UnityEngine::Vector3>* multiPositionArray; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::AkMultiPosEvent*>** StaticGet_multiPosEventTree() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::AkMultiPosEvent*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkAmbient_TypeDefinitionIndex, 0x50300u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21718DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMBIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMBIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21718E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMBIENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMBIENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21716FD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMBIENT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMBIENT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x217179E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMBIENT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMBIENT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x217180F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMBIENT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMBIENT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleEvent = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HandleEvent { static constexpr ::std::uintptr_t rva = 0x21718390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HandleEvent"; using Fn = Fn_HandleEvent; };
    ::System::Void HandleEvent(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMBIENT_HANDLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMBIENT_HANDLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleEvent(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x217188A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMBIENT_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMBIENT_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildMultiDirectionArray = ::AkPositionArray* (*)(void*, ::AkMultiPosEvent*, const ::MethodInfo*);
    struct Hook_BuildMultiDirectionArray { static constexpr ::std::uintptr_t rva = 0x21717440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildMultiDirectionArray"; using Fn = Fn_BuildMultiDirectionArray; };
    ::AkPositionArray* BuildMultiDirectionArray(::AkMultiPosEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMBIENT_BUILDMULTIDIRECTIONARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPositionArray* (*)(void*, ::AkMultiPosEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMBIENT_BUILDMULTIDIRECTIONARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildAkPositionArray = ::AkPositionArray* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildAkPositionArray { static constexpr ::std::uintptr_t rva = 0x21717CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildAkPositionArray"; using Fn = Fn_BuildAkPositionArray; };
    ::AkPositionArray* BuildAkPositionArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAMBIENT_BUILDAKPOSITIONARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPositionArray* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAMBIENT_BUILDAKPOSITIONARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAmbient) == 0xA8, "AkAmbient size mismatch");
static_assert(offsetof(AkAmbient, MultiPositionType) == 0x90, "AkAmbient.MultiPositionType offset mismatch");
static_assert(offsetof(AkAmbient, multiPositionTypeLabel) == 0x94, "AkAmbient.multiPositionTypeLabel offset mismatch");
static_assert(offsetof(AkAmbient, LargeModePositions) == 0x98, "AkAmbient.LargeModePositions offset mismatch");
static_assert(offsetof(AkAmbient, multiPositionArray) == 0xA0, "AkAmbient.multiPositionArray offset mismatch");
UNITYSDK_DIAG_POP
