#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIOALDPOLJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D58D0)
#define LIOALDPOLJE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC6D58E0)

namespace offsets {
struct LIOALDPOLJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65500u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBELLGFMILM = 0x10u;
    static constexpr ::std::size_t kField_PJAAGEPKBMM = 0x14u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D58D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC6D58E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIOALDPOLJE_TypeDefinitionIndex = 65500u;
#pragma pack(push, 1)
class LIOALDPOLJE : public ::Il2CppObject {
public:
    ::System::UInt32 PBELLGFMILM; // 0x10
    ::System::UInt32 PJAAGEPKBMM; // 0x14
    ::System::UInt32 CMNOEFFFNPE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIOALDPOLJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIOALDPOLJE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::Item*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC6D58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::Item* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIOALDPOLJE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::Item*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIOALDPOLJE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIOALDPOLJE) == 0x20, "LIOALDPOLJE size mismatch");
static_assert(offsetof(LIOALDPOLJE, PBELLGFMILM) == 0x10, "LIOALDPOLJE.PBELLGFMILM offset mismatch");
static_assert(offsetof(LIOALDPOLJE, PJAAGEPKBMM) == 0x14, "LIOALDPOLJE.PJAAGEPKBMM offset mismatch");
static_assert(offsetof(LIOALDPOLJE, CMNOEFFFNPE) == 0x18, "LIOALDPOLJE.CMNOEFFFNPE offset mismatch");
UNITYSDK_DIAG_POP
