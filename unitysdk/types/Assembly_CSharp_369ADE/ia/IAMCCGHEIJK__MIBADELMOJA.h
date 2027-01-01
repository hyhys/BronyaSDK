#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define IAMCCGHEIJK_MIBADELMOJA_CTOR_OFFSET UNITYSDK_OFFSET(0x17907B20)
#define IAMCCGHEIJK_MIBADELMOJA_ENTER_OFFSET UNITYSDK_OFFSET(0x1790A4C0)
#define IAMCCGHEIJK_MIBADELMOJA_TICK_OFFSET UNITYSDK_OFFSET(0x1790A570)
#define IAMCCGHEIJK_MIBADELMOJA_EXIT_OFFSET UNITYSDK_OFFSET(0x1790B560)
#define IAMCCGHEIJK_MIBADELMOJA_EDIEHCFLFLE_OFFSET UNITYSDK_OFFSET(0x1790AB40)

namespace offsets {
struct IAMCCGHEIJK__MIBADELMOJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64877u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEOINJOEDG = 0x10u;
    static constexpr ::std::size_t kField_LFJEHMPDOKG = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17907B20u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x1790A4C0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1790A570u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x1790B560u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_EDIEHCFLFLE = 0x1790AB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAMCCGHEIJK__MIBADELMOJA_TypeDefinitionIndex = 64877u;
#pragma pack(push, 1)
class IAMCCGHEIJK__MIBADELMOJA : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector2Int>* EAEOINJOEDG; // 0x10
    ::Il2CppList<::BNLKJLFCLOI*>* LFJEHMPDOKG; // 0x18
    ::IAMCCGHEIJK* CFKHNPGEAJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17907B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_MIBADELMOJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_MIBADELMOJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x1790A4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::IAMCCGHEIJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_MIBADELMOJA_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_MIBADELMOJA_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::IAMCCGHEIJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1790A570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::IAMCCGHEIJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_MIBADELMOJA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_MIBADELMOJA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::IAMCCGHEIJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x1790B560u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_MIBADELMOJA_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_MIBADELMOJA_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EDIEHCFLFLE = ::Il2CppList<::UnityEngine::Vector2Int>* (*)(void*, ::BNLKJLFCLOI*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_EDIEHCFLFLE { static constexpr ::std::uintptr_t rva = 0x1790AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDIEHCFLFLE"; using Fn = Fn_EDIEHCFLFLE; };
    ::Il2CppList<::UnityEngine::Vector2Int>* EDIEHCFLFLE(::BNLKJLFCLOI* a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_MIBADELMOJA_EDIEHCFLFLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector2Int>* (*)(void*, ::BNLKJLFCLOI*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_MIBADELMOJA_EDIEHCFLFLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAMCCGHEIJK__MIBADELMOJA) == 0x28, "IAMCCGHEIJK__MIBADELMOJA size mismatch");
static_assert(offsetof(IAMCCGHEIJK__MIBADELMOJA, EAEOINJOEDG) == 0x10, "IAMCCGHEIJK__MIBADELMOJA.EAEOINJOEDG offset mismatch");
static_assert(offsetof(IAMCCGHEIJK__MIBADELMOJA, LFJEHMPDOKG) == 0x18, "IAMCCGHEIJK__MIBADELMOJA.LFJEHMPDOKG offset mismatch");
static_assert(offsetof(IAMCCGHEIJK__MIBADELMOJA, CFKHNPGEAJA) == 0x20, "IAMCCGHEIJK__MIBADELMOJA.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
