#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJANLNGMHCO_CTOR_OFFSET UNITYSDK_OFFSET(0x174EE2E0)
#define GJANLNGMHCO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174EE320)
#define GJANLNGMHCO_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0x174EE370)
#define GJANLNGMHCO_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x174EE3C0)
#define GJANLNGMHCO_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x174EE410)
#define GJANLNGMHCO_TICK_OFFSET UNITYSDK_OFFSET(0x174EE490)
#define GJANLNGMHCO_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0x174EE560)
#define GJANLNGMHCO_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x174EE7B0)

namespace offsets {
struct GJANLNGMHCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58185u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x10u;
    static constexpr ::std::size_t kField_JHFKOHNKLMH = 0x18u;
    static constexpr ::std::size_t kField_ONBOGBCKHDC = 0x20u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174EE2E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174EE320u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0x174EE370u;
    static constexpr int kSlot_GOHDHIMMDNG = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x174EE3C0u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0x174EE410u;
    static constexpr int kSlot_OPCKNBHNBOA = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x174EE490u;
    static constexpr int kSlot_Tick = 10;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0x174EE560u;
    static constexpr int kSlot_AEGMLJMJBDO = 7;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x174EE7B0u;
    static constexpr int kSlot_DFFCHNLKELO = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJANLNGMHCO_TypeDefinitionIndex = 58185u;
#pragma pack(push, 1)
class GJANLNGMHCO : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x10
    ::RPG::GameCore::FreeStyleComponent* JHFKOHNKLMH; // 0x18
    ::ILHNCGGCBBL* ONBOGBCKHDC; // 0x20
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174EE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::ILHNCGGCBBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJANLNGMHCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJANLNGMHCO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174EE320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJANLNGMHCO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJANLNGMHCO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0x174EE370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AdventureAnimStateType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJANLNGMHCO_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJANLNGMHCO_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAnimStateType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAnimStateType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x174EE3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJANLNGMHCO_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJANLNGMHCO_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0x174EE410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJANLNGMHCO_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJANLNGMHCO_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x174EE490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJANLNGMHCO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJANLNGMHCO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0x174EE560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJANLNGMHCO_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJANLNGMHCO_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AEGMLJMJBDO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x174EE7B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJANLNGMHCO_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJANLNGMHCO_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJANLNGMHCO) == 0x30, "GJANLNGMHCO size mismatch");
static_assert(offsetof(GJANLNGMHCO, CPIIOIPAAKK) == 0x10, "GJANLNGMHCO.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(GJANLNGMHCO, JHFKOHNKLMH) == 0x18, "GJANLNGMHCO.JHFKOHNKLMH offset mismatch");
static_assert(offsetof(GJANLNGMHCO, ONBOGBCKHDC) == 0x20, "GJANLNGMHCO.ONBOGBCKHDC offset mismatch");
static_assert(offsetof(GJANLNGMHCO, ICHEDAEHEBG) == 0x28, "GJANLNGMHCO.ICHEDAEHEBG offset mismatch");
UNITYSDK_DIAG_POP
