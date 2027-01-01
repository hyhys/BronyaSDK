#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABBADDFPFGH_CTOR_OFFSET UNITYSDK_OFFSET(0xBA91EA0)
#define ABBADDFPFGH_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0xBA91DB0)
#define ABBADDFPFGH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBA91E30)
#define ABBADDFPFGH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA91EB0)
#define ABBADDFPFGH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBA91EF0)
#define ABBADDFPFGH_LNBMOOJDALM_OFFSET UNITYSDK_OFFSET(0xBA91F40)
#define ABBADDFPFGH_PMDKDHIJMPF_OFFSET UNITYSDK_OFFSET(0xBA921D0)
#define ABBADDFPFGH_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xBA92750)

namespace offsets {
struct ABBADDFPFGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82449u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA91EA0u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0xBA91DB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBA91E30u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xBA91EB0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBA91EF0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_LNBMOOJDALM = 0xBA91F40u;
    static constexpr ::std::uintptr_t kRva_PMDKDHIJMPF = 0xBA921D0u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xBA92750u;
    static constexpr int kSlot_TearDown = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABBADDFPFGH_TypeDefinitionIndex = 82449u;
#pragma pack(push, 1)
class ABBADDFPFGH : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA91EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBADDFPFGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBADDFPFGH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::LGHPKEAODPH* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0xBA91DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::LGHPKEAODPH* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBADDFPFGH_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGHPKEAODPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBADDFPFGH_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ABBADDFPFGH* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBA91E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ABBADDFPFGH* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBADDFPFGH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABBADDFPFGH* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBADDFPFGH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xBA91EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBADDFPFGH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBADDFPFGH_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBA91EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBADDFPFGH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBADDFPFGH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LNBMOOJDALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNBMOOJDALM { static constexpr ::std::uintptr_t rva = 0xBA91F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNBMOOJDALM"; using Fn = Fn_LNBMOOJDALM; };
    ::System::Void LNBMOOJDALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBADDFPFGH_LNBMOOJDALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBADDFPFGH_LNBMOOJDALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMDKDHIJMPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMDKDHIJMPF { static constexpr ::std::uintptr_t rva = 0xBA921D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMDKDHIJMPF"; using Fn = Fn_PMDKDHIJMPF; };
    ::System::Void PMDKDHIJMPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBADDFPFGH_PMDKDHIJMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBADDFPFGH_PMDKDHIJMPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xBA92750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBADDFPFGH_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBADDFPFGH_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABBADDFPFGH) == 0x18, "ABBADDFPFGH size mismatch");
static_assert(offsetof(ABBADDFPFGH, PDENFEFCAGN) == 0x10, "ABBADDFPFGH.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
