#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDJJACHHHNE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF60CE0)
#define IDJJACHHHNE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF60BF0)

namespace offsets {
struct IDJJACHHHNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12704u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHMANHGHNNC = 0x10u;
    static constexpr ::std::size_t kField_PDFOKODGIJO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF60CE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF60BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDJJACHHHNE_TypeDefinitionIndex = 12704u;
#pragma pack(push, 1)
class IDJJACHHHNE : public ::Il2CppObject {
public:
    ::System::UInt32 BHMANHGHNNC; // 0x10
    ::System::UInt32 PDFOKODGIJO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF60CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJJACHHHNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJJACHHHNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IDJJACHHHNE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF60BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IDJJACHHHNE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJJACHHHNE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IDJJACHHHNE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJJACHHHNE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDJJACHHHNE) == 0x18, "IDJJACHHHNE size mismatch");
static_assert(offsetof(IDJJACHHHNE, BHMANHGHNNC) == 0x10, "IDJJACHHHNE.BHMANHGHNNC offset mismatch");
static_assert(offsetof(IDJJACHHHNE, PDFOKODGIJO) == 0x14, "IDJJACHHHNE.PDFOKODGIJO offset mismatch");
UNITYSDK_DIAG_POP
