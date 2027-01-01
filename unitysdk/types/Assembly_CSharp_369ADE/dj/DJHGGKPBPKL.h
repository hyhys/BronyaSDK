#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DJHGGKPBPKL_CTOR_OFFSET UNITYSDK_OFFSET(0x110200C0)
#define DJHGGKPBPKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x110200D0)
#define DJHGGKPBPKL_TICK_OFFSET UNITYSDK_OFFSET(0x11020110)
#define DJHGGKPBPKL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x11020170)
#define DJHGGKPBPKL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x11020550)
#define DJHGGKPBPKL_AIEGALJHOFE_OFFSET UNITYSDK_OFFSET(0x11020290)
#define DJHGGKPBPKL_OKNANLNIEGL_OFFSET UNITYSDK_OFFSET(0x110205A0)
#define DJHGGKPBPKL_ONTASKBEGIN_B_3_0_OFFSET UNITYSDK_OFFSET(0x110206C0)

namespace offsets {
struct DJHGGKPBPKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61203u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x110200C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x110200D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x11020110u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x11020170u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x11020550u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AIEGALJHOFE = 0x11020290u;
    static constexpr ::std::uintptr_t kRva_OKNANLNIEGL = 0x110205A0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_0 = 0x110206C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJHGGKPBPKL_TypeDefinitionIndex = 61203u;
#pragma pack(push, 1)
class DJHGGKPBPKL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TriggerRogueSelectLimitedAvatar* OFKGLJOAMLD; // 0x18
    ::RPG::Client::UIController* OGOFNHAGOPO; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerRogueSelectLimitedAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x110200C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerRogueSelectLimitedAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGGKPBPKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerRogueSelectLimitedAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGGKPBPKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x110200D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGGKPBPKL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGGKPBPKL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x11020110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGGKPBPKL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGGKPBPKL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x11020170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGGKPBPKL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGGKPBPKL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x11020550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGGKPBPKL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGGKPBPKL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AIEGALJHOFE = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_AIEGALJHOFE { static constexpr ::std::uintptr_t rva = 0x11020290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEGALJHOFE"; using Fn = Fn_AIEGALJHOFE; };
    ::RPG::Client::UIController* AIEGALJHOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGGKPBPKL_AIEGALJHOFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGGKPBPKL_AIEGALJHOFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKNANLNIEGL = ::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_OKNANLNIEGL { static constexpr ::std::uintptr_t rva = 0x110205A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKNANLNIEGL"; using Fn = Fn_OKNANLNIEGL; };
    ::RPG::GameCore::PropComponent* OKNANLNIEGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGGKPBPKL_OKNANLNIEGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGGKPBPKL_OKNANLNIEGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x110206C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_0"; using Fn = Fn_m_OnTaskBegin_b_u_3_0; };
    ::System::Void m_OnTaskBegin_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGGKPBPKL_ONTASKBEGIN_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGGKPBPKL_ONTASKBEGIN_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJHGGKPBPKL) == 0x30, "DJHGGKPBPKL size mismatch");
static_assert(offsetof(DJHGGKPBPKL, OFKGLJOAMLD) == 0x18, "DJHGGKPBPKL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DJHGGKPBPKL, OGOFNHAGOPO) == 0x20, "DJHGGKPBPKL.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(DJHGGKPBPKL, DDDNLILNMKA) == 0x28, "DJHGGKPBPKL.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
