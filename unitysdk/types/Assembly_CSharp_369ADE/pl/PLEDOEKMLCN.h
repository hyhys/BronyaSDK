#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLEDOEKMLCN_CTOR_OFFSET UNITYSDK_OFFSET(0xD441CF0)
#define PLEDOEKMLCN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD441E00)
#define PLEDOEKMLCN_JLOLGLLIBKE_OFFSET UNITYSDK_OFFSET(0xD443280)
#define PLEDOEKMLCN_NKMCDHLFAOI_OFFSET UNITYSDK_OFFSET(0xD443300)
#define PLEDOEKMLCN_BJIMOLLFIME_OFFSET UNITYSDK_OFFSET(0xD441EC0)
#define PLEDOEKMLCN_KANFOAEAJFF_OFFSET UNITYSDK_OFFSET(0xD4438F0)
#define PLEDOEKMLCN_EMBGGDFDBML_OFFSET UNITYSDK_OFFSET(0xD443950)
#define PLEDOEKMLCN_CLEAR_OFFSET UNITYSDK_OFFSET(0xD443B30)
#define PLEDOEKMLCN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD444140)
#define PLEDOEKMLCN_EMCPIBHCAEL_OFFSET UNITYSDK_OFFSET(0xD443440)
#define PLEDOEKMLCN_EFKNKBEHFGG_OFFSET UNITYSDK_OFFSET(0xD4435B0)
#define PLEDOEKMLCN_HIKBPLOBLBE_OFFSET UNITYSDK_OFFSET(0xD4441B0)
#define PLEDOEKMLCN_BHPCCGGPEFB_OFFSET UNITYSDK_OFFSET(0xD443750)
#define PLEDOEKMLCN_FOGDKIKLPCG_OFFSET UNITYSDK_OFFSET(0xD443540)
#define PLEDOEKMLCN_COBEGNBDDBH_OFFSET UNITYSDK_OFFSET(0xD444340)

