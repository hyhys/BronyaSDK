#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCPCKIGOAFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A05A0)
#define NCPCKIGOAFA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F28E4F0)

namespace offsets {
struct NCPCKIGOAFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14406u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::size_t kField_BLPAFDKHEPJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2A05A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F28E4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCPCKIGOAFA_TypeDefinitionIndex = 14406u;
#pragma pack(push, 1)
class NCPCKIGOAFA : public ::Il2CppObject {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x10
    ::System::Boolean BLPAFDKHEPJ; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2A05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPCKIGOAFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPCKIGOAFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NCPCKIGOAFA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F28E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NCPCKIGOAFA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPCKIGOAFA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NCPCKIGOAFA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPCKIGOAFA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCPCKIGOAFA) == 0x18, "NCPCKIGOAFA size mismatch");
static_assert(offsetof(NCPCKIGOAFA, PHFMCACHFIJ) == 0x10, "NCPCKIGOAFA.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(NCPCKIGOAFA, BLPAFDKHEPJ) == 0x14, "NCPCKIGOAFA.BLPAFDKHEPJ offset mismatch");
UNITYSDK_DIAG_POP
