#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEJDJEHOJIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE37BE0)
#define FEJDJEHOJIK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE37AC0)

namespace offsets {
struct FEJDJEHOJIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13317u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x10u;
    static constexpr ::std::size_t kField_DLOOMDHHNGC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE37BE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE37AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEJDJEHOJIK_TypeDefinitionIndex = 13317u;
#pragma pack(push, 1)
class FEJDJEHOJIK : public ::Il2CppObject {
public:
    ::System::UInt32 ACCJKGEKHKP; // 0x10
    ::System::UInt32 DLOOMDHHNGC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE37BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJDJEHOJIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJDJEHOJIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FEJDJEHOJIK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE37AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FEJDJEHOJIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEJDJEHOJIK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FEJDJEHOJIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEJDJEHOJIK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEJDJEHOJIK) == 0x18, "FEJDJEHOJIK size mismatch");
static_assert(offsetof(FEJDJEHOJIK, ACCJKGEKHKP) == 0x10, "FEJDJEHOJIK.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(FEJDJEHOJIK, DLOOMDHHNGC) == 0x14, "FEJDJEHOJIK.DLOOMDHHNGC offset mismatch");
UNITYSDK_DIAG_POP
