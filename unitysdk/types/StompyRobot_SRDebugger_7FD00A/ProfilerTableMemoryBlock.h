#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0A120)
#define SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F097B0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F09840)
#define SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20F09970)
#define SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20F09990)
#define SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_TRIGGERTABLEREFRESH_OFFSET UNITYSDK_OFFSET(0x20F09940)
#define SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONDATAREADY_OFFSET UNITYSDK_OFFSET(0x20F099C0)
#define SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_CHECKOBJECT_OFFSET UNITYSDK_OFFSET(0x20F09E20)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct ProfilerTableMemoryBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39622u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lastRefresh = 0x48u;
    static constexpr ::std::size_t kField_tableSizes = 0x50u;
    static constexpr ::std::size_t kField_texts = 0x58u;
    static constexpr ::std::uint32_t kStatic_DataReady = 0xB8F0u;
    static constexpr ::std::uint32_t kStatic_OnGetTable = 0xB8F8u;
    static constexpr ::std::uint32_t kStatic_TriggerRefresh = 0x48C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0A120u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F097B0u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F09840u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20F09970u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20F09990u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_TriggerTableRefresh = 0x20F09940u;
    static constexpr ::std::uintptr_t kRva_OnDataReady = 0x20F099C0u;
    static constexpr ::std::uintptr_t kRva_CheckObject = 0x20F09E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerTableMemoryBlock_TypeDefinitionIndex = 39622u;
#pragma pack(push, 1)
class ProfilerTableMemoryBlock : public ::SRF::SRMonoBehaviourEx {
public:
    using GetTableSize = ::SRDebugger::UI::Controls::ProfilerTableMemoryBlock__GetTableSize;
    ::System::Single _lastRefresh; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::SRDebugger::UI::Controls::TableSize*>* tableSizes; // 0x50
    ::Il2CppList<::UnityEngine::UI::Text*>* texts; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_DataReady() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ProfilerTableMemoryBlock_TypeDefinitionIndex, 0xB8F0u));
    }
    [[nodiscard]] static ::SRDebugger::UI::Controls::ProfilerTableMemoryBlock__GetTableSize** StaticGet_OnGetTable() noexcept {
        return reinterpret_cast<::SRDebugger::UI::Controls::ProfilerTableMemoryBlock__GetTableSize**>(::Il2CppClass::GetStaticFieldFromIndex(ProfilerTableMemoryBlock_TypeDefinitionIndex, 0xB8F8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_TriggerRefresh() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ProfilerTableMemoryBlock_TypeDefinitionIndex, 0x48C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F097B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F09840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20F09970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20F09990u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TriggerTableRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerTableRefresh { static constexpr ::std::uintptr_t rva = 0x20F09940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTableRefresh"; using Fn = Fn_TriggerTableRefresh; };
    ::System::Void TriggerTableRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_TRIGGERTABLEREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_TRIGGERTABLEREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDataReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDataReady { static constexpr ::std::uintptr_t rva = 0x20F099C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDataReady"; using Fn = Fn_OnDataReady; };
    ::System::Void OnDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_ONDATAREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckObject { static constexpr ::std::uintptr_t rva = 0x20F09E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckObject"; using Fn = Fn_CheckObject; };
    ::System::Void CheckObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_CHECKOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_PROFILERTABLEMEMORYBLOCK_CHECKOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerTableMemoryBlock) == 0x60, "ProfilerTableMemoryBlock size mismatch");
static_assert(offsetof(ProfilerTableMemoryBlock, _lastRefresh) == 0x48, "ProfilerTableMemoryBlock._lastRefresh offset mismatch");
static_assert(offsetof(ProfilerTableMemoryBlock, tableSizes) == 0x50, "ProfilerTableMemoryBlock.tableSizes offset mismatch");
static_assert(offsetof(ProfilerTableMemoryBlock, texts) == 0x58, "ProfilerTableMemoryBlock.texts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
