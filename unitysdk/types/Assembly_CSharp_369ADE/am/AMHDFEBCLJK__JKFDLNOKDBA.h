#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMHDFEBCLJK_JKFDLNOKDBA_CTOR_OFFSET UNITYSDK_OFFSET(0x17099430)
#define AMHDFEBCLJK_JKFDLNOKDBA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17099440)

namespace offsets {
struct AMHDFEBCLJK__JKFDLNOKDBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86534u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17099430u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17099440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMHDFEBCLJK__JKFDLNOKDBA_TypeDefinitionIndex = 86534u;
#pragma pack(push, 1)
class AMHDFEBCLJK__JKFDLNOKDBA : public ::Il2CppObject {
public:
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17099430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHDFEBCLJK_JKFDLNOKDBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHDFEBCLJK_JKFDLNOKDBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IFNNDOEIBOP* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17099440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IFNNDOEIBOP* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMHDFEBCLJK_JKFDLNOKDBA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFNNDOEIBOP* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMHDFEBCLJK_JKFDLNOKDBA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMHDFEBCLJK__JKFDLNOKDBA) == 0x18, "AMHDFEBCLJK__JKFDLNOKDBA size mismatch");
static_assert(offsetof(AMHDFEBCLJK__JKFDLNOKDBA, FPNMIGDJBIE) == 0x10, "AMHDFEBCLJK__JKFDLNOKDBA.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
