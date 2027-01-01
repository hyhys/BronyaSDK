#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIFJBKHOIDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD6F770)
#define CIFJBKHOIDF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD6F650)

namespace offsets {
struct CIFJBKHOIDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12525u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x10u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD6F770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD6F650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIFJBKHOIDF_TypeDefinitionIndex = 12525u;
#pragma pack(push, 1)
class CIFJBKHOIDF : public ::Il2CppObject {
public:
    ::System::UInt32 MLDLOJJBIJD; // 0x10
    ::System::UInt32 GAFENHHEBPG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD6F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFJBKHOIDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFJBKHOIDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CIFJBKHOIDF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD6F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CIFJBKHOIDF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFJBKHOIDF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CIFJBKHOIDF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFJBKHOIDF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIFJBKHOIDF) == 0x18, "CIFJBKHOIDF size mismatch");
static_assert(offsetof(CIFJBKHOIDF, MLDLOJJBIJD) == 0x10, "CIFJBKHOIDF.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(CIFJBKHOIDF, GAFENHHEBPG) == 0x14, "CIFJBKHOIDF.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
