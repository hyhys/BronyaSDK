#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDGFEEFHNKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1678D0)
#define LDGFEEFHNKH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F167640)

namespace offsets {
struct LDGFEEFHNKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14449u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLBIANIMBII = 0x10u;
    static constexpr ::std::size_t kField_AEDOBNFDODI = 0x18u;
    static constexpr ::std::size_t kField_HFFBGDNDBHC = 0x1Cu;
    static constexpr ::std::size_t kField_KIFJECNOHDG = 0x20u;
    static constexpr ::std::size_t kField_ENJDBDEKJIM = 0x24u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1678D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F167640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDGFEEFHNKH_TypeDefinitionIndex = 14449u;
#pragma pack(push, 1)
class LDGFEEFHNKH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* GLBIANIMBII; // 0x10
    ::System::UInt32 AEDOBNFDODI; // 0x18
    ::System::UInt32 HFFBGDNDBHC; // 0x1C
    ::System::UInt32 KIFJECNOHDG; // 0x20
    ::System::Boolean ENJDBDEKJIM; // 0x24
    ::System::Boolean GNDCCBNILML; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1678D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDGFEEFHNKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDGFEEFHNKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LDGFEEFHNKH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F167640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LDGFEEFHNKH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDGFEEFHNKH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LDGFEEFHNKH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDGFEEFHNKH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDGFEEFHNKH) == 0x28, "LDGFEEFHNKH size mismatch");
static_assert(offsetof(LDGFEEFHNKH, GLBIANIMBII) == 0x10, "LDGFEEFHNKH.GLBIANIMBII offset mismatch");
static_assert(offsetof(LDGFEEFHNKH, AEDOBNFDODI) == 0x18, "LDGFEEFHNKH.AEDOBNFDODI offset mismatch");
static_assert(offsetof(LDGFEEFHNKH, HFFBGDNDBHC) == 0x1C, "LDGFEEFHNKH.HFFBGDNDBHC offset mismatch");
static_assert(offsetof(LDGFEEFHNKH, KIFJECNOHDG) == 0x20, "LDGFEEFHNKH.KIFJECNOHDG offset mismatch");
static_assert(offsetof(LDGFEEFHNKH, ENJDBDEKJIM) == 0x24, "LDGFEEFHNKH.ENJDBDEKJIM offset mismatch");
static_assert(offsetof(LDGFEEFHNKH, GNDCCBNILML) == 0x25, "LDGFEEFHNKH.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
