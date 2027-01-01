#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCMGIHLBFOF_DKEINMIIDMD_CTOR_OFFSET UNITYSDK_OFFSET(0x176D5570)
#define HCMGIHLBFOF_DKEINMIIDMD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x176D54D0)

namespace offsets {
struct HCMGIHLBFOF__DKEINMIIDMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176D5570u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x176D54D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCMGIHLBFOF__DKEINMIIDMD_TypeDefinitionIndex = 84410u;
#pragma pack(push, 1)
class HCMGIHLBFOF__DKEINMIIDMD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176D5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMGIHLBFOF_DKEINMIIDMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMGIHLBFOF_DKEINMIIDMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HCMGIHLBFOF* (*)(void*, ::DILIKOIGENM*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x176D54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HCMGIHLBFOF* BPLPBPMEODA(::DILIKOIGENM* a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMGIHLBFOF_DKEINMIIDMD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCMGIHLBFOF* (*)(void*, ::DILIKOIGENM*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMGIHLBFOF_DKEINMIIDMD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCMGIHLBFOF__DKEINMIIDMD) == 0x10, "HCMGIHLBFOF__DKEINMIIDMD size mismatch");
UNITYSDK_DIAG_POP
