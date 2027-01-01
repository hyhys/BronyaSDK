#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFJCCPIADAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC656430)
#define LFJCCPIADAL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC6560E0)

namespace offsets {
struct LFJCCPIADAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC656430u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC6560E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFJCCPIADAL_TypeDefinitionIndex = 65212u;
#pragma pack(push, 1)
class LFJCCPIADAL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC656430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFJCCPIADAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFJCCPIADAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EOFIDNFOEAE* (*)(void*, ::FOPMBGADNJD*, ::KFMGKJPDLNB*, ::DPHIFKIPMLI*, ::APGJODNAGHB*, ::GJHNDAONNGP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC6560E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::EOFIDNFOEAE* BPLPBPMEODA(::FOPMBGADNJD* a1, ::KFMGKJPDLNB* a2, ::DPHIFKIPMLI* a3, ::APGJODNAGHB* a4, ::GJHNDAONNGP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFJCCPIADAL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOFIDNFOEAE* (*)(void*, ::FOPMBGADNJD*, ::KFMGKJPDLNB*, ::DPHIFKIPMLI*, ::APGJODNAGHB*, ::GJHNDAONNGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFJCCPIADAL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFJCCPIADAL) == 0x10, "LFJCCPIADAL size mismatch");
UNITYSDK_DIAG_POP
