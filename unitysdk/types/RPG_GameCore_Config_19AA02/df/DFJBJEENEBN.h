#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFJBJEENEBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED5E3C0)
#define DFJBJEENEBN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED5E210)

namespace offsets {
struct DFJBJEENEBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13330u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IODLAAIECIG = 0x10u;
    static constexpr ::std::size_t kField_FCOKEIGNAIN = 0x14u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x18u;
    static constexpr ::std::size_t kField_LDGGEPJEKND = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED5E3C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED5E210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFJBJEENEBN_TypeDefinitionIndex = 13330u;
#pragma pack(push, 1)
class DFJBJEENEBN : public ::Il2CppObject {
public:
    ::System::UInt32 IODLAAIECIG; // 0x10
    ::System::UInt32 FCOKEIGNAIN; // 0x14
    ::System::UInt32 CMNOEFFFNPE; // 0x18
    ::System::UInt32 LDGGEPJEKND; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED5E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFJBJEENEBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFJBJEENEBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DFJBJEENEBN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED5E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DFJBJEENEBN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFJBJEENEBN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DFJBJEENEBN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFJBJEENEBN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFJBJEENEBN) == 0x20, "DFJBJEENEBN size mismatch");
static_assert(offsetof(DFJBJEENEBN, IODLAAIECIG) == 0x10, "DFJBJEENEBN.IODLAAIECIG offset mismatch");
static_assert(offsetof(DFJBJEENEBN, FCOKEIGNAIN) == 0x14, "DFJBJEENEBN.FCOKEIGNAIN offset mismatch");
static_assert(offsetof(DFJBJEENEBN, CMNOEFFFNPE) == 0x18, "DFJBJEENEBN.CMNOEFFFNPE offset mismatch");
static_assert(offsetof(DFJBJEENEBN, LDGGEPJEKND) == 0x1C, "DFJBJEENEBN.LDGGEPJEKND offset mismatch");
UNITYSDK_DIAG_POP
