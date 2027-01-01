#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAnimStateType.h"

#define AELFLBAGMBH_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8D050)
#define AELFLBAGMBH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA8D090)
#define AELFLBAGMBH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xDA8D0E0)
#define AELFLBAGMBH_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xDA8D300)
#define AELFLBAGMBH_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xDA8D340)
#define AELFLBAGMBH_PPLICPEAGOH_OFFSET UNITYSDK_OFFSET(0xDA8D3A0)
#define AELFLBAGMBH_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xDA8D440)
#define AELFLBAGMBH_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0xDA8D6A0)
#define AELFLBAGMBH_TICK_OFFSET UNITYSDK_OFFSET(0xDA8D290)
#define AELFLBAGMBH_KINBJMMNDFF_OFFSET UNITYSDK_OFFSET(0xDA8D220)

namespace offsets {
struct AELFLBAGMBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58179u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x10u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x18u;
    static constexpr ::std::size_t kField_ONBOGBCKHDC = 0x20u;
    static constexpr ::std::size_t kField_KBDBKHPNJHC = 0x28u;
    static constexpr ::std::size_t kField_ECLBEOPGDOG = 0x30u;
    static constexpr ::std::size_t kField_GDMJNMFOKIO = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8D050u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA8D090u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xDA8D0E0u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xDA8D300u;
    static constexpr int kSlot_GOHDHIMMDNG = 7;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xDA8D340u;
    static constexpr int kSlot_DFFCHNLKELO = 9;
    static constexpr ::std::uintptr_t kRva_PPLICPEAGOH = 0xDA8D3A0u;
    static constexpr int kSlot_PPLICPEAGOH = 4;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xDA8D440u;
    static constexpr int kSlot_OPCKNBHNBOA = 6;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0xDA8D6A0u;
    static constexpr int kSlot_AEGMLJMJBDO = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDA8D290u;
    static constexpr int kSlot_Tick = 11;
    static constexpr ::std::uintptr_t kRva_KINBJMMNDFF = 0xDA8D220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AELFLBAGMBH_TypeDefinitionIndex = 58179u;
#pragma pack(push, 1)
class AELFLBAGMBH : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x10
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x18
    ::ILHNCGGCBBL* ONBOGBCKHDC; // 0x20
    ::RPG::GameCore::AdventureSkillCharacterComponent* KBDBKHPNJHC; // 0x28
    ::RPG::GameCore::AdventureAnimStateType ECLBEOPGDOG; // 0x30
    ::System::UInt32 GDMJNMFOKIO; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::ILHNCGGCBBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA8D090u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xDA8D0E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xDA8D300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AdventureAnimStateType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAnimStateType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAnimStateType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xDA8D340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PPLICPEAGOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PPLICPEAGOH { static constexpr ::std::uintptr_t rva = 0xDA8D3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PPLICPEAGOH"; using Fn = Fn_PPLICPEAGOH; };
    ::System::Void PPLICPEAGOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_PPLICPEAGOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_PPLICPEAGOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPLICPEAGOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xDA8D440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0xDA8D6A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AEGMLJMJBDO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDA8D290u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_KINBJMMNDFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KINBJMMNDFF { static constexpr ::std::uintptr_t rva = 0xDA8D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINBJMMNDFF"; using Fn = Fn_KINBJMMNDFF; };
    ::System::Void KINBJMMNDFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELFLBAGMBH_KINBJMMNDFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELFLBAGMBH_KINBJMMNDFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AELFLBAGMBH) == 0x38, "AELFLBAGMBH size mismatch");
static_assert(offsetof(AELFLBAGMBH, CPIIOIPAAKK) == 0x10, "AELFLBAGMBH.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(AELFLBAGMBH, ICHEDAEHEBG) == 0x18, "AELFLBAGMBH.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(AELFLBAGMBH, ONBOGBCKHDC) == 0x20, "AELFLBAGMBH.ONBOGBCKHDC offset mismatch");
static_assert(offsetof(AELFLBAGMBH, KBDBKHPNJHC) == 0x28, "AELFLBAGMBH.KBDBKHPNJHC offset mismatch");
static_assert(offsetof(AELFLBAGMBH, ECLBEOPGDOG) == 0x30, "AELFLBAGMBH.ECLBEOPGDOG offset mismatch");
static_assert(offsetof(AELFLBAGMBH, GDMJNMFOKIO) == 0x34, "AELFLBAGMBH.GDMJNMFOKIO offset mismatch");
UNITYSDK_DIAG_POP
