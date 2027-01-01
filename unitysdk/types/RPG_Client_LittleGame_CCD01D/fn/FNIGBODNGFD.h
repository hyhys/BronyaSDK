#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNIGBODNGFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA5110)
#define FNIGBODNGFD_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAA50C0)

namespace offsets {
struct FNIGBODNGFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43731u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLCPMEIBBKI = 0x10u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x18u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x20u;
    static constexpr ::std::size_t kField_KLICCNFOKEO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA5110u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAA50C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNIGBODNGFD_TypeDefinitionIndex = 43731u;
#pragma pack(push, 1)
class FNIGBODNGFD : public ::Il2CppObject {
public:
    ::System::String* FLCPMEIBBKI; // 0x10
    ::UnityEngine::Transform* HFLDHJHJNCF; // 0x18
    ::System::Single KIPAGNCANAJ; // 0x20
    ::System::Int32 KLICCNFOKEO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNIGBODNGFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNIGBODNGFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAA50C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNIGBODNGFD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNIGBODNGFD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNIGBODNGFD) == 0x28, "FNIGBODNGFD size mismatch");
static_assert(offsetof(FNIGBODNGFD, FLCPMEIBBKI) == 0x10, "FNIGBODNGFD.FLCPMEIBBKI offset mismatch");
static_assert(offsetof(FNIGBODNGFD, HFLDHJHJNCF) == 0x18, "FNIGBODNGFD.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(FNIGBODNGFD, KIPAGNCANAJ) == 0x20, "FNIGBODNGFD.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(FNIGBODNGFD, KLICCNFOKEO) == 0x24, "FNIGBODNGFD.KLICCNFOKEO offset mismatch");
UNITYSDK_DIAG_POP
