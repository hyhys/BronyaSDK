#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKBFAHODODN_IBEBBCODMKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F8970)

namespace offsets {
struct KKBFAHODODN__IBEBBCODMKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59235u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHGPKBOHPE = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x20u;
    static constexpr ::std::size_t kField_CNPFIPLHOMN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F8970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKBFAHODODN__IBEBBCODMKB_TypeDefinitionIndex = 59235u;
#pragma pack(push, 1)
class KKBFAHODODN__IBEBBCODMKB : public ::Il2CppObject {
public:
    ::DGKBJOHFPBK* JPHGPKBOHPE; // 0x10
    ::RPG::GameCore::TurnBasedModifierConfig* EABKOHGCHFP; // 0x18
    ::System::String* IFNAGLOMHBK; // 0x20
    ::FABMDCOFHCG* CNPFIPLHOMN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBFAHODODN_IBEBBCODMKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBFAHODODN_IBEBBCODMKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKBFAHODODN__IBEBBCODMKB) == 0x30, "KKBFAHODODN__IBEBBCODMKB size mismatch");
static_assert(offsetof(KKBFAHODODN__IBEBBCODMKB, JPHGPKBOHPE) == 0x10, "KKBFAHODODN__IBEBBCODMKB.JPHGPKBOHPE offset mismatch");
static_assert(offsetof(KKBFAHODODN__IBEBBCODMKB, EABKOHGCHFP) == 0x18, "KKBFAHODODN__IBEBBCODMKB.EABKOHGCHFP offset mismatch");
static_assert(offsetof(KKBFAHODODN__IBEBBCODMKB, IFNAGLOMHBK) == 0x20, "KKBFAHODODN__IBEBBCODMKB.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(KKBFAHODODN__IBEBBCODMKB, CNPFIPLHOMN) == 0x28, "KKBFAHODODN__IBEBBCODMKB.CNPFIPLHOMN offset mismatch");
UNITYSDK_DIAG_POP
