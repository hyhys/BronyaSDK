#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKIGJIJEJEG_GANMEFIPHOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD40FFD0)

namespace offsets {
struct PKIGJIJEJEG__GANMEFIPHOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74773u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INMBPMCLJDO = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD40FFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKIGJIJEJEG__GANMEFIPHOJ_TypeDefinitionIndex = 74773u;
#pragma pack(push, 1)
class PKIGJIJEJEG__GANMEFIPHOJ : public ::Il2CppObject {
public:
    ::BILNKKBKIAN* INMBPMCLJDO; // 0x10
    ::KAPEMBCNNIG* EABKOHGCHFP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD40FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKIGJIJEJEG_GANMEFIPHOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKIGJIJEJEG_GANMEFIPHOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKIGJIJEJEG__GANMEFIPHOJ) == 0x20, "PKIGJIJEJEG__GANMEFIPHOJ size mismatch");
static_assert(offsetof(PKIGJIJEJEG__GANMEFIPHOJ, INMBPMCLJDO) == 0x10, "PKIGJIJEJEG__GANMEFIPHOJ.INMBPMCLJDO offset mismatch");
static_assert(offsetof(PKIGJIJEJEG__GANMEFIPHOJ, EABKOHGCHFP) == 0x18, "PKIGJIJEJEG__GANMEFIPHOJ.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
