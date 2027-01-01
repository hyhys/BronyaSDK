#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIDDJGKBEBC_CJCKGOCDAFD_CTOR_OFFSET UNITYSDK_OFFSET(0x177A35D0)
#define HIDDJGKBEBC_CJCKGOCDAFD_EPBIHGNFANB_OFFSET UNITYSDK_OFFSET(0x177A35E0)
#define HIDDJGKBEBC_CJCKGOCDAFD_MKBAFGPDDEF_OFFSET UNITYSDK_OFFSET(0x177A3750)

namespace offsets {
struct HIDDJGKBEBC__CJCKGOCDAFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84281u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEADLJNICHM = 0x10u;
    static constexpr ::std::size_t kField_LLOCADHAALJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177A35D0u;
    static constexpr ::std::uintptr_t kRva_EPBIHGNFANB = 0x177A35E0u;
    static constexpr ::std::uintptr_t kRva_MKBAFGPDDEF = 0x177A3750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIDDJGKBEBC__CJCKGOCDAFD_TypeDefinitionIndex = 84281u;
#pragma pack(push, 1)
class HIDDJGKBEBC__CJCKGOCDAFD : public ::Il2CppObject {
public:
    using u_u_c = ::HIDDJGKBEBC__CJCKGOCDAFD__u_u_c;
    ::NDCLBAKBEIP* NEADLJNICHM; // 0x10
    ::GGBEEJNPPOP* LLOCADHAALJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDCLBAKBEIP*, ::GGBEEJNPPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177A35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDCLBAKBEIP* a1, ::GGBEEJNPPOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDJGKBEBC_CJCKGOCDAFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDCLBAKBEIP*, ::GGBEEJNPPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDJGKBEBC_CJCKGOCDAFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPBIHGNFANB = ::ACHNEAMCCEC* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32, const ::MethodInfo*);
    struct Hook_EPBIHGNFANB { static constexpr ::std::uintptr_t rva = 0x177A35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBIHGNFANB"; using Fn = Fn_EPBIHGNFANB; };
    ::ACHNEAMCCEC* EPBIHGNFANB(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDJGKBEBC_CJCKGOCDAFD_EPBIHGNFANB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACHNEAMCCEC* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDJGKBEBC_CJCKGOCDAFD_EPBIHGNFANB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKBAFGPDDEF = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKBAFGPDDEF { static constexpr ::std::uintptr_t rva = 0x177A3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBAFGPDDEF"; using Fn = Fn_MKBAFGPDDEF; };
    ::Il2CppObject* MKBAFGPDDEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDJGKBEBC_CJCKGOCDAFD_MKBAFGPDDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDJGKBEBC_CJCKGOCDAFD_MKBAFGPDDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIDDJGKBEBC__CJCKGOCDAFD) == 0x20, "HIDDJGKBEBC__CJCKGOCDAFD size mismatch");
static_assert(offsetof(HIDDJGKBEBC__CJCKGOCDAFD, NEADLJNICHM) == 0x10, "HIDDJGKBEBC__CJCKGOCDAFD.NEADLJNICHM offset mismatch");
static_assert(offsetof(HIDDJGKBEBC__CJCKGOCDAFD, LLOCADHAALJ) == 0x18, "HIDDJGKBEBC__CJCKGOCDAFD.LLOCADHAALJ offset mismatch");
UNITYSDK_DIAG_POP
