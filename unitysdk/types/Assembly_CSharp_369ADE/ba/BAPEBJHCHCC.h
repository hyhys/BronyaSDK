#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAPEBJHCHCC_CTOR_OFFSET UNITYSDK_OFFSET(0x179618E0)
#define BAPEBJHCHCC_OFBGILCPEOB_OFFSET UNITYSDK_OFFSET(0x179616D0)
#define BAPEBJHCHCC_OCFMAIFBGMF_OFFSET UNITYSDK_OFFSET(0x17961770)
#define BAPEBJHCHCC_GFHPEEPGLPO_OFFSET UNITYSDK_OFFSET(0x179617D0)
#define BAPEBJHCHCC_EKKIGCOJBMP_OFFSET UNITYSDK_OFFSET(0x17961830)

namespace offsets {
struct BAPEBJHCHCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56412u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMOAPIDMIOF = 0x10u;
    static constexpr ::std::size_t kField_JDPMPPMOHEK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179618E0u;
    static constexpr ::std::uintptr_t kRva_OFBGILCPEOB = 0x179616D0u;
    static constexpr ::std::uintptr_t kRva_OCFMAIFBGMF = 0x17961770u;
    static constexpr ::std::uintptr_t kRva_GFHPEEPGLPO = 0x179617D0u;
    static constexpr ::std::uintptr_t kRva_EKKIGCOJBMP = 0x17961830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAPEBJHCHCC_TypeDefinitionIndex = 56412u;
#pragma pack(push, 1)
class BAPEBJHCHCC : public ::Il2CppObject {
public:
    ::JEBFGDPAHDO* LMOAPIDMIOF; // 0x10
    ::Il2CppArray<::JEBFGDPAHDO*>* JDPMPPMOHEK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179618E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPEBJHCHCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPEBJHCHCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFBGILCPEOB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OFBGILCPEOB { static constexpr ::std::uintptr_t rva = 0x179616D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFBGILCPEOB"; using Fn = Fn_OFBGILCPEOB; };
    ::System::Void OFBGILCPEOB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPEBJHCHCC_OFBGILCPEOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPEBJHCHCC_OFBGILCPEOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCFMAIFBGMF = ::System::Void (*)(void*, ::BKHHPMGBPDP*, const ::MethodInfo*);
    struct Hook_OCFMAIFBGMF { static constexpr ::std::uintptr_t rva = 0x17961770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCFMAIFBGMF"; using Fn = Fn_OCFMAIFBGMF; };
    ::System::Void OCFMAIFBGMF(::BKHHPMGBPDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPEBJHCHCC_OCFMAIFBGMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHPMGBPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPEBJHCHCC_OCFMAIFBGMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFHPEEPGLPO = ::System::Void (*)(void*, ::BKHHPMGBPDP*, const ::MethodInfo*);
    struct Hook_GFHPEEPGLPO { static constexpr ::std::uintptr_t rva = 0x179617D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFHPEEPGLPO"; using Fn = Fn_GFHPEEPGLPO; };
    ::System::Void GFHPEEPGLPO(::BKHHPMGBPDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPEBJHCHCC_GFHPEEPGLPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHPMGBPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPEBJHCHCC_GFHPEEPGLPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKKIGCOJBMP = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_EKKIGCOJBMP { static constexpr ::std::uintptr_t rva = 0x17961830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKKIGCOJBMP"; using Fn = Fn_EKKIGCOJBMP; };
    ::System::Void EKKIGCOJBMP(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPEBJHCHCC_EKKIGCOJBMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPEBJHCHCC_EKKIGCOJBMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAPEBJHCHCC) == 0x20, "BAPEBJHCHCC size mismatch");
static_assert(offsetof(BAPEBJHCHCC, LMOAPIDMIOF) == 0x10, "BAPEBJHCHCC.LMOAPIDMIOF offset mismatch");
static_assert(offsetof(BAPEBJHCHCC, JDPMPPMOHEK) == 0x18, "BAPEBJHCHCC.JDPMPPMOHEK offset mismatch");
UNITYSDK_DIAG_POP
