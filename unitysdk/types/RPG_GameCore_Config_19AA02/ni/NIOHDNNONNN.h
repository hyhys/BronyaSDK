#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIOHDNNONNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2C0510)
#define NIOHDNNONNN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2C0380)

namespace offsets {
struct NIOHDNNONNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14468u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIAJADPLGLH = 0x10u;
    static constexpr ::std::size_t kField_JNFGLIOMLEJ = 0x14u;
    static constexpr ::std::size_t kField_JOPENKFKBOH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2C0510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2C0380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIOHDNNONNN_TypeDefinitionIndex = 14468u;
#pragma pack(push, 1)
class NIOHDNNONNN : public ::Il2CppObject {
public:
    ::System::UInt32 IIAJADPLGLH; // 0x10
    ::System::UInt32 JNFGLIOMLEJ; // 0x14
    ::System::Boolean JOPENKFKBOH; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2C0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIOHDNNONNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIOHDNNONNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NIOHDNNONNN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2C0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NIOHDNNONNN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIOHDNNONNN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NIOHDNNONNN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIOHDNNONNN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIOHDNNONNN) == 0x20, "NIOHDNNONNN size mismatch");
static_assert(offsetof(NIOHDNNONNN, IIAJADPLGLH) == 0x10, "NIOHDNNONNN.IIAJADPLGLH offset mismatch");
static_assert(offsetof(NIOHDNNONNN, JNFGLIOMLEJ) == 0x14, "NIOHDNNONNN.JNFGLIOMLEJ offset mismatch");
static_assert(offsetof(NIOHDNNONNN, JOPENKFKBOH) == 0x18, "NIOHDNNONNN.JOPENKFKBOH offset mismatch");
UNITYSDK_DIAG_POP
