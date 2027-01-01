#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIEOFOGDINH_LOMOLOPHJOP_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB4FA0)
#define EIEOFOGDINH_LOMOLOPHJOP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EB4FB0)

namespace offsets {
struct EIEOFOGDINH__LOMOLOPHJOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84405u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMGDJHLGMGB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB4FA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16EB4FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEOFOGDINH__LOMOLOPHJOP_TypeDefinitionIndex = 84405u;
#pragma pack(push, 1)
class EIEOFOGDINH__LOMOLOPHJOP : public ::Il2CppObject {
public:
    ::KJALACAGLNJ* OMGDJHLGMGB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KJALACAGLNJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KJALACAGLNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_LOMOLOPHJOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJALACAGLNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_LOMOLOPHJOP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EIEOFOGDINH* (*)(void*, ::PIIOAKOEACN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16EB4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::EIEOFOGDINH* BPLPBPMEODA(::PIIOAKOEACN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEOFOGDINH_LOMOLOPHJOP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIEOFOGDINH* (*)(void*, ::PIIOAKOEACN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEOFOGDINH_LOMOLOPHJOP_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEOFOGDINH__LOMOLOPHJOP) == 0x18, "EIEOFOGDINH__LOMOLOPHJOP size mismatch");
static_assert(offsetof(EIEOFOGDINH__LOMOLOPHJOP, OMGDJHLGMGB) == 0x10, "EIEOFOGDINH__LOMOLOPHJOP.OMGDJHLGMGB offset mismatch");
UNITYSDK_DIAG_POP
