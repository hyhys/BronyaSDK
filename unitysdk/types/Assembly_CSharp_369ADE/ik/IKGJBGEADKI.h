#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKGJBGEADKI_CTOR_OFFSET UNITYSDK_OFFSET(0xBE312D0)
#define IKGJBGEADKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE312E0)
#define IKGJBGEADKI_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xBE31330)
#define IKGJBGEADKI_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xBE31380)
#define IKGJBGEADKI_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xBE316A0)
#define IKGJBGEADKI_TICK_OFFSET UNITYSDK_OFFSET(0xBE31780)
#define IKGJBGEADKI_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0xBE31890)
#define IKGJBGEADKI_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xBE31C50)
#define IKGJBGEADKI_ECACCKIIFDJ_OFFSET UNITYSDK_OFFSET(0xBE313F0)

namespace offsets {
struct IKGJBGEADKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58188u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x10u;
    static constexpr ::std::size_t kField_ONBOGBCKHDC = 0x18u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE312D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE312E0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xBE31330u;
    static constexpr int kSlot_GOHDHIMMDNG = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xBE31380u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xBE316A0u;
    static constexpr int kSlot_OPCKNBHNBOA = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE31780u;
    static constexpr int kSlot_Tick = 10;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0xBE31890u;
    static constexpr int kSlot_AEGMLJMJBDO = 7;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xBE31C50u;
    static constexpr int kSlot_DFFCHNLKELO = 8;
    static constexpr ::std::uintptr_t kRva_ECACCKIIFDJ = 0xBE313F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKGJBGEADKI_TypeDefinitionIndex = 58188u;
#pragma pack(push, 1)
class IKGJBGEADKI : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x10
    ::ILHNCGGCBBL* ONBOGBCKHDC; // 0x18
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE312D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::ILHNCGGCBBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGJBGEADKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGJBGEADKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE312E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGJBGEADKI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGJBGEADKI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xBE31330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AdventureAnimStateType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGJBGEADKI_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGJBGEADKI_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAnimStateType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAnimStateType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xBE31380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGJBGEADKI_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGJBGEADKI_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xBE316A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGJBGEADKI_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGJBGEADKI_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE31780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGJBGEADKI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGJBGEADKI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0xBE31890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGJBGEADKI_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGJBGEADKI_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AEGMLJMJBDO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xBE31C50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGJBGEADKI_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGJBGEADKI_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ECACCKIIFDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECACCKIIFDJ { static constexpr ::std::uintptr_t rva = 0xBE313F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECACCKIIFDJ"; using Fn = Fn_ECACCKIIFDJ; };
    ::System::Void ECACCKIIFDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKGJBGEADKI_ECACCKIIFDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKGJBGEADKI_ECACCKIIFDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKGJBGEADKI) == 0x28, "IKGJBGEADKI size mismatch");
static_assert(offsetof(IKGJBGEADKI, CPIIOIPAAKK) == 0x10, "IKGJBGEADKI.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(IKGJBGEADKI, ONBOGBCKHDC) == 0x18, "IKGJBGEADKI.ONBOGBCKHDC offset mismatch");
static_assert(offsetof(IKGJBGEADKI, ICHEDAEHEBG) == 0x20, "IKGJBGEADKI.ICHEDAEHEBG offset mismatch");
UNITYSDK_DIAG_POP
