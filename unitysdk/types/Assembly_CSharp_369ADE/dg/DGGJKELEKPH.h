#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGGJKELEKPH_CTOR_OFFSET UNITYSDK_OFFSET(0x10360A00)
#define DGGJKELEKPH_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x10360A10)
#define DGGJKELEKPH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x10360B70)
#define DGGJKELEKPH_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x10361040)
#define DGGJKELEKPH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x10361170)
#define DGGJKELEKPH_JCOIGCGPMDJ_OFFSET UNITYSDK_OFFSET(0x103611B0)
#define DGGJKELEKPH_DHLKAHEPKLB_OFFSET UNITYSDK_OFFSET(0x10360ED0)

namespace offsets {
struct DGGJKELEKPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80328u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10360A00u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x10360A10u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x10360B70u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x10361040u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x10361170u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_JCOIGCGPMDJ = 0x103611B0u;
    static constexpr ::std::uintptr_t kRva_DHLKAHEPKLB = 0x10360ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGGJKELEKPH_TypeDefinitionIndex = 80328u;
#pragma pack(push, 1)
class DGGJKELEKPH : public ::Il2CppObject {
public:
    ::BABNOKHOBCF* FKINCGODJEP; // 0x10
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10360A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGJKELEKPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGJKELEKPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x10360A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGJKELEKPH_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGJKELEKPH_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x10360B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGJKELEKPH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGJKELEKPH_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x10361040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGJKELEKPH_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGJKELEKPH_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x10361170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGJKELEKPH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGJKELEKPH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JCOIGCGPMDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JCOIGCGPMDJ { static constexpr ::std::uintptr_t rva = 0x103611B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOIGCGPMDJ"; using Fn = Fn_JCOIGCGPMDJ; };
    ::System::Void JCOIGCGPMDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGJKELEKPH_JCOIGCGPMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGJKELEKPH_JCOIGCGPMDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHLKAHEPKLB = ::System::Void (*)(void*, ::JOGGBGBENHJ*, const ::MethodInfo*);
    struct Hook_DHLKAHEPKLB { static constexpr ::std::uintptr_t rva = 0x10360ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLKAHEPKLB"; using Fn = Fn_DHLKAHEPKLB; };
    ::System::Void DHLKAHEPKLB(::JOGGBGBENHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGJKELEKPH_DHLKAHEPKLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOGGBGBENHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGJKELEKPH_DHLKAHEPKLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGGJKELEKPH) == 0x20, "DGGJKELEKPH size mismatch");
static_assert(offsetof(DGGJKELEKPH, FKINCGODJEP) == 0x10, "DGGJKELEKPH.FKINCGODJEP offset mismatch");
static_assert(offsetof(DGGJKELEKPH, PDENFEFCAGN) == 0x18, "DGGJKELEKPH.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
