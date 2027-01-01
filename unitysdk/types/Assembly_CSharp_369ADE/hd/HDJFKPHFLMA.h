#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HDJFKPHFLMA_CTOR_OFFSET UNITYSDK_OFFSET(0x176E8370)
#define HDJFKPHFLMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176E8380)
#define HDJFKPHFLMA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176E83C0)
#define HDJFKPHFLMA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176E8570)
#define HDJFKPHFLMA_TICK_OFFSET UNITYSDK_OFFSET(0x176E85C0)

namespace offsets {
struct HDJFKPHFLMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60955u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKHPEABMAOE = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_LCNCFFNCIME = 0x30u;
    static constexpr ::std::size_t kField_DLNNFPKMHLO = 0x38u;
    static constexpr ::std::size_t kField_BOBKPMMHHAM = 0x3Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E8370u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176E8380u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176E83C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176E8570u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176E85C0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDJFKPHFLMA_TypeDefinitionIndex = 60955u;
#pragma pack(push, 1)
class HDJFKPHFLMA : public ::GELIALJDFBL {
public:
    ::UnityEngine::AnimationCurve* BKHPEABMAOE; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::SetLoopSceneCameraSpeed* OFKGLJOAMLD; // 0x28
    ::RPG::Client::LoopScene* LCNCFFNCIME; // 0x30
    ::System::Boolean DLNNFPKMHLO; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single BOBKPMMHHAM; // 0x3C
    ::System::Single PGMIOKKLHIE; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetLoopSceneCameraSpeed*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetLoopSceneCameraSpeed* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFKPHFLMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetLoopSceneCameraSpeed*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFKPHFLMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176E8380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFKPHFLMA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFKPHFLMA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176E83C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFKPHFLMA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFKPHFLMA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176E8570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFKPHFLMA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFKPHFLMA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176E85C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJFKPHFLMA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJFKPHFLMA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDJFKPHFLMA) == 0x48, "HDJFKPHFLMA size mismatch");
static_assert(offsetof(HDJFKPHFLMA, BKHPEABMAOE) == 0x18, "HDJFKPHFLMA.BKHPEABMAOE offset mismatch");
static_assert(offsetof(HDJFKPHFLMA, DDDNLILNMKA) == 0x20, "HDJFKPHFLMA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HDJFKPHFLMA, OFKGLJOAMLD) == 0x28, "HDJFKPHFLMA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HDJFKPHFLMA, LCNCFFNCIME) == 0x30, "HDJFKPHFLMA.LCNCFFNCIME offset mismatch");
static_assert(offsetof(HDJFKPHFLMA, DLNNFPKMHLO) == 0x38, "HDJFKPHFLMA.DLNNFPKMHLO offset mismatch");
static_assert(offsetof(HDJFKPHFLMA, BOBKPMMHHAM) == 0x3C, "HDJFKPHFLMA.BOBKPMMHHAM offset mismatch");
static_assert(offsetof(HDJFKPHFLMA, PGMIOKKLHIE) == 0x40, "HDJFKPHFLMA.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
