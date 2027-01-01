#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HAOLIGIMHLP_CTOR_OFFSET UNITYSDK_OFFSET(0x17643E20)
#define HAOLIGIMHLP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17643E30)
#define HAOLIGIMHLP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176441A0)
#define HAOLIGIMHLP_TICK_OFFSET UNITYSDK_OFFSET(0x17644240)
#define HAOLIGIMHLP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176442A0)
#define HAOLIGIMHLP_EPNBGKJBCEF_OFFSET UNITYSDK_OFFSET(0x17643ED0)

namespace offsets {
struct HAOLIGIMHLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60691u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_KDCGICCJBMB = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_HDIOLMOJFDN = 0x30u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17643E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17643E30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176441A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17644240u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176442A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_EPNBGKJBCEF = 0x17643ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAOLIGIMHLP_TypeDefinitionIndex = 60691u;
#pragma pack(push, 1)
class HAOLIGIMHLP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropAttachMove* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::PropComponent* KDCGICCJBMB; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::EDHPIGIAOLE* HDIOLMOJFDN; // 0x30
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropAttachMove*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17643E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropAttachMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOLIGIMHLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropAttachMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOLIGIMHLP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17643E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOLIGIMHLP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOLIGIMHLP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176441A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOLIGIMHLP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOLIGIMHLP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17644240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOLIGIMHLP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOLIGIMHLP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176442A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOLIGIMHLP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOLIGIMHLP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPNBGKJBCEF = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EPNBGKJBCEF { static constexpr ::std::uintptr_t rva = 0x17643ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNBGKJBCEF"; using Fn = Fn_EPNBGKJBCEF; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* EPNBGKJBCEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOLIGIMHLP_EPNBGKJBCEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOLIGIMHLP_EPNBGKJBCEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAOLIGIMHLP) == 0x40, "HAOLIGIMHLP size mismatch");
static_assert(offsetof(HAOLIGIMHLP, OFKGLJOAMLD) == 0x18, "HAOLIGIMHLP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HAOLIGIMHLP, KDCGICCJBMB) == 0x20, "HAOLIGIMHLP.KDCGICCJBMB offset mismatch");
static_assert(offsetof(HAOLIGIMHLP, DDDNLILNMKA) == 0x28, "HAOLIGIMHLP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HAOLIGIMHLP, HDIOLMOJFDN) == 0x30, "HAOLIGIMHLP.HDIOLMOJFDN offset mismatch");
static_assert(offsetof(HAOLIGIMHLP, KCKEHDGBGGG) == 0x38, "HAOLIGIMHLP.KCKEHDGBGGG offset mismatch");
UNITYSDK_DIAG_POP
