#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDACJIEPOFF.h"

#define GNMLCPANBFE_IDNFNDIMIBB_OFFSET UNITYSDK_OFFSET(0x175C06C0)
#define GNMLCPANBFE_PBFEAFPKKID_OFFSET UNITYSDK_OFFSET(0x175C08C0)
#define GNMLCPANBFE_MLGFFIGEBGP_OFFSET UNITYSDK_OFFSET(0x175C09E0)
#define GNMLCPANBFE_JKOOFODHJIF_OFFSET UNITYSDK_OFFSET(0x175C0AF0)
#define GNMLCPANBFE_LKDOKBLDHEL_OFFSET UNITYSDK_OFFSET(0x175C0D60)
#define GNMLCPANBFE_NBLOGNBDDBD_OFFSET UNITYSDK_OFFSET(0x175C11C0)
#define GNMLCPANBFE_MKJBDNLJOGA_OFFSET UNITYSDK_OFFSET(0x175C1380)

namespace offsets {
struct GNMLCPANBFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IDNFNDIMIBB = 0x175C06C0u;
    static constexpr ::std::uintptr_t kRva_PBFEAFPKKID = 0x175C08C0u;
    static constexpr ::std::uintptr_t kRva_MLGFFIGEBGP = 0x175C09E0u;
    static constexpr ::std::uintptr_t kRva_JKOOFODHJIF = 0x175C0AF0u;
    static constexpr ::std::uintptr_t kRva_LKDOKBLDHEL = 0x175C0D60u;
    static constexpr ::std::uintptr_t kRva_NBLOGNBDDBD = 0x175C11C0u;
    static constexpr ::std::uintptr_t kRva_MKJBDNLJOGA = 0x175C1380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMLCPANBFE_TypeDefinitionIndex = 87823u;
#pragma pack(push, 1)
class GNMLCPANBFE : public ::Il2CppObject {
public:
    using u_u_c = ::GNMLCPANBFE__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::GNMLCPANBFE__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::GNMLCPANBFE__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass4_0 = ::GNMLCPANBFE__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::GNMLCPANBFE__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IDNFNDIMIBB = ::Il2CppObject* (*)(::LCGCPCJANGK*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IDNFNDIMIBB { static constexpr ::std::uintptr_t rva = 0x175C06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNFNDIMIBB"; using Fn = Fn_IDNFNDIMIBB; };
    static ::Il2CppObject* IDNFNDIMIBB(::LCGCPCJANGK* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_IDNFNDIMIBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::LCGCPCJANGK*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_IDNFNDIMIBB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PBFEAFPKKID = ::Il2CppObject* (*)(::Il2CppObject*, ::HOPKLLONKGK*, const ::MethodInfo*);
    struct Hook_PBFEAFPKKID { static constexpr ::std::uintptr_t rva = 0x175C08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFEAFPKKID"; using Fn = Fn_PBFEAFPKKID; };
    static ::Il2CppObject* PBFEAFPKKID(::Il2CppObject* a1, ::HOPKLLONKGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_PBFEAFPKKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::HOPKLLONKGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_PBFEAFPKKID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MLGFFIGEBGP = ::Il2CppObject* (*)(::Il2CppObject*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, const ::MethodInfo*);
    struct Hook_MLGFFIGEBGP { static constexpr ::std::uintptr_t rva = 0x175C09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLGFFIGEBGP"; using Fn = Fn_MLGFFIGEBGP; };
    static ::Il2CppObject* MLGFFIGEBGP(::Il2CppObject* a1, ::LCGCPCJANGK* a2, ::AMKNOKFMPKG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_MLGFFIGEBGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_MLGFFIGEBGP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JKOOFODHJIF = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JKOOFODHJIF { static constexpr ::std::uintptr_t rva = 0x175C0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOOFODHJIF"; using Fn = Fn_JKOOFODHJIF; };
    static ::Il2CppObject* JKOOFODHJIF(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_JKOOFODHJIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_JKOOFODHJIF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LKDOKBLDHEL = ::Il2CppObject* (*)(::HOPKLLONKGK*, ::GDACJIEPOFF, const ::MethodInfo*);
    struct Hook_LKDOKBLDHEL { static constexpr ::std::uintptr_t rva = 0x175C0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKDOKBLDHEL"; using Fn = Fn_LKDOKBLDHEL; };
    static ::Il2CppObject* LKDOKBLDHEL(::HOPKLLONKGK* a1, ::GDACJIEPOFF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_LKDOKBLDHEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::HOPKLLONKGK*, ::GDACJIEPOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_LKDOKBLDHEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBLOGNBDDBD = ::Il2CppObject* (*)(::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::MIAELNEJDNJ*, const ::MethodInfo*);
    struct Hook_NBLOGNBDDBD { static constexpr ::std::uintptr_t rva = 0x175C11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLOGNBDDBD"; using Fn = Fn_NBLOGNBDDBD; };
    static ::Il2CppObject* NBLOGNBDDBD(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2, ::MIAELNEJDNJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_NBLOGNBDDBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::MIAELNEJDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_NBLOGNBDDBD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MKJBDNLJOGA = ::LBFHCFPEDFC* (*)(::Il2CppObject*, ::GDACJIEPOFF, const ::MethodInfo*);
    struct Hook_MKJBDNLJOGA { static constexpr ::std::uintptr_t rva = 0x175C1380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKJBDNLJOGA"; using Fn = Fn_MKJBDNLJOGA; };
    static ::LBFHCFPEDFC* MKJBDNLJOGA(::Il2CppObject* a1, ::GDACJIEPOFF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_MKJBDNLJOGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBFHCFPEDFC* (*)(::Il2CppObject*, ::GDACJIEPOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_MKJBDNLJOGA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMLCPANBFE) == 0x10, "GNMLCPANBFE size mismatch");
UNITYSDK_DIAG_POP
