#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJPKCIBCLNK_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBC490)
#define NJPKCIBCLNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCBC4A0)
#define NJPKCIBCLNK_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCCBC600)
#define NJPKCIBCLNK_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xCCBCAA0)
#define NJPKCIBCLNK_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xCCBCAF0)
#define NJPKCIBCLNK_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xCCBCB50)
#define NJPKCIBCLNK_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0xCCBCBA0)
#define NJPKCIBCLNK_TICK_OFFSET UNITYSDK_OFFSET(0xCCBCDF0)
#define NJPKCIBCLNK_ICOMBBICKHC_OFFSET UNITYSDK_OFFSET(0xCCBC990)
#define NJPKCIBCLNK_GJCHKJEHMHI_OFFSET UNITYSDK_OFFSET(0xCCBC4F0)
#define NJPKCIBCLNK_BJKIAIDLOML_OFFSET UNITYSDK_OFFSET(0xCCBCE50)

namespace offsets {
struct NJPKCIBCLNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58187u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_IMOAEHGJKDB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBC490u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCBC4A0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCCBC600u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xCCBCAA0u;
    static constexpr int kSlot_GOHDHIMMDNG = 6;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xCCBCAF0u;
    static constexpr int kSlot_DFFCHNLKELO = 8;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xCCBCB50u;
    static constexpr int kSlot_OPCKNBHNBOA = 5;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0xCCBCBA0u;
    static constexpr int kSlot_AEGMLJMJBDO = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCCBCDF0u;
    static constexpr int kSlot_Tick = 10;
    static constexpr ::std::uintptr_t kRva_ICOMBBICKHC = 0xCCBC990u;
    static constexpr ::std::uintptr_t kRva_GJCHKJEHMHI = 0xCCBC4F0u;
    static constexpr ::std::uintptr_t kRva_BJKIAIDLOML = 0xCCBCE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJPKCIBCLNK_TypeDefinitionIndex = 58187u;
#pragma pack(push, 1)
class NJPKCIBCLNK : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x18
    ::System::Boolean IMOAEHGJKDB; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::ILHNCGGCBBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCBC4A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCCBC600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xCCBCAA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AdventureAnimStateType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAnimStateType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAnimStateType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xCCBCAF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xCCBCB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0xCCBCBA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AEGMLJMJBDO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCCBCDF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ICOMBBICKHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICOMBBICKHC { static constexpr ::std::uintptr_t rva = 0xCCBC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICOMBBICKHC"; using Fn = Fn_ICOMBBICKHC; };
    ::System::Void ICOMBBICKHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_ICOMBBICKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_ICOMBBICKHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJCHKJEHMHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJCHKJEHMHI { static constexpr ::std::uintptr_t rva = 0xCCBC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCHKJEHMHI"; using Fn = Fn_GJCHKJEHMHI; };
    ::System::Void GJCHKJEHMHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_GJCHKJEHMHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_GJCHKJEHMHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJKIAIDLOML = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BJKIAIDLOML { static constexpr ::std::uintptr_t rva = 0xCCBCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJKIAIDLOML"; using Fn = Fn_BJKIAIDLOML; };
    ::System::Void BJKIAIDLOML(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPKCIBCLNK_BJKIAIDLOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPKCIBCLNK_BJKIAIDLOML_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJPKCIBCLNK) == 0x28, "NJPKCIBCLNK size mismatch");
static_assert(offsetof(NJPKCIBCLNK, ICHEDAEHEBG) == 0x10, "NJPKCIBCLNK.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(NJPKCIBCLNK, CPIIOIPAAKK) == 0x18, "NJPKCIBCLNK.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(NJPKCIBCLNK, IMOAEHGJKDB) == 0x20, "NJPKCIBCLNK.IMOAEHGJKDB offset mismatch");
UNITYSDK_DIAG_POP
