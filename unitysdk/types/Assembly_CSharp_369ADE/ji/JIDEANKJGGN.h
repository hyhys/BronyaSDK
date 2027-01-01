#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIDEANKJGGN_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F7430)
#define JIDEANKJGGN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC0F7690)
#define JIDEANKJGGN_TICK_OFFSET UNITYSDK_OFFSET(0xC0F7FE0)

namespace offsets {
struct JIDEANKJGGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81980u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAGBDHNDLBO = 0x10u;
    static constexpr ::std::size_t kField_LGAOOKPFIMF = 0x18u;
    static constexpr ::std::size_t kField_JCDJIOEPELJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F7430u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC0F7690u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC0F7FE0u;
    static constexpr int kSlot_Tick = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIDEANKJGGN_TypeDefinitionIndex = 81980u;
#pragma pack(push, 1)
class JIDEANKJGGN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* FAGBDHNDLBO; // 0x10
    ::System::Action* LGAOOKPFIMF; // 0x18
    ::Il2CppList<::ELECJOJHOAJ*>* JCDJIOEPELJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BFMHFBHIAAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BFMHFBHIAAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIDEANKJGGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFMHFBHIAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIDEANKJGGN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC0F7690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIDEANKJGGN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIDEANKJGGN_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC0F7FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIDEANKJGGN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIDEANKJGGN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIDEANKJGGN) == 0x28, "JIDEANKJGGN size mismatch");
static_assert(offsetof(JIDEANKJGGN, FAGBDHNDLBO) == 0x10, "JIDEANKJGGN.FAGBDHNDLBO offset mismatch");
static_assert(offsetof(JIDEANKJGGN, LGAOOKPFIMF) == 0x18, "JIDEANKJGGN.LGAOOKPFIMF offset mismatch");
static_assert(offsetof(JIDEANKJGGN, JCDJIOEPELJ) == 0x20, "JIDEANKJGGN.JCDJIOEPELJ offset mismatch");
UNITYSDK_DIAG_POP
