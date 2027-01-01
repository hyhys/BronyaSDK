#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define FBPJIENODNG_CTOR_OFFSET UNITYSDK_OFFSET(0x170E3240)
#define FBPJIENODNG_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x170E3100)
#define FBPJIENODNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170E3150)
#define FBPJIENODNG_TICK_OFFSET UNITYSDK_OFFSET(0x170E31A0)

namespace offsets {
struct FBPJIENODNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59682u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMBNGEINDAB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E3240u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x170E3100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170E3150u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x170E31A0u;
    static constexpr int kSlot_Tick = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBPJIENODNG_TypeDefinitionIndex = 59682u;
#pragma pack(push, 1)
class FBPJIENODNG : public ::RPG::GameCore::GameComponentBase {
public:
    ::HJDNCNIPOKM* JMBNGEINDAB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPJIENODNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPJIENODNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::HJDNCNIPOKM*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x170E3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::HJDNCNIPOKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPJIENODNG_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJDNCNIPOKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPJIENODNG_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170E3150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPJIENODNG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPJIENODNG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x170E31A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPJIENODNG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPJIENODNG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBPJIENODNG) == 0x20, "FBPJIENODNG size mismatch");
static_assert(offsetof(FBPJIENODNG, JMBNGEINDAB) == 0x18, "FBPJIENODNG.JMBNGEINDAB offset mismatch");
UNITYSDK_DIAG_POP
