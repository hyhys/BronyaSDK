#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPMMCDJNBDB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA26130)
#define BPMMCDJNBDB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA25F80)

namespace offsets {
struct BPMMCDJNBDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14476u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOOAGMPJPGG = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_DGLJLJEHNNB = 0x20u;
    static constexpr ::std::size_t kField_IFAGMAOMHCL = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA26130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA25F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPMMCDJNBDB_TypeDefinitionIndex = 14476u;
#pragma pack(push, 1)
class BPMMCDJNBDB : public ::Il2CppObject {
public:
    ::System::String* OOOAGMPJPGG; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::System::UInt32 DGLJLJEHNNB; // 0x20
    ::System::UInt32 IFAGMAOMHCL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA26130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPMMCDJNBDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPMMCDJNBDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BPMMCDJNBDB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA25F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BPMMCDJNBDB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPMMCDJNBDB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPMMCDJNBDB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPMMCDJNBDB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPMMCDJNBDB) == 0x28, "BPMMCDJNBDB size mismatch");
static_assert(offsetof(BPMMCDJNBDB, OOOAGMPJPGG) == 0x10, "BPMMCDJNBDB.OOOAGMPJPGG offset mismatch");
static_assert(offsetof(BPMMCDJNBDB, OLOIFNNLKJP) == 0x18, "BPMMCDJNBDB.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(BPMMCDJNBDB, DGLJLJEHNNB) == 0x20, "BPMMCDJNBDB.DGLJLJEHNNB offset mismatch");
static_assert(offsetof(BPMMCDJNBDB, IFAGMAOMHCL) == 0x24, "BPMMCDJNBDB.IFAGMAOMHCL offset mismatch");
UNITYSDK_DIAG_POP
