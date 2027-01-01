#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIIKLHMPDEE_CTOR_OFFSET UNITYSDK_OFFSET(0x171FC830)
#define FIIKLHMPDEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171FC840)
#define FIIKLHMPDEE_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0x171FC890)
#define FIIKLHMPDEE_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x171FC8E0)
#define FIIKLHMPDEE_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x171FCAB0)
#define FIIKLHMPDEE_TICK_OFFSET UNITYSDK_OFFSET(0x171FCB60)
#define FIIKLHMPDEE_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0x171FCC50)
#define FIIKLHMPDEE_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x171FCC90)
#define FIIKLHMPDEE_EJCPOMABHGJ_OFFSET UNITYSDK_OFFSET(0x171FCCF0)
#define FIIKLHMPDEE_FHBGGDFCIPH_OFFSET UNITYSDK_OFFSET(0x171FCEE0)

namespace offsets {
struct FIIKLHMPDEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58191u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONBOGBCKHDC = 0x10u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x18u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x20u;
    static constexpr ::std::size_t kField_DOOPHCHLJPC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FC830u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171FC840u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0x171FC890u;
    static constexpr int kSlot_GOHDHIMMDNG = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x171FC8E0u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0x171FCAB0u;
    static constexpr int kSlot_OPCKNBHNBOA = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x171FCB60u;
    static constexpr int kSlot_Tick = 10;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0x171FCC50u;
    static constexpr int kSlot_AEGMLJMJBDO = 7;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x171FCC90u;
    static constexpr int kSlot_DFFCHNLKELO = 8;
    static constexpr ::std::uintptr_t kRva_EJCPOMABHGJ = 0x171FCCF0u;
    static constexpr int kSlot_EJCPOMABHGJ = 11;
    static constexpr ::std::uintptr_t kRva_FHBGGDFCIPH = 0x171FCEE0u;
    static constexpr int kSlot_FHBGGDFCIPH = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIIKLHMPDEE_TypeDefinitionIndex = 58191u;
#pragma pack(push, 1)
class FIIKLHMPDEE : public ::Il2CppObject {
public:
    ::ILHNCGGCBBL* ONBOGBCKHDC; // 0x10
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x18
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x20
    ::System::Boolean DOOPHCHLJPC; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::ILHNCGGCBBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171FC840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0x171FC890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AdventureAnimStateType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAnimStateType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAnimStateType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x171FC8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0x171FCAB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x171FCB60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0x171FCC50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AEGMLJMJBDO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x171FCC90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EJCPOMABHGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJCPOMABHGJ { static constexpr ::std::uintptr_t rva = 0x171FCCF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EJCPOMABHGJ"; using Fn = Fn_EJCPOMABHGJ; };
    ::System::Void EJCPOMABHGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_EJCPOMABHGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_EJCPOMABHGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EJCPOMABHGJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FHBGGDFCIPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHBGGDFCIPH { static constexpr ::std::uintptr_t rva = 0x171FCEE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FHBGGDFCIPH"; using Fn = Fn_FHBGGDFCIPH; };
    ::System::Void FHBGGDFCIPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIIKLHMPDEE_FHBGGDFCIPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIIKLHMPDEE_FHBGGDFCIPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FHBGGDFCIPH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIIKLHMPDEE) == 0x30, "FIIKLHMPDEE size mismatch");
static_assert(offsetof(FIIKLHMPDEE, ONBOGBCKHDC) == 0x10, "FIIKLHMPDEE.ONBOGBCKHDC offset mismatch");
static_assert(offsetof(FIIKLHMPDEE, ICHEDAEHEBG) == 0x18, "FIIKLHMPDEE.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(FIIKLHMPDEE, CPIIOIPAAKK) == 0x20, "FIIKLHMPDEE.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(FIIKLHMPDEE, DOOPHCHLJPC) == 0x28, "FIIKLHMPDEE.DOOPHCHLJPC offset mismatch");
UNITYSDK_DIAG_POP
