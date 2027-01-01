#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNDJJNKCBMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1786C5D0)
#define HNDJJNKCBMA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1786C710)

namespace offsets {
struct HNDJJNKCBMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70275u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKHJNMELII = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1786C5D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1786C710u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNDJJNKCBMA_TypeDefinitionIndex = 70275u;
#pragma pack(push, 1)
class HNDJJNKCBMA : public ::Il2CppObject {
public:
    ::IAFKJCICCOP* OFKHJNMELII; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MKJBLEPELNC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1786C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MKJBLEPELNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDJJNKCBMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKJBLEPELNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDJJNKCBMA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MJNGPKADCCC* (*)(void*, ::FKBOOENADFM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1786C710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MJNGPKADCCC* BPLPBPMEODA(::FKBOOENADFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDJJNKCBMA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJNGPKADCCC* (*)(void*, ::FKBOOENADFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDJJNKCBMA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MJNGPKADCCC* CallVirtual_BPLPBPMEODA(::FKBOOENADFM* a1) {
        return ::unitysdk::invoke_virtual<::MJNGPKADCCC*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNDJJNKCBMA) == 0x18, "HNDJJNKCBMA size mismatch");
static_assert(offsetof(HNDJJNKCBMA, OFKHJNMELII) == 0x10, "HNDJJNKCBMA.OFKHJNMELII offset mismatch");
UNITYSDK_DIAG_POP
