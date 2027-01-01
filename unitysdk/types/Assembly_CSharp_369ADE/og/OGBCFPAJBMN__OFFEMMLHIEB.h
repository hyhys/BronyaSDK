#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGBCFPAJBMN_OFFEMMLHIEB_CTOR_OFFSET UNITYSDK_OFFSET(0xCF2F200)

namespace offsets {
struct OGBCFPAJBMN__OFFEMMLHIEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64753u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGPDGKMPCKI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF2F200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGBCFPAJBMN__OFFEMMLHIEB_TypeDefinitionIndex = 64753u;
#pragma pack(push, 1)
class OGBCFPAJBMN__OFFEMMLHIEB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::DIKBMJBFOBG, ::DEBHBAOHHII>* PGPDGKMPCKI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF2F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGBCFPAJBMN_OFFEMMLHIEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGBCFPAJBMN_OFFEMMLHIEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGBCFPAJBMN__OFFEMMLHIEB) == 0x18, "OGBCFPAJBMN__OFFEMMLHIEB size mismatch");
static_assert(offsetof(OGBCFPAJBMN__OFFEMMLHIEB, PGPDGKMPCKI) == 0x10, "OGBCFPAJBMN__OFFEMMLHIEB.PGPDGKMPCKI offset mismatch");
UNITYSDK_DIAG_POP
