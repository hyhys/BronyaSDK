#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPDBMOHFKDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EED43F0)
#define GPDBMOHFKDG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EED4160)

namespace offsets {
struct GPDBMOHFKDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15662u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJOIHFGMHFB = 0x10u;
    static constexpr ::std::size_t kField_BBLEDNHEDCB = 0x18u;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x20u;
    static constexpr ::std::size_t kField_FNEGKJAJEIG = 0x28u;
    static constexpr ::std::size_t kField_AICAOPMPGFE = 0x30u;
    static constexpr ::std::size_t kField_CJGEEODEJIB = 0x38u;
    static constexpr ::std::size_t kField_FBGPKCMABBI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EED43F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EED4160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPDBMOHFKDG_TypeDefinitionIndex = 15662u;
#pragma pack(push, 1)
class GPDBMOHFKDG : public ::Il2CppObject {
public:
    ::System::String* OJOIHFGMHFB; // 0x10
    ::System::String* BBLEDNHEDCB; // 0x18
    ::System::String* BFLIFKBEOPJ; // 0x20
    ::System::String* FNEGKJAJEIG; // 0x28
    ::System::String* AICAOPMPGFE; // 0x30
    ::System::String* CJGEEODEJIB; // 0x38
    ::System::String* FBGPKCMABBI; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EED43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDBMOHFKDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDBMOHFKDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GPDBMOHFKDG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EED4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GPDBMOHFKDG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDBMOHFKDG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GPDBMOHFKDG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDBMOHFKDG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPDBMOHFKDG) == 0x48, "GPDBMOHFKDG size mismatch");
static_assert(offsetof(GPDBMOHFKDG, OJOIHFGMHFB) == 0x10, "GPDBMOHFKDG.OJOIHFGMHFB offset mismatch");
static_assert(offsetof(GPDBMOHFKDG, BBLEDNHEDCB) == 0x18, "GPDBMOHFKDG.BBLEDNHEDCB offset mismatch");
static_assert(offsetof(GPDBMOHFKDG, BFLIFKBEOPJ) == 0x20, "GPDBMOHFKDG.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(GPDBMOHFKDG, FNEGKJAJEIG) == 0x28, "GPDBMOHFKDG.FNEGKJAJEIG offset mismatch");
static_assert(offsetof(GPDBMOHFKDG, AICAOPMPGFE) == 0x30, "GPDBMOHFKDG.AICAOPMPGFE offset mismatch");
static_assert(offsetof(GPDBMOHFKDG, CJGEEODEJIB) == 0x38, "GPDBMOHFKDG.CJGEEODEJIB offset mismatch");
static_assert(offsetof(GPDBMOHFKDG, FBGPKCMABBI) == 0x40, "GPDBMOHFKDG.FBGPKCMABBI offset mismatch");
UNITYSDK_DIAG_POP
