#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropInteractionTrigger.h"

#define PPMNNDCCGIP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F9080)
#define PPMNNDCCGIP_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4F9B10)
#define PPMNNDCCGIP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4F91A0)
#define PPMNNDCCGIP_DOONENTER_OFFSET UNITYSDK_OFFSET(0xD4F9370)
#define PPMNNDCCGIP_DOONEXIT_OFFSET UNITYSDK_OFFSET(0xD4F9580)
#define PPMNNDCCGIP_ONTRIGGEREDLOGICFINISH_OFFSET UNITYSDK_OFFSET(0xD4F95E0)
#define PPMNNDCCGIP_KDAMHPHLBKK_OFFSET UNITYSDK_OFFSET(0xD4F93E0)
#define PPMNNDCCGIP_MGOMLAEAIAC_OFFSET UNITYSDK_OFFSET(0xD4F9270)
#define PPMNNDCCGIP_TICKCD_OFFSET UNITYSDK_OFFSET(0xD4F9620)
#define PPMNNDCCGIP_FLELNHONPHB_OFFSET UNITYSDK_OFFSET(0xD4F96D0)

namespace offsets {
struct PPMNNDCCGIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59884u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNCCMJKGPAK = 0xD0u;
    static constexpr ::std::size_t kField_IJLODCCJMFH = 0xD8u;
    static constexpr ::std::size_t kField_KIIOOGNDFPM = 0xE0u;
    static constexpr ::std::size_t kField_PJDOOHMAJEJ = 0xE8u;
    static constexpr ::std::size_t kField_MIFCMKJDOOM = 0xF0u;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0xF4u;
    static constexpr ::std::size_t kField_KLADNOMNBJJ = 0xF8u;
    static constexpr ::std::uint32_t kStatic_JKMABBEGEAH = 0x1A7F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F9080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4F9B10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4F91A0u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0xD4F9370u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0xD4F9580u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_OnTriggeredLogicFinish = 0xD4F95E0u;
    static constexpr int kSlot_OnTriggeredLogicFinish = 16;
    static constexpr ::std::uintptr_t kRva_KDAMHPHLBKK = 0xD4F93E0u;
    static constexpr ::std::uintptr_t kRva_MGOMLAEAIAC = 0xD4F9270u;
    static constexpr ::std::uintptr_t kRva_m_TickCD = 0xD4F9620u;
    static constexpr int kSlot_m_TickCD = 20;
    static constexpr ::std::uintptr_t kRva_FLELNHONPHB = 0xD4F96D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPMNNDCCGIP_TypeDefinitionIndex = 59884u;
#pragma pack(push, 1)
class PPMNNDCCGIP : public ::RPG::GameCore::PropInteractionTrigger {
public:
    ::RPG::GameCore::PropInteractionTrigger__ButtonParam* PNCCMJKGPAK; // 0xD0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* IJLODCCJMFH; // 0xD8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KIIOOGNDFPM; // 0xE0
    ::RPG::GameCore::PropInteractionTrigger__ButtonParam* PJDOOHMAJEJ; // 0xE8
    ::System::Single MIFCMKJDOOM; // 0xF0
    ::System::UInt32 JJBOPOPCOCH; // 0xF4
    ::System::Single KLADNOMNBJJ; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_JKMABBEGEAH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PPMNNDCCGIP_TypeDefinitionIndex, 0x1A7F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::RPG::GameCore::TaskContext*, ::IINMGKKBIME*, ::IINMGKKBIME*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PropComponent* a1, ::RPG::GameCore::TaskContext* a2, ::IINMGKKBIME* a3, ::IINMGKKBIME* a4, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a5, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::RPG::GameCore::TaskContext*, ::IINMGKKBIME*, ::IINMGKKBIME*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4F9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4F91A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0xD4F9370u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0xD4F9580u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnTriggeredLogicFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTriggeredLogicFinish { static constexpr ::std::uintptr_t rva = 0xD4F95E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnTriggeredLogicFinish"; using Fn = Fn_OnTriggeredLogicFinish; };
    ::System::Void OnTriggeredLogicFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_ONTRIGGEREDLOGICFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_ONTRIGGEREDLOGICFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggeredLogicFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_KDAMHPHLBKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDAMHPHLBKK { static constexpr ::std::uintptr_t rva = 0xD4F93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAMHPHLBKK"; using Fn = Fn_KDAMHPHLBKK; };
    ::System::Void KDAMHPHLBKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_KDAMHPHLBKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_KDAMHPHLBKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGOMLAEAIAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGOMLAEAIAC { static constexpr ::std::uintptr_t rva = 0xD4F9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGOMLAEAIAC"; using Fn = Fn_MGOMLAEAIAC; };
    ::System::Void MGOMLAEAIAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_MGOMLAEAIAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_MGOMLAEAIAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickCD { static constexpr ::std::uintptr_t rva = 0xD4F9620u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_TickCD"; using Fn = Fn_m_TickCD; };
    ::System::Void m_TickCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_TICKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_TICKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TickCD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_FLELNHONPHB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FLELNHONPHB { static constexpr ::std::uintptr_t rva = 0xD4F96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLELNHONPHB"; using Fn = Fn_FLELNHONPHB; };
    ::System::Void FLELNHONPHB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMNNDCCGIP_FLELNHONPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMNNDCCGIP_FLELNHONPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPMNNDCCGIP) == 0x100, "PPMNNDCCGIP size mismatch");
static_assert(offsetof(PPMNNDCCGIP, PNCCMJKGPAK) == 0xD0, "PPMNNDCCGIP.PNCCMJKGPAK offset mismatch");
static_assert(offsetof(PPMNNDCCGIP, IJLODCCJMFH) == 0xD8, "PPMNNDCCGIP.IJLODCCJMFH offset mismatch");
static_assert(offsetof(PPMNNDCCGIP, KIIOOGNDFPM) == 0xE0, "PPMNNDCCGIP.KIIOOGNDFPM offset mismatch");
static_assert(offsetof(PPMNNDCCGIP, PJDOOHMAJEJ) == 0xE8, "PPMNNDCCGIP.PJDOOHMAJEJ offset mismatch");
static_assert(offsetof(PPMNNDCCGIP, MIFCMKJDOOM) == 0xF0, "PPMNNDCCGIP.MIFCMKJDOOM offset mismatch");
static_assert(offsetof(PPMNNDCCGIP, JJBOPOPCOCH) == 0xF4, "PPMNNDCCGIP.JJBOPOPCOCH offset mismatch");
static_assert(offsetof(PPMNNDCCGIP, KLADNOMNBJJ) == 0xF8, "PPMNNDCCGIP.KLADNOMNBJJ offset mismatch");
UNITYSDK_DIAG_POP
