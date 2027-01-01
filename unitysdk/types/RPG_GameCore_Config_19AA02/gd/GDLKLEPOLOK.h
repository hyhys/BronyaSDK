#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDLKLEPOLOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE8BE80)
#define GDLKLEPOLOK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE8BD30)

namespace offsets {
struct GDLKLEPOLOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12412u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFDHNIJBGKO = 0x10u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE8BE80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE8BD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDLKLEPOLOK_TypeDefinitionIndex = 12412u;
#pragma pack(push, 1)
class GDLKLEPOLOK : public ::Il2CppObject {
public:
    ::System::UInt32 PFDHNIJBGKO; // 0x10
    ::System::Int32 HCDEOKNIGKG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE8BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLKLEPOLOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLKLEPOLOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GDLKLEPOLOK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE8BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GDLKLEPOLOK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLKLEPOLOK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GDLKLEPOLOK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLKLEPOLOK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDLKLEPOLOK) == 0x18, "GDLKLEPOLOK size mismatch");
static_assert(offsetof(GDLKLEPOLOK, PFDHNIJBGKO) == 0x10, "GDLKLEPOLOK.PFDHNIJBGKO offset mismatch");
static_assert(offsetof(GDLKLEPOLOK, HCDEOKNIGKG) == 0x14, "GDLKLEPOLOK.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
