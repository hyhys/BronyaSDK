#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGAFEGBFDLM_CTOR_OFFSET UNITYSDK_OFFSET(0xD34F880)
#define PGAFEGBFDLM_FPAKMEDKAJN_OFFSET UNITYSDK_OFFSET(0xD34F7F0)
#define PGAFEGBFDLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD34F890)
#define PGAFEGBFDLM_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xD34F8E0)
#define PGAFEGBFDLM_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xD3502A0)
#define PGAFEGBFDLM_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xD3502F0)
#define PGAFEGBFDLM_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xD350350)
#define PGAFEGBFDLM_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0xD350480)
#define PGAFEGBFDLM_TICK_OFFSET UNITYSDK_OFFSET(0xD350610)

namespace offsets {
struct PGAFEGBFDLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58183u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_DEBHJHGDOGN = 0x18u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x20u;
    static constexpr ::std::size_t kField_EOAGDMDPLHL = 0x28u;
    static constexpr ::std::size_t kField_PKLOPBOLFPP = 0x2Cu;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD34F880u;
    static constexpr ::std::uintptr_t kRva_FPAKMEDKAJN = 0xD34F7F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD34F890u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xD34F8E0u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xD3502A0u;
    static constexpr int kSlot_GOHDHIMMDNG = 6;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xD3502F0u;
    static constexpr int kSlot_DFFCHNLKELO = 8;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xD350350u;
    static constexpr int kSlot_OPCKNBHNBOA = 5;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0xD350480u;
    static constexpr int kSlot_AEGMLJMJBDO = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD350610u;
    static constexpr int kSlot_Tick = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGAFEGBFDLM_TypeDefinitionIndex = 58183u;
#pragma pack(push, 1)
class PGAFEGBFDLM : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::NJKFDOFOCLO* DEBHJHGDOGN; // 0x18
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x20
    ::System::Single EOAGDMDPLHL; // 0x28
    ::System::Int32 PKLOPBOLFPP; // 0x2C
    ::System::Single DKOFFPPGEFI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD34F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::ILHNCGGCBBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAFEGBFDLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::ILHNCGGCBBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAFEGBFDLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FPAKMEDKAJN = ::System::Int32 (*)(::RPG::GameCore::AdventureDyingStyle, const ::MethodInfo*);
    struct Hook_FPAKMEDKAJN { static constexpr ::std::uintptr_t rva = 0xD34F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPAKMEDKAJN"; using Fn = Fn_FPAKMEDKAJN; };
    static ::System::Int32 FPAKMEDKAJN(::RPG::GameCore::AdventureDyingStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAFEGBFDLM_FPAKMEDKAJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::AdventureDyingStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAFEGBFDLM_FPAKMEDKAJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD34F890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAFEGBFDLM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAFEGBFDLM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xD34F8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAFEGBFDLM_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAFEGBFDLM_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xD3502A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AdventureAnimStateType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAFEGBFDLM_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAFEGBFDLM_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureAnimStateType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureAnimStateType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xD3502F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAFEGBFDLM_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAFEGBFDLM_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xD350350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAFEGBFDLM_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAFEGBFDLM_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AdventureAnimStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0xD350480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAFEGBFDLM_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAFEGBFDLM_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AEGMLJMJBDO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD350610u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAFEGBFDLM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAFEGBFDLM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGAFEGBFDLM) == 0x38, "PGAFEGBFDLM size mismatch");
static_assert(offsetof(PGAFEGBFDLM, ICHEDAEHEBG) == 0x10, "PGAFEGBFDLM.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(PGAFEGBFDLM, DEBHJHGDOGN) == 0x18, "PGAFEGBFDLM.DEBHJHGDOGN offset mismatch");
static_assert(offsetof(PGAFEGBFDLM, CPIIOIPAAKK) == 0x20, "PGAFEGBFDLM.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(PGAFEGBFDLM, EOAGDMDPLHL) == 0x28, "PGAFEGBFDLM.EOAGDMDPLHL offset mismatch");
static_assert(offsetof(PGAFEGBFDLM, PKLOPBOLFPP) == 0x2C, "PGAFEGBFDLM.PKLOPBOLFPP offset mismatch");
static_assert(offsetof(PGAFEGBFDLM, DKOFFPPGEFI) == 0x30, "PGAFEGBFDLM.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP
