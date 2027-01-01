#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBHDFJLLFBN_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2B2F0)
#define NBHDFJLLFBN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB2B3B0)

namespace offsets {
struct NBHDFJLLFBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65227u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHBLMPMNJKM = 0x10u;
    static constexpr ::std::size_t kField_PLOCCENMDOI = 0x18u;
    static constexpr ::std::size_t kField_GOHMGCHLKLM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB2B2F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCB2B3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBHDFJLLFBN_TypeDefinitionIndex = 65227u;
#pragma pack(push, 1)
class NBHDFJLLFBN : public ::Il2CppObject {
public:
    ::NBGAENHBEIF* BHBLMPMNJKM; // 0x10
    ::HPJEECIEDAB* PLOCCENMDOI; // 0x18
    ::DNIAIFGHFLM* GOHMGCHLKLM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NBGAENHBEIF*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB2B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NBGAENHBEIF* a1, ::HPJEECIEDAB* a2, ::DNIAIFGHFLM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHDFJLLFBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBGAENHBEIF*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHDFJLLFBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MEJIFBJMJOF* (*)(void*, ::APCGKBOPGJL*, ::DPHIFKIPMLI*, ::KFMGKJPDLNB*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::BCGKEELAOEA*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCB2B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MEJIFBJMJOF* BPLPBPMEODA(::APCGKBOPGJL* a1, ::DPHIFKIPMLI* a2, ::KFMGKJPDLNB* a3, ::Il2CppArray<::System::UInt32>* a4, ::Il2CppArray<::BCGKEELAOEA*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHDFJLLFBN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEJIFBJMJOF* (*)(void*, ::APCGKBOPGJL*, ::DPHIFKIPMLI*, ::KFMGKJPDLNB*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::BCGKEELAOEA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHDFJLLFBN_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBHDFJLLFBN) == 0x28, "NBHDFJLLFBN size mismatch");
static_assert(offsetof(NBHDFJLLFBN, BHBLMPMNJKM) == 0x10, "NBHDFJLLFBN.BHBLMPMNJKM offset mismatch");
static_assert(offsetof(NBHDFJLLFBN, PLOCCENMDOI) == 0x18, "NBHDFJLLFBN.PLOCCENMDOI offset mismatch");
static_assert(offsetof(NBHDFJLLFBN, GOHMGCHLKLM) == 0x20, "NBHDFJLLFBN.GOHMGCHLKLM offset mismatch");
UNITYSDK_DIAG_POP
