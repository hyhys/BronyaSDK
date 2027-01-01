#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"

#define HPHLMCKOHHO_CTOR_OFFSET UNITYSDK_OFFSET(0x178AF230)
#define HPHLMCKOHHO_CCTOR_OFFSET UNITYSDK_OFFSET(0x178AFF40)
#define HPHLMCKOHHO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178AF290)
#define HPHLMCKOHHO_ONTRIGGEREDLOGICFINISH_OFFSET UNITYSDK_OFFSET(0x178AF330)
#define HPHLMCKOHHO_ACAPJCGKCPJ_OFFSET UNITYSDK_OFFSET(0x178AF430)
#define HPHLMCKOHHO_DOONENTER_OFFSET UNITYSDK_OFFSET(0x178AF480)
#define HPHLMCKOHHO_DOONEXIT_OFFSET UNITYSDK_OFFSET(0x178AF9F0)
#define HPHLMCKOHHO_GET_DISABLEAFTERTRIGGERED_OFFSET UNITYSDK_OFFSET(0x178AFD90)
#define HPHLMCKOHHO_SET_DISABLEAFTERTRIGGERED_OFFSET UNITYSDK_OFFSET(0x178AFDA0)
#define HPHLMCKOHHO_GET_BLOCKDIALOGUEINRANGE_OFFSET UNITYSDK_OFFSET(0x178AFDB0)
#define HPHLMCKOHHO_SET_BLOCKDIALOGUEINRANGE_OFFSET UNITYSDK_OFFSET(0x178AFDC0)
#define HPHLMCKOHHO_GET_ENSUREIMMEDIATETASK_OFFSET UNITYSDK_OFFSET(0x178AFDD0)
#define HPHLMCKOHHO_SET_ENSUREIMMEDIATETASK_OFFSET UNITYSDK_OFFSET(0x178AFDE0)
#define HPHLMCKOHHO_BDNIGOHEHJB_OFFSET UNITYSDK_OFFSET(0x178AFDF0)

