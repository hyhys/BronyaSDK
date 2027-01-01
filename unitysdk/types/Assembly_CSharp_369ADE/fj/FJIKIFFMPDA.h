#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJIKIFFMPDA_CTOR_OFFSET UNITYSDK_OFFSET(0x17227CB0)
#define FJIKIFFMPDA_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x17227F70)
#define FJIKIFFMPDA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17228120)
#define FJIKIFFMPDA_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17228160)
#define FJIKIFFMPDA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x172284C0)
#define FJIKIFFMPDA_INGPMHHKAGG_OFFSET UNITYSDK_OFFSET(0x172290F0)

namespace offsets {
struct FJIKIFFMPDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80406u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFBHHFIFHCJ = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_AHIFNJJGHOJ = 0x28u;
    static constexpr ::std::size_t kField_GPAGLKMGBCK = 0x30u;
    static constexpr ::std::size_t kField_HKJNGDKDMNN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17227CB0u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x17227F70u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17228120u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x17228160u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0x172284C0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_INGPMHHKAGG = 0x172290F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJIKIFFMPDA_TypeDefinitionIndex = 80406u;
#pragma pack(push, 1)
class FJIKIFFMPDA : public ::Il2CppObject {
public:
    ::Il2CppObject* KFBHHFIFHCJ; // 0x10
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x18
    ::BABNOKHOBCF* FKINCGODJEP; // 0x20
    ::Il2CppObject* AHIFNJJGHOJ; // 0x28
    ::Il2CppObject* GPAGLKMGBCK; // 0x30
    ::Il2CppObject* HKJNGDKDMNN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17227CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIKIFFMPDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIKIFFMPDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x17227F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIKIFFMPDA_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIKIFFMPDA_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17228120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIKIFFMPDA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIKIFFMPDA_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x17228160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIKIFFMPDA_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIKIFFMPDA_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x172284C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIKIFFMPDA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIKIFFMPDA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_INGPMHHKAGG = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_INGPMHHKAGG { static constexpr ::std::uintptr_t rva = 0x172290F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INGPMHHKAGG"; using Fn = Fn_INGPMHHKAGG; };
    ::System::Void INGPMHHKAGG(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIKIFFMPDA_INGPMHHKAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIKIFFMPDA_INGPMHHKAGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJIKIFFMPDA) == 0x40, "FJIKIFFMPDA size mismatch");
static_assert(offsetof(FJIKIFFMPDA, KFBHHFIFHCJ) == 0x10, "FJIKIFFMPDA.KFBHHFIFHCJ offset mismatch");
static_assert(offsetof(FJIKIFFMPDA, PDENFEFCAGN) == 0x18, "FJIKIFFMPDA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FJIKIFFMPDA, FKINCGODJEP) == 0x20, "FJIKIFFMPDA.FKINCGODJEP offset mismatch");
static_assert(offsetof(FJIKIFFMPDA, AHIFNJJGHOJ) == 0x28, "FJIKIFFMPDA.AHIFNJJGHOJ offset mismatch");
static_assert(offsetof(FJIKIFFMPDA, GPAGLKMGBCK) == 0x30, "FJIKIFFMPDA.GPAGLKMGBCK offset mismatch");
static_assert(offsetof(FJIKIFFMPDA, HKJNGDKDMNN) == 0x38, "FJIKIFFMPDA.HKJNGDKDMNN offset mismatch");
UNITYSDK_DIAG_POP
