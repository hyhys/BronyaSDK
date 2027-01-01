#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHBJFNNIFDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC23B4D0)
#define BHBJFNNIFDP_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xC23B4E0)
#define BHBJFNNIFDP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC23B540)
#define BHBJFNNIFDP_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC23BC60)
#define BHBJFNNIFDP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC23BD90)
#define BHBJFNNIFDP_JCOIGCGPMDJ_OFFSET UNITYSDK_OFFSET(0xC23BE10)
#define BHBJFNNIFDP_BJDKGPJCKPH_OFFSET UNITYSDK_OFFSET(0xC23D7C0)
#define BHBJFNNIFDP_KDLCJPHHOFI_OFFSET UNITYSDK_OFFSET(0xC23D900)
#define BHBJFNNIFDP_DHLKAHEPKLB_OFFSET UNITYSDK_OFFSET(0xC23D650)

namespace offsets {
struct BHBJFNNIFDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80323u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_FDFBDBKGIHH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC23B4D0u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xC23B4E0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC23B540u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC23BC60u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC23BD90u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_JCOIGCGPMDJ = 0xC23BE10u;
    static constexpr ::std::uintptr_t kRva_BJDKGPJCKPH = 0xC23D7C0u;
    static constexpr ::std::uintptr_t kRva_KDLCJPHHOFI = 0xC23D900u;
    static constexpr ::std::uintptr_t kRva_DHLKAHEPKLB = 0xC23D650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHBJFNNIFDP_TypeDefinitionIndex = 80323u;
#pragma pack(push, 1)
class BHBJFNNIFDP : public ::Il2CppObject {
public:
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x10
    ::BABNOKHOBCF* FKINCGODJEP; // 0x18
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGlobalData* FDFBDBKGIHH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC23B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBJFNNIFDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBJFNNIFDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xC23B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBJFNNIFDP_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBJFNNIFDP_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC23B540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBJFNNIFDP_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBJFNNIFDP_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC23BC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBJFNNIFDP_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBJFNNIFDP_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC23BD90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBJFNNIFDP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBJFNNIFDP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JCOIGCGPMDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JCOIGCGPMDJ { static constexpr ::std::uintptr_t rva = 0xC23BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOIGCGPMDJ"; using Fn = Fn_JCOIGCGPMDJ; };
    ::System::Void JCOIGCGPMDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBJFNNIFDP_JCOIGCGPMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBJFNNIFDP_JCOIGCGPMDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJDKGPJCKPH = ::System::Void (*)(::BPGMFAKEGDD*, const ::MethodInfo*);
    struct Hook_BJDKGPJCKPH { static constexpr ::std::uintptr_t rva = 0xC23D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJDKGPJCKPH"; using Fn = Fn_BJDKGPJCKPH; };
    static ::System::Void BJDKGPJCKPH(::BPGMFAKEGDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBJFNNIFDP_BJDKGPJCKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BPGMFAKEGDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBJFNNIFDP_BJDKGPJCKPH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDLCJPHHOFI = ::System::Boolean (*)(void*, ::BPGMFAKEGDD*, const ::MethodInfo*);
    struct Hook_KDLCJPHHOFI { static constexpr ::std::uintptr_t rva = 0xC23D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDLCJPHHOFI"; using Fn = Fn_KDLCJPHHOFI; };
    ::System::Boolean KDLCJPHHOFI(::BPGMFAKEGDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBJFNNIFDP_KDLCJPHHOFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BPGMFAKEGDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBJFNNIFDP_KDLCJPHHOFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHLKAHEPKLB = ::System::Void (*)(void*, ::BPGMFAKEGDD*, const ::MethodInfo*);
    struct Hook_DHLKAHEPKLB { static constexpr ::std::uintptr_t rva = 0xC23D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLKAHEPKLB"; using Fn = Fn_DHLKAHEPKLB; };
    ::System::Void DHLKAHEPKLB(::BPGMFAKEGDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBJFNNIFDP_DHLKAHEPKLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPGMFAKEGDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBJFNNIFDP_DHLKAHEPKLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHBJFNNIFDP) == 0x28, "BHBJFNNIFDP size mismatch");
static_assert(offsetof(BHBJFNNIFDP, PDENFEFCAGN) == 0x10, "BHBJFNNIFDP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BHBJFNNIFDP, FKINCGODJEP) == 0x18, "BHBJFNNIFDP.FKINCGODJEP offset mismatch");
static_assert(offsetof(BHBJFNNIFDP, FDFBDBKGIHH) == 0x20, "BHBJFNNIFDP.FDFBDBKGIHH offset mismatch");
UNITYSDK_DIAG_POP
