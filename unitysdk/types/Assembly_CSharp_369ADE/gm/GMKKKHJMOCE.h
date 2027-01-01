#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMKKKHJMOCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17574BF0)
#define GMKKKHJMOCE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17574B00)
#define GMKKKHJMOCE_MDNLOJEGBLJ_OFFSET UNITYSDK_OFFSET(0x17574C00)

namespace offsets {
struct GMKKKHJMOCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75410u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEHMNMIMFMP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17574BF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17574B00u;
    static constexpr ::std::uintptr_t kRva_MDNLOJEGBLJ = 0x17574C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMKKKHJMOCE_TypeDefinitionIndex = 75410u;
#pragma pack(push, 1)
class GMKKKHJMOCE : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* HEHMNMIMFMP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17574BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMKKKHJMOCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMKKKHJMOCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GMKKKHJMOCE* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17574B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GMKKKHJMOCE* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMKKKHJMOCE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMKKKHJMOCE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMKKKHJMOCE_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MDNLOJEGBLJ = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDNLOJEGBLJ { static constexpr ::std::uintptr_t rva = 0x17574C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDNLOJEGBLJ"; using Fn = Fn_MDNLOJEGBLJ; };
    ::System::Int32 MDNLOJEGBLJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMKKKHJMOCE_MDNLOJEGBLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMKKKHJMOCE_MDNLOJEGBLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMKKKHJMOCE) == 0x18, "GMKKKHJMOCE size mismatch");
static_assert(offsetof(GMKKKHJMOCE, HEHMNMIMFMP) == 0x10, "GMKKKHJMOCE.HEHMNMIMFMP offset mismatch");
UNITYSDK_DIAG_POP
