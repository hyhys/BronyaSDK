#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJPIOLMIIAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F193650)
#define LJPIOLMIIAO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F193510)

namespace offsets {
struct LJPIOLMIIAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14966u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMODPDGHLFP = 0x10u;
    static constexpr ::std::size_t kField_FPNIMOHANFP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F193650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F193510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJPIOLMIIAO_TypeDefinitionIndex = 14966u;
#pragma pack(push, 1)
class LJPIOLMIIAO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BMODPDGHLFP; // 0x10
    ::System::UInt32 FPNIMOHANFP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F193650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJPIOLMIIAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJPIOLMIIAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LJPIOLMIIAO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F193510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LJPIOLMIIAO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJPIOLMIIAO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LJPIOLMIIAO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJPIOLMIIAO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJPIOLMIIAO) == 0x20, "LJPIOLMIIAO size mismatch");
static_assert(offsetof(LJPIOLMIIAO, BMODPDGHLFP) == 0x10, "LJPIOLMIIAO.BMODPDGHLFP offset mismatch");
static_assert(offsetof(LJPIOLMIIAO, FPNIMOHANFP) == 0x18, "LJPIOLMIIAO.FPNIMOHANFP offset mismatch");
UNITYSDK_DIAG_POP
