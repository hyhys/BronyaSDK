#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IAMCCGHEIJK_PEAEGACDOFM_CTOR_OFFSET UNITYSDK_OFFSET(0x17907770)
#define IAMCCGHEIJK_PEAEGACDOFM_ENTER_OFFSET UNITYSDK_OFFSET(0x1790B600)
#define IAMCCGHEIJK_PEAEGACDOFM_TICK_OFFSET UNITYSDK_OFFSET(0x1790B6A0)
#define IAMCCGHEIJK_PEAEGACDOFM_EXIT_OFFSET UNITYSDK_OFFSET(0x1790BD50)
#define IAMCCGHEIJK_PEAEGACDOFM_ABABNHBBFBD_OFFSET UNITYSDK_OFFSET(0x1790B9A0)

namespace offsets {
struct IAMCCGHEIJK__PEAEGACDOFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64879u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17907770u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x1790B600u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1790B6A0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x1790BD50u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_ABABNHBBFBD = 0x1790B9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAMCCGHEIJK__PEAEGACDOFM_TypeDefinitionIndex = 64879u;
#pragma pack(push, 1)
class IAMCCGHEIJK__PEAEGACDOFM : public ::Il2CppObject {
public:
    ::IAMCCGHEIJK* CFKHNPGEAJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17907770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_PEAEGACDOFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_PEAEGACDOFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x1790B600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::IAMCCGHEIJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_PEAEGACDOFM_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_PEAEGACDOFM_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::IAMCCGHEIJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1790B6A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::IAMCCGHEIJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_PEAEGACDOFM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_PEAEGACDOFM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::IAMCCGHEIJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x1790BD50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_PEAEGACDOFM_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_PEAEGACDOFM_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ABABNHBBFBD = ::BNLKJLFCLOI* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ABABNHBBFBD { static constexpr ::std::uintptr_t rva = 0x1790B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABABNHBBFBD"; using Fn = Fn_ABABNHBBFBD; };
    ::BNLKJLFCLOI* ABABNHBBFBD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_PEAEGACDOFM_ABABNHBBFBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNLKJLFCLOI* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_PEAEGACDOFM_ABABNHBBFBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAMCCGHEIJK__PEAEGACDOFM) == 0x18, "IAMCCGHEIJK__PEAEGACDOFM size mismatch");
static_assert(offsetof(IAMCCGHEIJK__PEAEGACDOFM, CFKHNPGEAJA) == 0x10, "IAMCCGHEIJK__PEAEGACDOFM.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
