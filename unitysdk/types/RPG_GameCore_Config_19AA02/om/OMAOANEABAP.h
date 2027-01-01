#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMAOANEABAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F33BFD0)
#define OMAOANEABAP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F33BE60)

namespace offsets {
struct OMAOANEABAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13332u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDGGEPJEKND = 0x10u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x14u;
    static constexpr ::std::size_t kField_IODLAAIECIG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F33BFD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F33BE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMAOANEABAP_TypeDefinitionIndex = 13332u;
#pragma pack(push, 1)
class OMAOANEABAP : public ::Il2CppObject {
public:
    ::System::UInt32 LDGGEPJEKND; // 0x10
    ::System::UInt32 CMNOEFFFNPE; // 0x14
    ::System::UInt32 IODLAAIECIG; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F33BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAOANEABAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAOANEABAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OMAOANEABAP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F33BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OMAOANEABAP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAOANEABAP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OMAOANEABAP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAOANEABAP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMAOANEABAP) == 0x20, "OMAOANEABAP size mismatch");
static_assert(offsetof(OMAOANEABAP, LDGGEPJEKND) == 0x10, "OMAOANEABAP.LDGGEPJEKND offset mismatch");
static_assert(offsetof(OMAOANEABAP, CMNOEFFFNPE) == 0x14, "OMAOANEABAP.CMNOEFFFNPE offset mismatch");
static_assert(offsetof(OMAOANEABAP, IODLAAIECIG) == 0x18, "OMAOANEABAP.IODLAAIECIG offset mismatch");
UNITYSDK_DIAG_POP
