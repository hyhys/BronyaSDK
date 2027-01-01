#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFDMOCBAOBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC074070)
#define JFDMOCBAOBP_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0xC074250)
#define JFDMOCBAOBP_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC074540)
#define JFDMOCBAOBP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC0746A0)
#define JFDMOCBAOBP_PGEGBHDKPCJ_OFFSET UNITYSDK_OFFSET(0xC0742A0)
#define JFDMOCBAOBP_EAAECDLGOPH_OFFSET UNITYSDK_OFFSET(0xC0748D0)

namespace offsets {
struct JFDMOCBAOBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80739u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKCDPPOENAH = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_MFFBACCILJA = 0x28u;
    static constexpr ::std::size_t kField_MCIKCILKNON = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC074070u;
    static constexpr ::std::uintptr_t kRva_LateExecute = 0xC074250u;
    static constexpr int kSlot_LateExecute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC074540u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC0746A0u;
    static constexpr int kSlot_Initialize = 6;
    static constexpr ::std::uintptr_t kRva_PGEGBHDKPCJ = 0xC0742A0u;
    static constexpr ::std::uintptr_t kRva_EAAECDLGOPH = 0xC0748D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFDMOCBAOBP_TypeDefinitionIndex = 80739u;
#pragma pack(push, 1)
class JFDMOCBAOBP : public ::Il2CppObject {
public:
    ::Il2CppObject* LKCDPPOENAH; // 0x10
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x18
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
    ::Il2CppObject* MFFBACCILJA; // 0x28
    ::Il2CppObject* MCIKCILKNON; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC074070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDMOCBAOBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDMOCBAOBP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LateExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateExecute { static constexpr ::std::uintptr_t rva = 0xC074250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateExecute"; using Fn = Fn_LateExecute; };
    ::System::Void LateExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDMOCBAOBP_LATEEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDMOCBAOBP_LATEEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC074540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDMOCBAOBP_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDMOCBAOBP_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC0746A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDMOCBAOBP_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDMOCBAOBP_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PGEGBHDKPCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGEGBHDKPCJ { static constexpr ::std::uintptr_t rva = 0xC0742A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGEGBHDKPCJ"; using Fn = Fn_PGEGBHDKPCJ; };
    ::System::Void PGEGBHDKPCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDMOCBAOBP_PGEGBHDKPCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDMOCBAOBP_PGEGBHDKPCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAAECDLGOPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAAECDLGOPH { static constexpr ::std::uintptr_t rva = 0xC0748D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAAECDLGOPH"; using Fn = Fn_EAAECDLGOPH; };
    ::System::Void EAAECDLGOPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDMOCBAOBP_EAAECDLGOPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDMOCBAOBP_EAAECDLGOPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFDMOCBAOBP) == 0x38, "JFDMOCBAOBP size mismatch");
static_assert(offsetof(JFDMOCBAOBP, LKCDPPOENAH) == 0x10, "JFDMOCBAOBP.LKCDPPOENAH offset mismatch");
static_assert(offsetof(JFDMOCBAOBP, EEFMDEHLLFI) == 0x18, "JFDMOCBAOBP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JFDMOCBAOBP, PDENFEFCAGN) == 0x20, "JFDMOCBAOBP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JFDMOCBAOBP, MFFBACCILJA) == 0x28, "JFDMOCBAOBP.MFFBACCILJA offset mismatch");
static_assert(offsetof(JFDMOCBAOBP, MCIKCILKNON) == 0x30, "JFDMOCBAOBP.MCIKCILKNON offset mismatch");
UNITYSDK_DIAG_POP
