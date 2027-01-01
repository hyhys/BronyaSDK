#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LEEEMFAEDLN.h"

#define LLJAOGKDNFD_CTOR_OFFSET UNITYSDK_OFFSET(0xC77CE20)
#define LLJAOGKDNFD_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xC77CBA0)
#define LLJAOGKDNFD_ISDONE_OFFSET UNITYSDK_OFFSET(0xC77CCF0)
#define LLJAOGKDNFD_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xC77CD30)
#define LLJAOGKDNFD_STEP_OFFSET UNITYSDK_OFFSET(0xC77CC20)
#define LLJAOGKDNFD_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC77CDC0)

namespace offsets {
struct LLJAOGKDNFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76887u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDAMPOLEPBB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC77CE20u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xC77CBA0u;
    static constexpr int kSlot_CIHFGJDCHIA = 7;
    static constexpr ::std::uintptr_t kRva_IsDone = 0xC77CCF0u;
    static constexpr int kSlot_IsDone = 9;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xC77CD30u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Step = 0xC77CC20u;
    static constexpr int kSlot_Step = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC77CDC0u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLJAOGKDNFD_TypeDefinitionIndex = 76887u;
#pragma pack(push, 1)
class LLJAOGKDNFD : public ::LEEEMFAEDLN {
public:
    ::System::Boolean DDAMPOLEPBB; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC77CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLJAOGKDNFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLJAOGKDNFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xC77CBA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLJAOGKDNFD_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLJAOGKDNFD_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIHFGJDCHIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0xC77CCF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLJAOGKDNFD_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLJAOGKDNFD_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDone() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xC77CD30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLJAOGKDNFD_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLJAOGKDNFD_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Step = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Step { static constexpr ::std::uintptr_t rva = 0xC77CC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Step"; using Fn = Fn_Step; };
    ::System::Void Step(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLJAOGKDNFD_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLJAOGKDNFD_STEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Step(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC77CDC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLJAOGKDNFD_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLJAOGKDNFD_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLJAOGKDNFD) == 0x38, "LLJAOGKDNFD size mismatch");
static_assert(offsetof(LLJAOGKDNFD, DDAMPOLEPBB) == 0x30, "LLJAOGKDNFD.DDAMPOLEPBB offset mismatch");
UNITYSDK_DIAG_POP