namespace offsets {
struct HPHLMCKOHHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59866u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAEDBJEGEJB = 0xA0u;
    static constexpr ::std::size_t kField_OELBMKNMMGO = 0xA8u;
    static constexpr ::std::size_t kField_IGAJPJJKPDF = 0xB0u;
    static constexpr ::std::size_t kField_m_DisableAfterTriggered_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_EnsureImmediateTask_k_u_BackingField = 0xB9u;
    static constexpr ::std::size_t kField_m_BlockDialogueInRange_k_u_BackingField = 0xBAu;
    static constexpr ::std::size_t kField_IKOKPIGDJEO = 0xBBu;
    static constexpr ::std::uint32_t kStatic_BLABEGFKAOP = 0xB740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178AF230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178AFF40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178AF290u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_OnTriggeredLogicFinish = 0x178AF330u;
    static constexpr int kSlot_OnTriggeredLogicFinish = 16;
    static constexpr ::std::uintptr_t kRva_ACAPJCGKCPJ = 0x178AF430u;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0x178AF480u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0x178AF9F0u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_get_DisableAfterTriggered = 0x178AFD90u;
    static constexpr ::std::uintptr_t kRva_set_DisableAfterTriggered = 0x178AFDA0u;
    static constexpr ::std::uintptr_t kRva_get_BlockDialogueInRange = 0x178AFDB0u;
    static constexpr ::std::uintptr_t kRva_set_BlockDialogueInRange = 0x178AFDC0u;
    static constexpr ::std::uintptr_t kRva_get_EnsureImmediateTask = 0x178AFDD0u;
    static constexpr ::std::uintptr_t kRva_set_EnsureImmediateTask = 0x178AFDE0u;
    static constexpr ::std::uintptr_t kRva_BDNIGOHEHJB = 0x178AFDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPHLMCKOHHO_TypeDefinitionIndex = 59866u;
#pragma pack(push, 1)
class HPHLMCKOHHO : public ::EDLDHDMLJDH {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* HAEDBJEGEJB; // 0xA0
    ::RPG::GameCore::TaskContext* OELBMKNMMGO; // 0xA8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* IGAJPJJKPDF; // 0xB0
    ::System::Boolean m_DisableAfterTriggered_k_u_BackingField; // 0xB8
    ::System::Boolean m_EnsureImmediateTask_k_u_BackingField; // 0xB9
    ::System::Boolean m_BlockDialogueInRange_k_u_BackingField; // 0xBA
    ::System::Boolean IKOKPIGDJEO; // 0xBB
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_BLABEGFKAOP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HPHLMCKOHHO_TypeDefinitionIndex, 0xB740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178AF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a3, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178AFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178AF290u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnTriggeredLogicFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTriggeredLogicFinish { static constexpr ::std::uintptr_t rva = 0x178AF330u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnTriggeredLogicFinish"; using Fn = Fn_OnTriggeredLogicFinish; };
    ::System::Void OnTriggeredLogicFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_ONTRIGGEREDLOGICFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_ONTRIGGEREDLOGICFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggeredLogicFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ACAPJCGKCPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACAPJCGKCPJ { static constexpr ::std::uintptr_t rva = 0x178AF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAPJCGKCPJ"; using Fn = Fn_ACAPJCGKCPJ; };
    ::System::Void ACAPJCGKCPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_ACAPJCGKCPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_ACAPJCGKCPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0x178AF480u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0x178AF9F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_get_DisableAfterTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableAfterTriggered { static constexpr ::std::uintptr_t rva = 0x178AFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableAfterTriggered"; using Fn = Fn_get_DisableAfterTriggered; };
    ::System::Boolean get_DisableAfterTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_GET_DISABLEAFTERTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_GET_DISABLEAFTERTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableAfterTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableAfterTriggered { static constexpr ::std::uintptr_t rva = 0x178AFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableAfterTriggered"; using Fn = Fn_set_DisableAfterTriggered; };
    ::System::Void set_DisableAfterTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_SET_DISABLEAFTERTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_SET_DISABLEAFTERTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockDialogueInRange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockDialogueInRange { static constexpr ::std::uintptr_t rva = 0x178AFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockDialogueInRange"; using Fn = Fn_get_BlockDialogueInRange; };
    ::System::Boolean get_BlockDialogueInRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_GET_BLOCKDIALOGUEINRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_GET_BLOCKDIALOGUEINRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockDialogueInRange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BlockDialogueInRange { static constexpr ::std::uintptr_t rva = 0x178AFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockDialogueInRange"; using Fn = Fn_set_BlockDialogueInRange; };
    ::System::Void set_BlockDialogueInRange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_SET_BLOCKDIALOGUEINRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_SET_BLOCKDIALOGUEINRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnsureImmediateTask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnsureImmediateTask { static constexpr ::std::uintptr_t rva = 0x178AFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnsureImmediateTask"; using Fn = Fn_get_EnsureImmediateTask; };
    ::System::Boolean get_EnsureImmediateTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_GET_ENSUREIMMEDIATETASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_GET_ENSUREIMMEDIATETASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnsureImmediateTask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnsureImmediateTask { static constexpr ::std::uintptr_t rva = 0x178AFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnsureImmediateTask"; using Fn = Fn_set_EnsureImmediateTask; };
    ::System::Void set_EnsureImmediateTask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_SET_ENSUREIMMEDIATETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_SET_ENSUREIMMEDIATETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDNIGOHEHJB = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BDNIGOHEHJB { static constexpr ::std::uintptr_t rva = 0x178AFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNIGOHEHJB"; using Fn = Fn_BDNIGOHEHJB; };
    static ::System::String* BDNIGOHEHJB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHLMCKOHHO_BDNIGOHEHJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHLMCKOHHO_BDNIGOHEHJB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPHLMCKOHHO) == 0xC0, "HPHLMCKOHHO size mismatch");
static_assert(offsetof(HPHLMCKOHHO, HAEDBJEGEJB) == 0xA0, "HPHLMCKOHHO.HAEDBJEGEJB offset mismatch");
static_assert(offsetof(HPHLMCKOHHO, OELBMKNMMGO) == 0xA8, "HPHLMCKOHHO.OELBMKNMMGO offset mismatch");
static_assert(offsetof(HPHLMCKOHHO, IGAJPJJKPDF) == 0xB0, "HPHLMCKOHHO.IGAJPJJKPDF offset mismatch");
static_assert(offsetof(HPHLMCKOHHO, m_DisableAfterTriggered_k_u_BackingField) == 0xB8, "HPHLMCKOHHO.m_DisableAfterTriggered_k_u_BackingField offset mismatch");
static_assert(offsetof(HPHLMCKOHHO, m_EnsureImmediateTask_k_u_BackingField) == 0xB9, "HPHLMCKOHHO.m_EnsureImmediateTask_k_u_BackingField offset mismatch");
static_assert(offsetof(HPHLMCKOHHO, m_BlockDialogueInRange_k_u_BackingField) == 0xBA, "HPHLMCKOHHO.m_BlockDialogueInRange_k_u_BackingField offset mismatch");
static_assert(offsetof(HPHLMCKOHHO, IKOKPIGDJEO) == 0xBB, "HPHLMCKOHHO.IKOKPIGDJEO offset mismatch");
UNITYSDK_DIAG_POP
