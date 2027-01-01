#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJIEMDNHDLA_CTOR_OFFSET UNITYSDK_OFFSET(0x17226790)
#define FJIEMDNHDLA_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x172267A0)
#define FJIEMDNHDLA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x172267F0)
#define FJIEMDNHDLA_ICDIFELGDHI_OFFSET UNITYSDK_OFFSET(0x17227260)
#define FJIEMDNHDLA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17227390)
#define FJIEMDNHDLA_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17227940)
#define FJIEMDNHDLA_DIIMLHJAHKF_OFFSET UNITYSDK_OFFSET(0x17226DC0)
#define FJIEMDNHDLA_KFBBCCCCFKK_OFFSET UNITYSDK_OFFSET(0x17226EF0)

namespace offsets {
struct FJIEMDNHDLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80325u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17226790u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x172267A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x172267F0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_ICDIFELGDHI = 0x17227260u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17227390u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x17227940u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_DIIMLHJAHKF = 0x17226DC0u;
    static constexpr ::std::uintptr_t kRva_KFBBCCCCFKK = 0x17226EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJIEMDNHDLA_TypeDefinitionIndex = 80325u;
#pragma pack(push, 1)
class FJIEMDNHDLA : public ::Il2CppObject {
public:
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x10
    ::BABNOKHOBCF* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17226790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEMDNHDLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEMDNHDLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x172267A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEMDNHDLA_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEMDNHDLA_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x172267F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEMDNHDLA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEMDNHDLA_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ICDIFELGDHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICDIFELGDHI { static constexpr ::std::uintptr_t rva = 0x17227260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDIFELGDHI"; using Fn = Fn_ICDIFELGDHI; };
    ::System::Void ICDIFELGDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEMDNHDLA_ICDIFELGDHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEMDNHDLA_ICDIFELGDHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17227390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEMDNHDLA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEMDNHDLA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x17227940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEMDNHDLA_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEMDNHDLA_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DIIMLHJAHKF = ::System::Void (*)(void*, ::LGAGHNJOKHI*, ::BICNOEEBFNC*, const ::MethodInfo*);
    struct Hook_DIIMLHJAHKF { static constexpr ::std::uintptr_t rva = 0x17226DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIMLHJAHKF"; using Fn = Fn_DIIMLHJAHKF; };
    ::System::Void DIIMLHJAHKF(::LGAGHNJOKHI* a1, ::BICNOEEBFNC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEMDNHDLA_DIIMLHJAHKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGAGHNJOKHI*, ::BICNOEEBFNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEMDNHDLA_DIIMLHJAHKF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFBBCCCCFKK = ::System::Void (*)(void*, ::LGAGHNJOKHI*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFBBCCCCFKK { static constexpr ::std::uintptr_t rva = 0x17226EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFBBCCCCFKK"; using Fn = Fn_KFBBCCCCFKK; };
    ::System::Void KFBBCCCCFKK(::LGAGHNJOKHI* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEMDNHDLA_KFBBCCCCFKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGAGHNJOKHI*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEMDNHDLA_KFBBCCCCFKK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJIEMDNHDLA) == 0x20, "FJIEMDNHDLA size mismatch");
static_assert(offsetof(FJIEMDNHDLA, PDENFEFCAGN) == 0x10, "FJIEMDNHDLA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FJIEMDNHDLA, FKINCGODJEP) == 0x18, "FJIEMDNHDLA.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
