#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPEMBHMFCMF_FGFNBGAKALL_CTOR_OFFSET UNITYSDK_OFFSET(0xBF26F10)
#define IPEMBHMFCMF_FGFNBGAKALL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF26F20)

namespace offsets {
struct IPEMBHMFCMF__FGFNBGAKALL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86553u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJPOOAJNPJP = 0x10u;
    static constexpr ::std::size_t kField_JAMDPCIFLOJ = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF26F10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF26F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPEMBHMFCMF__FGFNBGAKALL_TypeDefinitionIndex = 86553u;
#pragma pack(push, 1)
class IPEMBHMFCMF__FGFNBGAKALL : public ::Il2CppObject {
public:
    ::DJLHHPOJGGJ__KJJHEIMMGEA* BJPOOAJNPJP; // 0x10
    ::GNJAKBFOMCD__KDJIJLJDPFE* JAMDPCIFLOJ; // 0x18
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::GNJAKBFOMCD__KDJIJLJDPFE*, ::DJLHHPOJGGJ__KJJHEIMMGEA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF26F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::GNJAKBFOMCD__KDJIJLJDPFE* a2, ::DJLHHPOJGGJ__KJJHEIMMGEA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_FGFNBGAKALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::GNJAKBFOMCD__KDJIJLJDPFE*, ::DJLHHPOJGGJ__KJJHEIMMGEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_FGFNBGAKALL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KEAGCKMHHEL* (*)(void*, ::KPPJJHOFOEL*, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF26F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::KEAGCKMHHEL* BPLPBPMEODA(::KPPJJHOFOEL* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPEMBHMFCMF_FGFNBGAKALL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEAGCKMHHEL* (*)(void*, ::KPPJJHOFOEL*, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPEMBHMFCMF_FGFNBGAKALL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPEMBHMFCMF__FGFNBGAKALL) == 0x28, "IPEMBHMFCMF__FGFNBGAKALL size mismatch");
static_assert(offsetof(IPEMBHMFCMF__FGFNBGAKALL, BJPOOAJNPJP) == 0x10, "IPEMBHMFCMF__FGFNBGAKALL.BJPOOAJNPJP offset mismatch");
static_assert(offsetof(IPEMBHMFCMF__FGFNBGAKALL, JAMDPCIFLOJ) == 0x18, "IPEMBHMFCMF__FGFNBGAKALL.JAMDPCIFLOJ offset mismatch");
static_assert(offsetof(IPEMBHMFCMF__FGFNBGAKALL, MPFFGNPIDOA) == 0x20, "IPEMBHMFCMF__FGFNBGAKALL.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
