#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJECBIOOJKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F399D30)
#define PJECBIOOJKI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F399C20)

namespace offsets {
struct PJECBIOOJKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13502u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F399D30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F399C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJECBIOOJKI_TypeDefinitionIndex = 13502u;
#pragma pack(push, 1)
class PJECBIOOJKI : public ::Il2CppObject {
public:
    ::System::String* BFLIFKBEOPJ; // 0x10
    ::System::String* MNDFOPKBHKP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F399D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJECBIOOJKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJECBIOOJKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PJECBIOOJKI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F399C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PJECBIOOJKI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJECBIOOJKI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PJECBIOOJKI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJECBIOOJKI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJECBIOOJKI) == 0x20, "PJECBIOOJKI size mismatch");
static_assert(offsetof(PJECBIOOJKI, BFLIFKBEOPJ) == 0x10, "PJECBIOOJKI.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(PJECBIOOJKI, MNDFOPKBHKP) == 0x18, "PJECBIOOJKI.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
