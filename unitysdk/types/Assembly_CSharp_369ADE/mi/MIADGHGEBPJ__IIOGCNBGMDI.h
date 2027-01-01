#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MIADGHGEBPJ_IIOGCNBGMDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC98B9E0)
#define MIADGHGEBPJ_IIOGCNBGMDI_CLEAR_OFFSET UNITYSDK_OFFSET(0xC98B990)

namespace offsets {
struct MIADGHGEBPJ__IIOGCNBGMDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59806u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x10u;
    static constexpr ::std::size_t kField_NONAGBGPMKF = 0x1Cu;
    static constexpr ::std::size_t kField_MMNELBFMJOF = 0x20u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC98B9E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC98B990u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIADGHGEBPJ__IIOGCNBGMDI_TypeDefinitionIndex = 59806u;
#pragma pack(push, 1)
class MIADGHGEBPJ__IIOGCNBGMDI : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x10
    ::System::Single NONAGBGPMKF; // 0x1C
    ::System::Single MMNELBFMJOF; // 0x20
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC98B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIADGHGEBPJ_IIOGCNBGMDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIADGHGEBPJ_IIOGCNBGMDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC98B990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIADGHGEBPJ_IIOGCNBGMDI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIADGHGEBPJ_IIOGCNBGMDI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIADGHGEBPJ__IIOGCNBGMDI) == 0x38, "MIADGHGEBPJ__IIOGCNBGMDI size mismatch");
static_assert(offsetof(MIADGHGEBPJ__IIOGCNBGMDI, BBFOLEOPPPL) == 0x10, "MIADGHGEBPJ__IIOGCNBGMDI.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(MIADGHGEBPJ__IIOGCNBGMDI, NONAGBGPMKF) == 0x1C, "MIADGHGEBPJ__IIOGCNBGMDI.NONAGBGPMKF offset mismatch");
static_assert(offsetof(MIADGHGEBPJ__IIOGCNBGMDI, MMNELBFMJOF) == 0x20, "MIADGHGEBPJ__IIOGCNBGMDI.MMNELBFMJOF offset mismatch");
static_assert(offsetof(MIADGHGEBPJ__IIOGCNBGMDI, NMELCPIOKNO) == 0x24, "MIADGHGEBPJ__IIOGCNBGMDI.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
