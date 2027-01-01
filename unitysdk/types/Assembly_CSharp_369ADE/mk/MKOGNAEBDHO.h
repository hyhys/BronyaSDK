#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKOGNAEBDHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9EE130)
#define MKOGNAEBDHO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9EDDE0)
#define MKOGNAEBDHO_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC9EE730)

namespace offsets {
struct MKOGNAEBDHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71368u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGBBLHBBDPM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9EE130u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9EDDE0u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xC9EE730u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKOGNAEBDHO_TypeDefinitionIndex = 71368u;
#pragma pack(push, 1)
class MKOGNAEBDHO : public ::Il2CppObject {
public:
    ::Il2CppObject* PGBBLHBBDPM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9EE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOGNAEBDHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOGNAEBDHO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GHPJHIMKMPF* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9EDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GHPJHIMKMPF* BPLPBPMEODA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOGNAEBDHO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHPJHIMKMPF* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOGNAEBDHO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xC9EE730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOGNAEBDHO_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOGNAEBDHO_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKOGNAEBDHO) == 0x18, "MKOGNAEBDHO size mismatch");
static_assert(offsetof(MKOGNAEBDHO, PGBBLHBBDPM) == 0x10, "MKOGNAEBDHO.PGBBLHBBDPM offset mismatch");
UNITYSDK_DIAG_POP
