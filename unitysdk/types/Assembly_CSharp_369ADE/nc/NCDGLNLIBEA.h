#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gf/GFBNDCCANOG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MECLOIPCFOB.h"

#define NCDGLNLIBEA_CTOR_OFFSET UNITYSDK_OFFSET(0xCB73A50)
#define NCDGLNLIBEA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCB73B70)
#define NCDGLNLIBEA_JPOECLILKCG_OFFSET UNITYSDK_OFFSET(0xCB73CD0)
#define NCDGLNLIBEA_AJIJNJIFLCK_OFFSET UNITYSDK_OFFSET(0xCB73FF0)
#define NCDGLNLIBEA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCB741F0)
#define NCDGLNLIBEA_CBPAMLKBLEI_OFFSET UNITYSDK_OFFSET(0xCB74270)
#define NCDGLNLIBEA_GMKMEDGEGKN_OFFSET UNITYSDK_OFFSET(0xCB74540)
#define NCDGLNLIBEA_KLCOFCFIGLK_OFFSET UNITYSDK_OFFSET(0xCB74740)
#define NCDGLNLIBEA_HCNEECGFGLI_OFFSET UNITYSDK_OFFSET(0xCB75480)
#define NCDGLNLIBEA_FGOHIBKPJFA_OFFSET UNITYSDK_OFFSET(0xCB76600)
#define NCDGLNLIBEA_JILIDOCOEKA_OFFSET UNITYSDK_OFFSET(0xCB743F0)
#define NCDGLNLIBEA_ELDAHFKIIEJ_OFFSET UNITYSDK_OFFSET(0xCB75DF0)
#define NCDGLNLIBEA_DMIGKJLHDHG_OFFSET UNITYSDK_OFFSET(0xCB74AA0)
#define NCDGLNLIBEA_CCDOBNNEAIN_OFFSET UNITYSDK_OFFSET(0xCB76930)
#define NCDGLNLIBEA_ONJPNCNLBDA_OFFSET UNITYSDK_OFFSET(0xCB746D0)

