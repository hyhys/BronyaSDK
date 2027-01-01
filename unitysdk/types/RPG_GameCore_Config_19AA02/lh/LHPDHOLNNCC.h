#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHPDHOLNNCC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F17F970)
#define LHPDHOLNNCC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F17F820)

namespace offsets {
struct LHPDHOLNNCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13333u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGNHKOHFLPO = 0x10u;
    static constexpr ::std::size_t kField_LDGGEPJEKND = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F17F970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F17F820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHPDHOLNNCC_TypeDefinitionIndex = 13333u;
#pragma pack(push, 1)
class LHPDHOLNNCC : public ::Il2CppObject {
public:
    ::Il2CppArray<::OMAOANEABAP*>* MGNHKOHFLPO; // 0x10
    ::System::UInt32 LDGGEPJEKND; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F17F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPDHOLNNCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPDHOLNNCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LHPDHOLNNCC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F17F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LHPDHOLNNCC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPDHOLNNCC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LHPDHOLNNCC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPDHOLNNCC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHPDHOLNNCC) == 0x20, "LHPDHOLNNCC size mismatch");
static_assert(offsetof(LHPDHOLNNCC, MGNHKOHFLPO) == 0x10, "LHPDHOLNNCC.MGNHKOHFLPO offset mismatch");
static_assert(offsetof(LHPDHOLNNCC, LDGGEPJEKND) == 0x18, "LHPDHOLNNCC.LDGGEPJEKND offset mismatch");
UNITYSDK_DIAG_POP
