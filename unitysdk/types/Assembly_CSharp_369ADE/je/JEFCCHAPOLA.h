#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEFCCHAPOLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC0489E0)
#define JEFCCHAPOLA_EQUALS_OFFSET UNITYSDK_OFFSET(0xC048960)

namespace offsets {
struct JEFCCHAPOLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDMKBCHLPAB = 0x10u;
    static constexpr ::std::size_t kField_IHALFHPNNGL = 0x18u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x1Cu;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0489E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC048960u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEFCCHAPOLA_TypeDefinitionIndex = 56567u;
#pragma pack(push, 1)
class JEFCCHAPOLA : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* CDMKBCHLPAB; // 0x10
    ::System::UInt32 IHALFHPNNGL; // 0x18
    ::System::UInt32 PMIEAEGJNMJ; // 0x1C
    ::System::UInt32 AAGKEBFHLMC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0489E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCCHAPOLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCCHAPOLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::JEFCCHAPOLA*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC048960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::JEFCCHAPOLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCCHAPOLA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JEFCCHAPOLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCCHAPOLA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::JEFCCHAPOLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEFCCHAPOLA) == 0x28, "JEFCCHAPOLA size mismatch");
static_assert(offsetof(JEFCCHAPOLA, CDMKBCHLPAB) == 0x10, "JEFCCHAPOLA.CDMKBCHLPAB offset mismatch");
static_assert(offsetof(JEFCCHAPOLA, IHALFHPNNGL) == 0x18, "JEFCCHAPOLA.IHALFHPNNGL offset mismatch");
static_assert(offsetof(JEFCCHAPOLA, PMIEAEGJNMJ) == 0x1C, "JEFCCHAPOLA.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(JEFCCHAPOLA, AAGKEBFHLMC) == 0x20, "JEFCCHAPOLA.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
