#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAPIKMAGDDI_CTOR_OFFSET UNITYSDK_OFFSET(0xCB1D820)
#define NAPIKMAGDDI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB1D970)
#define NAPIKMAGDDI_BEHAHFONDGP_OFFSET UNITYSDK_OFFSET(0xCB1DCF0)
#define NAPIKMAGDDI_JKJMOGBMCCH_OFFSET UNITYSDK_OFFSET(0xCB1DAE0)
#define NAPIKMAGDDI_HDCJDAIAHNM_OFFSET UNITYSDK_OFFSET(0xCB1E2C0)
#define NAPIKMAGDDI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB1E4D0)

namespace offsets {
struct NAPIKMAGDDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60414u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPCPGFGKEHN = 0x28u;
    static constexpr ::std::size_t kField_ELCJBKPAMMH = 0x30u;
    static constexpr ::std::size_t kField_PBIFNCNBJAG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB1D820u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB1D970u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BEHAHFONDGP = 0xCB1DCF0u;
    static constexpr int kSlot_BEHAHFONDGP = 10;
    static constexpr ::std::uintptr_t kRva_JKJMOGBMCCH = 0xCB1DAE0u;
    static constexpr ::std::uintptr_t kRva_HDCJDAIAHNM = 0xCB1E2C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB1E4D0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAPIKMAGDDI_TypeDefinitionIndex = 60414u;
#pragma pack(push, 1)
class NAPIKMAGDDI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* PPCPGFGKEHN; // 0x28
    ::KFELGAIGHAP* ELCJBKPAMMH; // 0x30
    ::Il2CppObject* PBIFNCNBJAG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateBattleEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB1D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateBattleEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPIKMAGDDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateBattleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPIKMAGDDI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB1D970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPIKMAGDDI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPIKMAGDDI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BEHAHFONDGP = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::GameCore::StageRow*, const ::MethodInfo*);
    struct Hook_BEHAHFONDGP { static constexpr ::std::uintptr_t rva = 0xCB1DCF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BEHAHFONDGP"; using Fn = Fn_BEHAHFONDGP; };
    ::RPG::GameCore::GameEntity* BEHAHFONDGP(::System::UInt32 a1, ::RPG::GameCore::StageRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPIKMAGDDI_BEHAHFONDGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::GameCore::StageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPIKMAGDDI_BEHAHFONDGP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_BEHAHFONDGP(::System::UInt32 a1, ::RPG::GameCore::StageRow* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_JKJMOGBMCCH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JKJMOGBMCCH { static constexpr ::std::uintptr_t rva = 0xCB1DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJMOGBMCCH"; using Fn = Fn_JKJMOGBMCCH; };
    ::System::Void JKJMOGBMCCH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPIKMAGDDI_JKJMOGBMCCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPIKMAGDDI_JKJMOGBMCCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDCJDAIAHNM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HDCJDAIAHNM { static constexpr ::std::uintptr_t rva = 0xCB1E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCJDAIAHNM"; using Fn = Fn_HDCJDAIAHNM; };
    ::System::Void HDCJDAIAHNM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPIKMAGDDI_HDCJDAIAHNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPIKMAGDDI_HDCJDAIAHNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB1E4D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPIKMAGDDI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPIKMAGDDI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAPIKMAGDDI) == 0x40, "NAPIKMAGDDI size mismatch");
static_assert(offsetof(NAPIKMAGDDI, PPCPGFGKEHN) == 0x28, "NAPIKMAGDDI.PPCPGFGKEHN offset mismatch");
static_assert(offsetof(NAPIKMAGDDI, ELCJBKPAMMH) == 0x30, "NAPIKMAGDDI.ELCJBKPAMMH offset mismatch");
static_assert(offsetof(NAPIKMAGDDI, PBIFNCNBJAG) == 0x38, "NAPIKMAGDDI.PBIFNCNBJAG offset mismatch");
UNITYSDK_DIAG_POP
