#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBLNPHPNPCD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5DDFC0)
#define LBLNPHPNPCD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5DDFF0)
#define LBLNPHPNPCD_NGLBIFBAEPE_OFFSET UNITYSDK_OFFSET(0xC5DE910)
#define LBLNPHPNPCD_IOFCDLPDLEL_OFFSET UNITYSDK_OFFSET(0xC5DE210)
#define LBLNPHPNPCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5DEA10)

namespace offsets {
struct LBLNPHPNPCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54671u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x28u;
    static constexpr ::std::size_t kField_IKPIABIPNEK = 0x30u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5DDFC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5DDFF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NGLBIFBAEPE = 0xC5DE910u;
    static constexpr ::std::uintptr_t kRva_IOFCDLPDLEL = 0xC5DE210u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5DEA10u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBLNPHPNPCD_TypeDefinitionIndex = 54671u;
#pragma pack(push, 1)
class LBLNPHPNPCD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BHADBDJKANL* GALAHGAJODG; // 0x28
    ::RPG::GameCore::ColliderTriggerComponent* IKPIABIPNEK; // 0x30
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcMonsterSetupTrigger*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5DDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcMonsterSetupTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBLNPHPNPCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcMonsterSetupTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBLNPHPNPCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5DDFF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBLNPHPNPCD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBLNPHPNPCD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NGLBIFBAEPE = ::RPG::GameCore::PropButtonConfig* (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>*, const ::MethodInfo*);
    struct Hook_NGLBIFBAEPE { static constexpr ::std::uintptr_t rva = 0xC5DE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLBIFBAEPE"; using Fn = Fn_NGLBIFBAEPE; };
    ::RPG::GameCore::PropButtonConfig* NGLBIFBAEPE(::System::String* a1, ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBLNPHPNPCD_NGLBIFBAEPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropButtonConfig* (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBLNPHPNPCD_NGLBIFBAEPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOFCDLPDLEL = ::Il2CppList<::ILLJOMOEJGF*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IOFCDLPDLEL { static constexpr ::std::uintptr_t rva = 0xC5DE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFCDLPDLEL"; using Fn = Fn_IOFCDLPDLEL; };
    ::Il2CppList<::ILLJOMOEJGF*>* IOFCDLPDLEL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBLNPHPNPCD_IOFCDLPDLEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ILLJOMOEJGF*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBLNPHPNPCD_IOFCDLPDLEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5DEA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBLNPHPNPCD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBLNPHPNPCD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBLNPHPNPCD) == 0x40, "LBLNPHPNPCD size mismatch");
static_assert(offsetof(LBLNPHPNPCD, GALAHGAJODG) == 0x28, "LBLNPHPNPCD.GALAHGAJODG offset mismatch");
static_assert(offsetof(LBLNPHPNPCD, IKPIABIPNEK) == 0x30, "LBLNPHPNPCD.IKPIABIPNEK offset mismatch");
static_assert(offsetof(LBLNPHPNPCD, KCKEHDGBGGG) == 0x38, "LBLNPHPNPCD.KCKEHDGBGGG offset mismatch");
UNITYSDK_DIAG_POP
