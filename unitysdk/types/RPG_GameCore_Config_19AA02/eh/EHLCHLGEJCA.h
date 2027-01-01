#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHLCHLGEJCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDCF640)
#define EHLCHLGEJCA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDCF520)

namespace offsets {
struct EHLCHLGEJCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14660u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GACEMBBAGMP = 0x10u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDCF640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDCF520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHLCHLGEJCA_TypeDefinitionIndex = 14660u;
#pragma pack(push, 1)
class EHLCHLGEJCA : public ::Il2CppObject {
public:
    ::System::UInt32 GACEMBBAGMP; // 0x10
    ::System::UInt32 LLDCHLHNADA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDCF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLCHLGEJCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLCHLGEJCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EHLCHLGEJCA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDCF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EHLCHLGEJCA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHLCHLGEJCA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EHLCHLGEJCA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHLCHLGEJCA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHLCHLGEJCA) == 0x18, "EHLCHLGEJCA size mismatch");
static_assert(offsetof(EHLCHLGEJCA, GACEMBBAGMP) == 0x10, "EHLCHLGEJCA.GACEMBBAGMP offset mismatch");
static_assert(offsetof(EHLCHLGEJCA, LLDCHLHNADA) == 0x14, "EHLCHLGEJCA.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
