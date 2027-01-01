#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIBEOKPKPAC_JFBOHLLPMEN_CTOR_OFFSET UNITYSDK_OFFSET(0xBDAAB50)
#define IIBEOKPKPAC_JFBOHLLPMEN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBDAAB60)

namespace offsets {
struct IIBEOKPKPAC__JFBOHLLPMEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86568u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDAAB50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBDAAB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIBEOKPKPAC__JFBOHLLPMEN_TypeDefinitionIndex = 86568u;
#pragma pack(push, 1)
class IIBEOKPKPAC__JFBOHLLPMEN : public ::Il2CppObject {
public:
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDAAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBEOKPKPAC_JFBOHLLPMEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBEOKPKPAC_JFBOHLLPMEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ACCBJKPKAJL* (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBDAAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::ACCBJKPKAJL* BPLPBPMEODA(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBEOKPKPAC_JFBOHLLPMEN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACCBJKPKAJL* (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBEOKPKPAC_JFBOHLLPMEN_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIBEOKPKPAC__JFBOHLLPMEN) == 0x20, "IIBEOKPKPAC__JFBOHLLPMEN size mismatch");
static_assert(offsetof(IIBEOKPKPAC__JFBOHLLPMEN, FPNMIGDJBIE) == 0x10, "IIBEOKPKPAC__JFBOHLLPMEN.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(IIBEOKPKPAC__JFBOHLLPMEN, MPFFGNPIDOA) == 0x18, "IIBEOKPKPAC__JFBOHLLPMEN.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
