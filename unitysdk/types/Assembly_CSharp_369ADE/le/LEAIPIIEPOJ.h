#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEAIPIIEPOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC62F330)
#define LEAIPIIEPOJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC62F370)
#define LEAIPIIEPOJ_TICK_OFFSET UNITYSDK_OFFSET(0xC62F3C0)
#define LEAIPIIEPOJ_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC62F6E0)
#define LEAIPIIEPOJ_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xC62F780)
#define LEAIPIIEPOJ_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xC62F820)
#define LEAIPIIEPOJ_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0xC62F870)
#define LEAIPIIEPOJ_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xC62FAA0)
#define LEAIPIIEPOJ_PPLICPEAGOH_OFFSET UNITYSDK_OFFSET(0xC62FB00)

namespace offsets {
struct LEAIPIIEPOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58181u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONBOGBCKHDC = 0x10u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x18u;
    static constexpr ::std::size_t kField_KBDBKHPNJHC = 0x20u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x28u;
    static constexpr ::std::size_t kField_ICKNNOCPJCE = 0x30u;
    static constexpr ::std::size_t kField_GDMJNMFOKIO = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC62F330u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC62F370u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC62F3C0u;
    static constexpr int kSlot_Tick = 11;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC62F6E0u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xC62F780u;
    static constexpr int kSlot_OPCKNBHNBOA = 6;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xC62F820u;
    static constexpr int kSlot_GOHDHIMMDNG = 7;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0xC62F870u;
    static constexpr int kSlot_AEGMLJMJBDO = 8;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xC62FAA0u;
    static constexpr int kSlot_DFFCHNLKELO = 9;
    static constexpr ::std::uintptr_t kRva_PPLICPEAGOH = 0xC62FB00u;
    static constexpr int kSlot_PPLICPEAGOH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEAIPIIEPOJ_TypeDefinitionIndex = 58181u;
#pragma pack(push, 1)
class LEAIPIIEPOJ : public ::Il2CppObject {
public:
    ::ILHNCGGCBBL* ONBOGBCKHDC; // 0x10
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x18
    ::RPG::GameCore::AdventureSkillCharacterComponent* KBDBKHPNJHC; // 0x20
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x28
    ::System::Boolean ICKNNOCPJCE; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 GDMJNMFOKIO; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC62F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::ILHNCGGCBBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAIPIIEPOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAIPIIEPOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC62F370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAIPIIEPOJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAIPIIEPOJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC62F3C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAIPIIEPOJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAIPIIEPOJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC62F6E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAIPIIEPOJ_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAIPIIEPOJ_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xC62F780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAIPIIEPOJ_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAIPIIEPOJ_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xC62F820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AdventureAnimStateType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAIPIIEPOJ_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAIPIIEPOJ_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAnimStateType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAnimStateType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0xC62F870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAIPIIEPOJ_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAIPIIEPOJ_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AEGMLJMJBDO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xC62FAA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAIPIIEPOJ_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAIPIIEPOJ_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PPLICPEAGOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PPLICPEAGOH { static constexpr ::std::uintptr_t rva = 0xC62FB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PPLICPEAGOH"; using Fn = Fn_PPLICPEAGOH; };
    ::System::Void PPLICPEAGOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAIPIIEPOJ_PPLICPEAGOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAIPIIEPOJ_PPLICPEAGOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPLICPEAGOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEAIPIIEPOJ) == 0x38, "LEAIPIIEPOJ size mismatch");
static_assert(offsetof(LEAIPIIEPOJ, ONBOGBCKHDC) == 0x10, "LEAIPIIEPOJ.ONBOGBCKHDC offset mismatch");
static_assert(offsetof(LEAIPIIEPOJ, ICHEDAEHEBG) == 0x18, "LEAIPIIEPOJ.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(LEAIPIIEPOJ, KBDBKHPNJHC) == 0x20, "LEAIPIIEPOJ.KBDBKHPNJHC offset mismatch");
static_assert(offsetof(LEAIPIIEPOJ, CPIIOIPAAKK) == 0x28, "LEAIPIIEPOJ.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(LEAIPIIEPOJ, ICKNNOCPJCE) == 0x30, "LEAIPIIEPOJ.ICKNNOCPJCE offset mismatch");
static_assert(offsetof(LEAIPIIEPOJ, GDMJNMFOKIO) == 0x34, "LEAIPIIEPOJ.GDMJNMFOKIO offset mismatch");
UNITYSDK_DIAG_POP
