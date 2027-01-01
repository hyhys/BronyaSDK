#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LGKLDJIMGBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC68EBE0)
#define LGKLDJIMGBP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC68EBF0)
#define LGKLDJIMGBP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC68EC30)
#define LGKLDJIMGBP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC68ED20)
#define LGKLDJIMGBP_TICK_OFFSET UNITYSDK_OFFSET(0xC68ED70)

namespace offsets {
struct LGKLDJIMGBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61218u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_GEGNDMIMMNL = 0x28u;
    static constexpr ::std::size_t kField_MBEHHALAIHO = 0x30u;
    static constexpr ::std::size_t kField_PPNAOINLDDP = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC68EBE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC68EBF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC68EC30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC68ED20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC68ED70u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGKLDJIMGBP_TypeDefinitionIndex = 61218u;
#pragma pack(push, 1)
class LGKLDJIMGBP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TutorialBlockAndWait* OFKGLJOAMLD; // 0x20
    ::ECCKLFIHNOH* GEGNDMIMMNL; // 0x28
    ::System::Single MBEHHALAIHO; // 0x30
    ::System::Boolean PPNAOINLDDP; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialBlockAndWait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC68EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TutorialBlockAndWait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKLDJIMGBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialBlockAndWait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKLDJIMGBP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC68EBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKLDJIMGBP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKLDJIMGBP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC68EC30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKLDJIMGBP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKLDJIMGBP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC68ED20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKLDJIMGBP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKLDJIMGBP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC68ED70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKLDJIMGBP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKLDJIMGBP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGKLDJIMGBP) == 0x38, "LGKLDJIMGBP size mismatch");
static_assert(offsetof(LGKLDJIMGBP, DDDNLILNMKA) == 0x18, "LGKLDJIMGBP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LGKLDJIMGBP, OFKGLJOAMLD) == 0x20, "LGKLDJIMGBP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LGKLDJIMGBP, GEGNDMIMMNL) == 0x28, "LGKLDJIMGBP.GEGNDMIMMNL offset mismatch");
static_assert(offsetof(LGKLDJIMGBP, MBEHHALAIHO) == 0x30, "LGKLDJIMGBP.MBEHHALAIHO offset mismatch");
static_assert(offsetof(LGKLDJIMGBP, PPNAOINLDDP) == 0x34, "LGKLDJIMGBP.PPNAOINLDDP offset mismatch");
UNITYSDK_DIAG_POP
