#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INPDNMCAAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB2FE0)
#define INPDNMCAAIL_NKOEIDFKFLM_OFFSET UNITYSDK_OFFSET(0xBEB2D60)
#define INPDNMCAAIL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEB2F50)
#define INPDNMCAAIL_JJLCMFNOGKM_OFFSET UNITYSDK_OFFSET(0xBEB2FF0)
#define INPDNMCAAIL_HFOJDOGKOGF_OFFSET UNITYSDK_OFFSET(0xBEB31E0)

namespace offsets {
struct INPDNMCAAIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57868u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONJFHCJFPND = 0x10u;
    static constexpr ::std::size_t kField_DIABMCKDNEM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB2FE0u;
    static constexpr ::std::uintptr_t kRva_NKOEIDFKFLM = 0xBEB2D60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEB2F50u;
    static constexpr ::std::uintptr_t kRva_JJLCMFNOGKM = 0xBEB2FF0u;
    static constexpr ::std::uintptr_t kRva_HFOJDOGKOGF = 0xBEB31E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INPDNMCAAIL_TypeDefinitionIndex = 57868u;
#pragma pack(push, 1)
class INPDNMCAAIL : public ::Il2CppObject {
public:
    ::System::UInt32 ONJFHCJFPND; // 0x10
    ::System::UInt32 DIABMCKDNEM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDNMCAAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDNMCAAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKOEIDFKFLM = ::Il2CppList<::MDDJNELCOMK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NKOEIDFKFLM { static constexpr ::std::uintptr_t rva = 0xBEB2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKOEIDFKFLM"; using Fn = Fn_NKOEIDFKFLM; };
    ::Il2CppList<::MDDJNELCOMK*>* NKOEIDFKFLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDNMCAAIL_NKOEIDFKFLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MDDJNELCOMK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDNMCAAIL_NKOEIDFKFLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::INPDNMCAAIL* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEB2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::INPDNMCAAIL* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDNMCAAIL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INPDNMCAAIL* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDNMCAAIL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JJLCMFNOGKM = ::Il2CppList<::CNMJHHJGIAF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JJLCMFNOGKM { static constexpr ::std::uintptr_t rva = 0xBEB2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLCMFNOGKM"; using Fn = Fn_JJLCMFNOGKM; };
    ::Il2CppList<::CNMJHHJGIAF*>* JJLCMFNOGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDNMCAAIL_JJLCMFNOGKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CNMJHHJGIAF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDNMCAAIL_JJLCMFNOGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFOJDOGKOGF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HFOJDOGKOGF { static constexpr ::std::uintptr_t rva = 0xBEB31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOJDOGKOGF"; using Fn = Fn_HFOJDOGKOGF; };
    ::System::String* HFOJDOGKOGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDNMCAAIL_HFOJDOGKOGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDNMCAAIL_HFOJDOGKOGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INPDNMCAAIL) == 0x18, "INPDNMCAAIL size mismatch");
static_assert(offsetof(INPDNMCAAIL, ONJFHCJFPND) == 0x10, "INPDNMCAAIL.ONJFHCJFPND offset mismatch");
static_assert(offsetof(INPDNMCAAIL, DIABMCKDNEM) == 0x14, "INPDNMCAAIL.DIABMCKDNEM offset mismatch");
UNITYSDK_DIAG_POP
