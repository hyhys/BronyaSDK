#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLHAKDMEJHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF38100)
#define HLHAKDMEJHB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF37F40)

namespace offsets {
struct HLHAKDMEJHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11678u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDCDMCBPLKI = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x20u;
    static constexpr ::std::size_t kField_FOKEJNDOFNI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF38100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF37F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLHAKDMEJHB_TypeDefinitionIndex = 11678u;
#pragma pack(push, 1)
class HLHAKDMEJHB : public ::Il2CppObject {
public:
    ::System::String* HDCDMCBPLKI; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x20
    ::System::UInt32 FOKEJNDOFNI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF38100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHAKDMEJHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHAKDMEJHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HLHAKDMEJHB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF37F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HLHAKDMEJHB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHAKDMEJHB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HLHAKDMEJHB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHAKDMEJHB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLHAKDMEJHB) == 0x28, "HLHAKDMEJHB size mismatch");
static_assert(offsetof(HLHAKDMEJHB, HDCDMCBPLKI) == 0x10, "HLHAKDMEJHB.HDCDMCBPLKI offset mismatch");
static_assert(offsetof(HLHAKDMEJHB, OLOIFNNLKJP) == 0x18, "HLHAKDMEJHB.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(HLHAKDMEJHB, PHFMCACHFIJ) == 0x20, "HLHAKDMEJHB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(HLHAKDMEJHB, FOKEJNDOFNI) == 0x24, "HLHAKDMEJHB.FOKEJNDOFNI offset mismatch");
UNITYSDK_DIAG_POP
