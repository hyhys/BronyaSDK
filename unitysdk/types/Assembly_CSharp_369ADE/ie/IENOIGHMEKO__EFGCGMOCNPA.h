#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IENOIGHMEKO_EFGCGMOCNPA_CTOR_OFFSET UNITYSDK_OFFSET(0x179FFEE0)
#define IENOIGHMEKO_EFGCGMOCNPA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179FFEF0)

namespace offsets {
struct IENOIGHMEKO__EFGCGMOCNPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86545u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179FFEE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179FFEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IENOIGHMEKO__EFGCGMOCNPA_TypeDefinitionIndex = 86545u;
#pragma pack(push, 1)
class IENOIGHMEKO__EFGCGMOCNPA : public ::Il2CppObject {
public:
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179FFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_EFGCGMOCNPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_EFGCGMOCNPA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CPJMIBDGOEN* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179FFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::CPJMIBDGOEN* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENOIGHMEKO_EFGCGMOCNPA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPJMIBDGOEN* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENOIGHMEKO_EFGCGMOCNPA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IENOIGHMEKO__EFGCGMOCNPA) == 0x18, "IENOIGHMEKO__EFGCGMOCNPA size mismatch");
static_assert(offsetof(IENOIGHMEKO__EFGCGMOCNPA, FPNMIGDJBIE) == 0x10, "IENOIGHMEKO__EFGCGMOCNPA.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