namespace offsets {
struct PLEDOEKMLCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77130u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJOKPIEPPIA = 0x10u;
    static constexpr ::std::size_t kField_DFDGJDEMFEF = 0x18u;
    static constexpr ::std::size_t kField_DCGOHFOOMMN = 0x20u;
    static constexpr ::std::size_t kField_DGHFGIMBNCI = 0x28u;
    static constexpr ::std::size_t kField_MMFFLPGFNAE = 0x30u;
    static constexpr ::std::size_t kField_JBPBGAMKNNA = 0x38u;
    static constexpr ::std::size_t kField_CPODDEAOLFK = 0x40u;
    static constexpr ::std::size_t kField_DNHBPGGOKFO = 0x48u;
    static constexpr ::std::size_t kField_NAODNGGLDFJ = 0x50u;
    static constexpr ::std::size_t kField_AJICIOEFAHG = 0x58u;
    static constexpr ::std::size_t kField_CBNEOABCIPD = 0x60u;
    static constexpr ::std::size_t kField_JNFCFIPILNL = 0x68u;
    static constexpr ::std::size_t kField_GHKMCDNAHCL = 0x6Cu;
    static constexpr ::std::size_t kField_IDIMJBJGIAD = 0x6Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD441CF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD441E00u;
    static constexpr ::std::uintptr_t kRva_JLOLGLLIBKE = 0xD443280u;
    static constexpr ::std::uintptr_t kRva_NKMCDHLFAOI = 0xD443300u;
    static constexpr ::std::uintptr_t kRva_BJIMOLLFIME = 0xD441EC0u;
    static constexpr ::std::uintptr_t kRva_KANFOAEAJFF = 0xD4438F0u;
    static constexpr ::std::uintptr_t kRva_EMBGGDFDBML = 0xD443950u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD443B30u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD444140u;
    static constexpr ::std::uintptr_t kRva_EMCPIBHCAEL = 0xD443440u;
    static constexpr ::std::uintptr_t kRva_EFKNKBEHFGG = 0xD4435B0u;
    static constexpr ::std::uintptr_t kRva_HIKBPLOBLBE = 0xD4441B0u;
    static constexpr ::std::uintptr_t kRva_BHPCCGGPEFB = 0xD443750u;
    static constexpr ::std::uintptr_t kRva_FOGDKIKLPCG = 0xD443540u;
    static constexpr ::std::uintptr_t kRva_COBEGNBDDBH = 0xD444340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLEDOEKMLCN_TypeDefinitionIndex = 77130u;
#pragma pack(push, 1)
class PLEDOEKMLCN : public ::Il2CppObject {
public:
    ::KGPLCHGEGMD* IJOKPIEPPIA; // 0x10
    ::RPG::GameCore::JsonOfflineCullingCellSerializeData* DFDGJDEMFEF; // 0x18
    ::RPG::Client::OpenWorld::OfflineCullingCellSerializeData* DCGOHFOOMMN; // 0x20
    ::Il2CppObject* DGHFGIMBNCI; // 0x28
    ::Il2CppList<::KGPLCHGEGMD*>* MMFFLPGFNAE; // 0x30
    ::Il2CppObject* JBPBGAMKNNA; // 0x38
    ::Il2CppList<::KGPLCHGEGMD*>* CPODDEAOLFK; // 0x40
    ::Il2CppList<::KGPLCHGEGMD*>* DNHBPGGOKFO; // 0x48
    ::Il2CppObject* NAODNGGLDFJ; // 0x50
    ::Il2CppObject* AJICIOEFAHG; // 0x58
    ::Il2CppList<::KGPLCHGEGMD*>* CBNEOABCIPD; // 0x60
    ::System::Int32 JNFCFIPILNL; // 0x68
    ::System::Boolean GHKMCDNAHCL; // 0x6C
    ::System::Boolean IDIMJBJGIAD; // 0x6D
    ::std::uint8_t _tail_pad_0x6E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD441CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::JsonOfflineCullingCellSerializeData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD441E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::JsonOfflineCullingCellSerializeData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonOfflineCullingCellSerializeData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLOLGLLIBKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLOLGLLIBKE { static constexpr ::std::uintptr_t rva = 0xD443280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOLGLLIBKE"; using Fn = Fn_JLOLGLLIBKE; };
    ::System::Void JLOLGLLIBKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_JLOLGLLIBKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_JLOLGLLIBKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKMCDHLFAOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKMCDHLFAOI { static constexpr ::std::uintptr_t rva = 0xD443300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMCDHLFAOI"; using Fn = Fn_NKMCDHLFAOI; };
    ::System::Void NKMCDHLFAOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_NKMCDHLFAOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_NKMCDHLFAOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJIMOLLFIME = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BJIMOLLFIME { static constexpr ::std::uintptr_t rva = 0xD441EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJIMOLLFIME"; using Fn = Fn_BJIMOLLFIME; };
    ::System::Void BJIMOLLFIME(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_BJIMOLLFIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_BJIMOLLFIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANFOAEAJFF = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KANFOAEAJFF { static constexpr ::std::uintptr_t rva = 0xD4438F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANFOAEAJFF"; using Fn = Fn_KANFOAEAJFF; };
    ::System::Boolean KANFOAEAJFF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_KANFOAEAJFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_KANFOAEAJFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMBGGDFDBML = ::System::Int32 (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_EMBGGDFDBML { static constexpr ::std::uintptr_t rva = 0xD443950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBGGDFDBML"; using Fn = Fn_EMBGGDFDBML; };
    ::System::Int32 EMBGGDFDBML(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_EMBGGDFDBML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_EMBGGDFDBML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD443B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD444140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMCPIBHCAEL = ::System::Void (*)(void*, ::Il2CppList<::KGPLCHGEGMD*>*, const ::MethodInfo*);
    struct Hook_EMCPIBHCAEL { static constexpr ::std::uintptr_t rva = 0xD443440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCPIBHCAEL"; using Fn = Fn_EMCPIBHCAEL; };
    ::System::Void EMCPIBHCAEL(::Il2CppList<::KGPLCHGEGMD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_EMCPIBHCAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KGPLCHGEGMD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_EMCPIBHCAEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFKNKBEHFGG = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EFKNKBEHFGG { static constexpr ::std::uintptr_t rva = 0xD4435B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKNKBEHFGG"; using Fn = Fn_EFKNKBEHFGG; };
    ::Il2CppObject* EFKNKBEHFGG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_EFKNKBEHFGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_EFKNKBEHFGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIKBPLOBLBE = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIKBPLOBLBE { static constexpr ::std::uintptr_t rva = 0xD4441B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIKBPLOBLBE"; using Fn = Fn_HIKBPLOBLBE; };
    static ::Il2CppObject* HIKBPLOBLBE(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_HIKBPLOBLBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_HIKBPLOBLBE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BHPCCGGPEFB = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHPCCGGPEFB { static constexpr ::std::uintptr_t rva = 0xD443750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHPCCGGPEFB"; using Fn = Fn_BHPCCGGPEFB; };
    ::Il2CppObject* BHPCCGGPEFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_BHPCCGGPEFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_BHPCCGGPEFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOGDKIKLPCG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FOGDKIKLPCG { static constexpr ::std::uintptr_t rva = 0xD443540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGDKIKLPCG"; using Fn = Fn_FOGDKIKLPCG; };
    ::Il2CppObject* FOGDKIKLPCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_FOGDKIKLPCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_FOGDKIKLPCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COBEGNBDDBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_COBEGNBDDBH { static constexpr ::std::uintptr_t rva = 0xD444340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBEGNBDDBH"; using Fn = Fn_COBEGNBDDBH; };
    ::System::Boolean COBEGNBDDBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEDOEKMLCN_COBEGNBDDBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEDOEKMLCN_COBEGNBDDBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLEDOEKMLCN) == 0x70, "PLEDOEKMLCN size mismatch");
static_assert(offsetof(PLEDOEKMLCN, IJOKPIEPPIA) == 0x10, "PLEDOEKMLCN.IJOKPIEPPIA offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, DFDGJDEMFEF) == 0x18, "PLEDOEKMLCN.DFDGJDEMFEF offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, DCGOHFOOMMN) == 0x20, "PLEDOEKMLCN.DCGOHFOOMMN offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, DGHFGIMBNCI) == 0x28, "PLEDOEKMLCN.DGHFGIMBNCI offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, MMFFLPGFNAE) == 0x30, "PLEDOEKMLCN.MMFFLPGFNAE offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, JBPBGAMKNNA) == 0x38, "PLEDOEKMLCN.JBPBGAMKNNA offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, CPODDEAOLFK) == 0x40, "PLEDOEKMLCN.CPODDEAOLFK offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, DNHBPGGOKFO) == 0x48, "PLEDOEKMLCN.DNHBPGGOKFO offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, NAODNGGLDFJ) == 0x50, "PLEDOEKMLCN.NAODNGGLDFJ offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, AJICIOEFAHG) == 0x58, "PLEDOEKMLCN.AJICIOEFAHG offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, CBNEOABCIPD) == 0x60, "PLEDOEKMLCN.CBNEOABCIPD offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, JNFCFIPILNL) == 0x68, "PLEDOEKMLCN.JNFCFIPILNL offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, GHKMCDNAHCL) == 0x6C, "PLEDOEKMLCN.GHKMCDNAHCL offset mismatch");
static_assert(offsetof(PLEDOEKMLCN, IDIMJBJGIAD) == 0x6D, "PLEDOEKMLCN.IDIMJBJGIAD offset mismatch");
UNITYSDK_DIAG_POP
