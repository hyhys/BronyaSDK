#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJHCJGNNMJD_ODCKKNILIOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E533670)
#define LJHCJGNNMJD_ODCKKNILIOB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E533680)

namespace offsets {
struct LJHCJGNNMJD__ODCKKNILIOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43432u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHLEHDEPMGJ = 0x10u;
    static constexpr ::std::size_t kField_EIFAMFJPMCE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E533670u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E533680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJHCJGNNMJD__ODCKKNILIOB_TypeDefinitionIndex = 43432u;
#pragma pack(push, 1)
class LJHCJGNNMJD__ODCKKNILIOB : public ::Il2CppObject {
public:
    ::GGBEEJNPPOP* KHLEHDEPMGJ; // 0x10
    ::BAELLFLPIPF* EIFAMFJPMCE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGBEEJNPPOP*, ::BAELLFLPIPF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E533670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGBEEJNPPOP* a1, ::BAELLFLPIPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHCJGNNMJD_ODCKKNILIOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGBEEJNPPOP*, ::BAELLFLPIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHCJGNNMJD_ODCKKNILIOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LJHCJGNNMJD* (*)(void*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E533680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::LJHCJGNNMJD* BPLPBPMEODA(::PJPPGJEDCOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHCJGNNMJD_ODCKKNILIOB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJHCJGNNMJD* (*)(void*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHCJGNNMJD_ODCKKNILIOB_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJHCJGNNMJD__ODCKKNILIOB) == 0x20, "LJHCJGNNMJD__ODCKKNILIOB size mismatch");
static_assert(offsetof(LJHCJGNNMJD__ODCKKNILIOB, KHLEHDEPMGJ) == 0x10, "LJHCJGNNMJD__ODCKKNILIOB.KHLEHDEPMGJ offset mismatch");
static_assert(offsetof(LJHCJGNNMJD__ODCKKNILIOB, EIFAMFJPMCE) == 0x18, "LJHCJGNNMJD__ODCKKNILIOB.EIFAMFJPMCE offset mismatch");
UNITYSDK_DIAG_POP