namespace offsets {
struct NCDGLNLIBEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62180u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGPJBIJPONP = 0x10u;
    static constexpr ::std::size_t kField_OJCCJNNCNBD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB73A50u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCB73B70u;
    static constexpr ::std::uintptr_t kRva_JPOECLILKCG = 0xCB73CD0u;
    static constexpr ::std::uintptr_t kRva_AJIJNJIFLCK = 0xCB73FF0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCB741F0u;
    static constexpr ::std::uintptr_t kRva_CBPAMLKBLEI = 0xCB74270u;
    static constexpr ::std::uintptr_t kRva_GMKMEDGEGKN = 0xCB74540u;
    static constexpr ::std::uintptr_t kRva_KLCOFCFIGLK = 0xCB74740u;
    static constexpr ::std::uintptr_t kRva_HCNEECGFGLI = 0xCB75480u;
    static constexpr ::std::uintptr_t kRva_FGOHIBKPJFA = 0xCB76600u;
    static constexpr ::std::uintptr_t kRva_JILIDOCOEKA = 0xCB743F0u;
    static constexpr ::std::uintptr_t kRva_ELDAHFKIIEJ = 0xCB75DF0u;
    static constexpr ::std::uintptr_t kRva_DMIGKJLHDHG = 0xCB74AA0u;
    static constexpr ::std::uintptr_t kRva_CCDOBNNEAIN = 0xCB76930u;
    static constexpr ::std::uintptr_t kRva_ONJPNCNLBDA = 0xCB746D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCDGLNLIBEA_TypeDefinitionIndex = 62180u;
#pragma pack(push, 1)
class NCDGLNLIBEA : public ::Il2CppObject {
public:
    ::BNGBNGONIKP* IGPJBIJPONP; // 0x10
    ::MECLOIPCFOB OJCCJNNCNBD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB73A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCB73B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPOECLILKCG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JPOECLILKCG { static constexpr ::std::uintptr_t rva = 0xCB73CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPOECLILKCG"; using Fn = Fn_JPOECLILKCG; };
    ::System::Void JPOECLILKCG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_JPOECLILKCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_JPOECLILKCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJIJNJIFLCK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AJIJNJIFLCK { static constexpr ::std::uintptr_t rva = 0xCB73FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJIJNJIFLCK"; using Fn = Fn_AJIJNJIFLCK; };
    ::System::Void AJIJNJIFLCK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_AJIJNJIFLCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_AJIJNJIFLCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCB741F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBPAMLKBLEI = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CBPAMLKBLEI { static constexpr ::std::uintptr_t rva = 0xCB74270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBPAMLKBLEI"; using Fn = Fn_CBPAMLKBLEI; };
    ::Il2CppObject* CBPAMLKBLEI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_CBPAMLKBLEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_CBPAMLKBLEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMKMEDGEGKN = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GMKMEDGEGKN { static constexpr ::std::uintptr_t rva = 0xCB74540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMKMEDGEGKN"; using Fn = Fn_GMKMEDGEGKN; };
    ::System::Boolean GMKMEDGEGKN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_GMKMEDGEGKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_GMKMEDGEGKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLCOFCFIGLK = ::System::Void (*)(void*, ::System::String*, ::DHCNPPICIAO*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_KLCOFCFIGLK { static constexpr ::std::uintptr_t rva = 0xCB74740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLCOFCFIGLK"; using Fn = Fn_KLCOFCFIGLK; };
    ::System::Void KLCOFCFIGLK(::System::String* a1, ::DHCNPPICIAO* a2, ::System::Int32 a3, ::Il2CppList<::System::UInt32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_KLCOFCFIGLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::DHCNPPICIAO*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_KLCOFCFIGLK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HCNEECGFGLI = ::System::Void (*)(void*, ::System::String*, ::DHCNPPICIAO*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_HCNEECGFGLI { static constexpr ::std::uintptr_t rva = 0xCB75480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNEECGFGLI"; using Fn = Fn_HCNEECGFGLI; };
    ::System::Void HCNEECGFGLI(::System::String* a1, ::DHCNPPICIAO* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::Int32 a6, ::Il2CppList<::System::UInt32>** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_HCNEECGFGLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::DHCNPPICIAO*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_HCNEECGFGLI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FGOHIBKPJFA = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_FGOHIBKPJFA { static constexpr ::std::uintptr_t rva = 0xCB76600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOHIBKPJFA"; using Fn = Fn_FGOHIBKPJFA; };
    ::System::Void FGOHIBKPJFA(::System::String* a1, ::Il2CppList<::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_FGOHIBKPJFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_FGOHIBKPJFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JILIDOCOEKA = ::GFBNDCCANOG (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JILIDOCOEKA { static constexpr ::std::uintptr_t rva = 0xCB743F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILIDOCOEKA"; using Fn = Fn_JILIDOCOEKA; };
    ::GFBNDCCANOG JILIDOCOEKA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_JILIDOCOEKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GFBNDCCANOG (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_JILIDOCOEKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELDAHFKIIEJ = ::System::Void (*)(void*, ::Il2CppObject*, ::DHCNPPICIAO*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_ELDAHFKIIEJ { static constexpr ::std::uintptr_t rva = 0xCB75DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELDAHFKIIEJ"; using Fn = Fn_ELDAHFKIIEJ; };
    ::System::Void ELDAHFKIIEJ(::Il2CppObject* a1, ::DHCNPPICIAO* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::Int32 a6, ::Il2CppList<::System::UInt32>** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_ELDAHFKIIEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::DHCNPPICIAO*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_ELDAHFKIIEJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DMIGKJLHDHG = ::System::Void (*)(void*, ::Il2CppObject*, ::DHCNPPICIAO*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_DMIGKJLHDHG { static constexpr ::std::uintptr_t rva = 0xCB74AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIGKJLHDHG"; using Fn = Fn_DMIGKJLHDHG; };
    ::System::Void DMIGKJLHDHG(::Il2CppObject* a1, ::DHCNPPICIAO* a2, ::System::Int32 a3, ::Il2CppList<::System::UInt32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_DMIGKJLHDHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::DHCNPPICIAO*, ::System::Int32, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_DMIGKJLHDHG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CCDOBNNEAIN = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_CCDOBNNEAIN { static constexpr ::std::uintptr_t rva = 0xCB76930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCDOBNNEAIN"; using Fn = Fn_CCDOBNNEAIN; };
    ::System::Void CCDOBNNEAIN(::Il2CppObject* a1, ::Il2CppList<::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_CCDOBNNEAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_CCDOBNNEAIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONJPNCNLBDA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ONJPNCNLBDA { static constexpr ::std::uintptr_t rva = 0xCB746D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONJPNCNLBDA"; using Fn = Fn_ONJPNCNLBDA; };
    ::Il2CppObject* ONJPNCNLBDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDGLNLIBEA_ONJPNCNLBDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDGLNLIBEA_ONJPNCNLBDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCDGLNLIBEA) == 0x28, "NCDGLNLIBEA size mismatch");
static_assert(offsetof(NCDGLNLIBEA, IGPJBIJPONP) == 0x10, "NCDGLNLIBEA.IGPJBIJPONP offset mismatch");
static_assert(offsetof(NCDGLNLIBEA, OJCCJNNCNBD) == 0x18, "NCDGLNLIBEA.OJCCJNNCNBD offset mismatch");
UNITYSDK_DIAG_POP
