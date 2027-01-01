#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPOIOOPEGHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1BD130)
#define LPOIOOPEGHD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1BCFF0)

namespace offsets {
struct LPOIOOPEGHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15253u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HECJCAMDGNO = 0x10u;
    static constexpr ::std::size_t kField_GMLOGNJAIGI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1BD130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1BCFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPOIOOPEGHD_TypeDefinitionIndex = 15253u;
#pragma pack(push, 1)
class LPOIOOPEGHD : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* HECJCAMDGNO; // 0x10
    ::System::UInt32 GMLOGNJAIGI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1BD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOIOOPEGHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOIOOPEGHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LPOIOOPEGHD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1BCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LPOIOOPEGHD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOIOOPEGHD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LPOIOOPEGHD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOIOOPEGHD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPOIOOPEGHD) == 0x20, "LPOIOOPEGHD size mismatch");
static_assert(offsetof(LPOIOOPEGHD, HECJCAMDGNO) == 0x10, "LPOIOOPEGHD.HECJCAMDGNO offset mismatch");
static_assert(offsetof(LPOIOOPEGHD, GMLOGNJAIGI) == 0x18, "LPOIOOPEGHD.GMLOGNJAIGI offset mismatch");
UNITYSDK_DIAG_POP
