#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKHHHKPOCDC_CTOR_OFFSET UNITYSDK_OFFSET(0xD40B3F0)
#define PKHHHKPOCDC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD40B360)
#define PKHHHKPOCDC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD40B400)
#define PKHHHKPOCDC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD40B4F0)

namespace offsets {
struct PKHHHKPOCDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79329u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD40B3F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD40B360u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD40B400u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD40B4F0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKHHHKPOCDC_TypeDefinitionIndex = 79329u;
#pragma pack(push, 1)
class PKHHHKPOCDC : public ::Il2CppObject {
public:
    ::MFKLCJHKNBK* FKINCGODJEP; // 0x10
    ::KBLELMJDBEA* ADJNOFMEIKM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD40B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHHHKPOCDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHHHKPOCDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PKHHHKPOCDC* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD40B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PKHHHKPOCDC* BPLPBPMEODA(::MFKLCJHKNBK* a1, ::KBLELMJDBEA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHHHKPOCDC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKHHHKPOCDC* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHHHKPOCDC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD40B400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHHHKPOCDC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHHHKPOCDC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD40B4F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHHHKPOCDC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHHHKPOCDC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKHHHKPOCDC) == 0x20, "PKHHHKPOCDC size mismatch");
static_assert(offsetof(PKHHHKPOCDC, FKINCGODJEP) == 0x10, "PKHHHKPOCDC.FKINCGODJEP offset mismatch");
static_assert(offsetof(PKHHHKPOCDC, ADJNOFMEIKM) == 0x18, "PKHHHKPOCDC.ADJNOFMEIKM offset mismatch");
UNITYSDK_DIAG_POP
