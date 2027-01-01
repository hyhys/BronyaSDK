#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define KPDJMIAELEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC51F230)
#define KPDJMIAELEB_OFKNPFJLFCH_OFFSET UNITYSDK_OFFSET(0xC51F2B0)
#define KPDJMIAELEB_BAFDMNIHDNJ_OFFSET UNITYSDK_OFFSET(0xC51F300)
#define KPDJMIAELEB_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xC51F460)
#define KPDJMIAELEB_DJHJHBJDBLK_OFFSET UNITYSDK_OFFSET(0xC51F960)
#define KPDJMIAELEB_LNEBLEIDLKB_OFFSET UNITYSDK_OFFSET(0xC51FA10)
#define KPDJMIAELEB_MIKHPDIALMA_OFFSET UNITYSDK_OFFSET(0xC51FEE0)
#define KPDJMIAELEB_KEMOHAFPCKL_OFFSET UNITYSDK_OFFSET(0xC520250)
#define KPDJMIAELEB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC520380)
#define KPDJMIAELEB_IIEFLAIHJHK_OFFSET UNITYSDK_OFFSET(0xC5200E0)
#define KPDJMIAELEB_MEPLODCBKIC_OFFSET UNITYSDK_OFFSET(0xC51FB80)
#define KPDJMIAELEB_INJMFIMBMKE_OFFSET UNITYSDK_OFFSET(0xC51FE30)
#define KPDJMIAELEB_BCOHBKPPLLK_OFFSET UNITYSDK_OFFSET(0xC572050)
#define KPDJMIAELEB_NNPCKGMJDPA_OFFSET UNITYSDK_OFFSET(0xC572110)
#define KPDJMIAELEB_JHOHGJMAJBP_OFFSET UNITYSDK_OFFSET(0xC572430)

namespace offsets {
struct KPDJMIAELEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86330u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBCHNKJCPCI = 0x10u;
    static constexpr ::std::size_t kField_EGECGIMALJH = 0x18u;
    static constexpr ::std::size_t kField_GKLCPLJPIHI = 0x20u;
    static constexpr ::std::size_t kField_DDAJNPJFMDO = 0x28u;
    static constexpr ::std::size_t kField_GIKHKEFONCN = 0x30u;
    static constexpr ::std::size_t kField_IINLKKLGIEG = 0x31u;
    static constexpr ::std::size_t kField_OBHGCAFALCJ = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC51F230u;
    static constexpr ::std::uintptr_t kRva_OFKNPFJLFCH = 0xC51F2B0u;
    static constexpr ::std::uintptr_t kRva_BAFDMNIHDNJ = 0xC51F300u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xC51F460u;
    static constexpr ::std::uintptr_t kRva_DJHJHBJDBLK = 0xC51F960u;
    static constexpr ::std::uintptr_t kRva_LNEBLEIDLKB = 0xC51FA10u;
    static constexpr ::std::uintptr_t kRva_MIKHPDIALMA = 0xC51FEE0u;
    static constexpr ::std::uintptr_t kRva_KEMOHAFPCKL = 0xC520250u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC520380u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IIEFLAIHJHK = 0xC5200E0u;
    static constexpr ::std::uintptr_t kRva_MEPLODCBKIC = 0xC51FB80u;
    static constexpr ::std::uintptr_t kRva_INJMFIMBMKE = 0xC51FE30u;
    static constexpr ::std::uintptr_t kRva_BCOHBKPPLLK = 0xC572050u;
    static constexpr ::std::uintptr_t kRva_NNPCKGMJDPA = 0xC572110u;
    static constexpr ::std::uintptr_t kRva_JHOHGJMAJBP = 0xC572430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPDJMIAELEB_TypeDefinitionIndex = 86330u;
#pragma pack(push, 1)
class KPDJMIAELEB : public ::Il2CppObject {
public:
    using u_u_FadeOutBatchAsync_d_u_11 = ::KPDJMIAELEB__u_u_FadeOutBatchAsync_d_u_11;
    using u_u_FadeOutItemAsync_d_u_12 = ::KPDJMIAELEB__u_u_FadeOutItemAsync_d_u_12;
    ::Il2CppList<::BMMDNDJIFNH*>* OBCHNKJCPCI; // 0x10
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* EGECGIMALJH; // 0x18
    ::CCPMBMBJFIB* GKLCPLJPIHI; // 0x20
    ::Il2CppObject* DDAJNPJFMDO; // 0x28
    ::System::Boolean GIKHKEFONCN; // 0x30
    ::System::Boolean IINLKKLGIEG; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 OBHGCAFALCJ; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC51F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFKNPFJLFCH = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_OFKNPFJLFCH { static constexpr ::std::uintptr_t rva = 0xC51F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFKNPFJLFCH"; using Fn = Fn_OFKNPFJLFCH; };
    ::System::Void OFKNPFJLFCH(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_OFKNPFJLFCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_OFKNPFJLFCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAFDMNIHDNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAFDMNIHDNJ { static constexpr ::std::uintptr_t rva = 0xC51F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAFDMNIHDNJ"; using Fn = Fn_BAFDMNIHDNJ; };
    ::System::Void BAFDMNIHDNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_BAFDMNIHDNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_BAFDMNIHDNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xC51F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJHJHBJDBLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJHJHBJDBLK { static constexpr ::std::uintptr_t rva = 0xC51F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJHJHBJDBLK"; using Fn = Fn_DJHJHBJDBLK; };
    ::System::Void DJHJHBJDBLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_DJHJHBJDBLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_DJHJHBJDBLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNEBLEIDLKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNEBLEIDLKB { static constexpr ::std::uintptr_t rva = 0xC51FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEBLEIDLKB"; using Fn = Fn_LNEBLEIDLKB; };
    ::System::Void LNEBLEIDLKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_LNEBLEIDLKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_LNEBLEIDLKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIKHPDIALMA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIKHPDIALMA { static constexpr ::std::uintptr_t rva = 0xC51FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKHPDIALMA"; using Fn = Fn_MIKHPDIALMA; };
    ::System::Void MIKHPDIALMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_MIKHPDIALMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_MIKHPDIALMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEMOHAFPCKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEMOHAFPCKL { static constexpr ::std::uintptr_t rva = 0xC520250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEMOHAFPCKL"; using Fn = Fn_KEMOHAFPCKL; };
    ::System::Void KEMOHAFPCKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_KEMOHAFPCKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_KEMOHAFPCKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC520380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IIEFLAIHJHK = ::BMMDNDJIFNH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IIEFLAIHJHK { static constexpr ::std::uintptr_t rva = 0xC5200E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIEFLAIHJHK"; using Fn = Fn_IIEFLAIHJHK; };
    ::BMMDNDJIFNH* IIEFLAIHJHK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_IIEFLAIHJHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMMDNDJIFNH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_IIEFLAIHJHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEPLODCBKIC = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_MEPLODCBKIC { static constexpr ::std::uintptr_t rva = 0xC51FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPLODCBKIC"; using Fn = Fn_MEPLODCBKIC; };
    ::Il2CppList<::System::Int32>* MEPLODCBKIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_MEPLODCBKIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_MEPLODCBKIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INJMFIMBMKE = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_INJMFIMBMKE { static constexpr ::std::uintptr_t rva = 0xC51FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJMFIMBMKE"; using Fn = Fn_INJMFIMBMKE; };
    ::Cysharp::Threading::Tasks::UniTask INJMFIMBMKE(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_INJMFIMBMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_INJMFIMBMKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCOHBKPPLLK = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BCOHBKPPLLK { static constexpr ::std::uintptr_t rva = 0xC572050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCOHBKPPLLK"; using Fn = Fn_BCOHBKPPLLK; };
    ::Cysharp::Threading::Tasks::UniTask BCOHBKPPLLK(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_BCOHBKPPLLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_BCOHBKPPLLK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNPCKGMJDPA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NNPCKGMJDPA { static constexpr ::std::uintptr_t rva = 0xC572110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPCKGMJDPA"; using Fn = Fn_NNPCKGMJDPA; };
    ::System::Void NNPCKGMJDPA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_NNPCKGMJDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_NNPCKGMJDPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHOHGJMAJBP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHOHGJMAJBP { static constexpr ::std::uintptr_t rva = 0xC572430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOHGJMAJBP"; using Fn = Fn_JHOHGJMAJBP; };
    ::System::Void JHOHGJMAJBP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDJMIAELEB_JHOHGJMAJBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDJMIAELEB_JHOHGJMAJBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPDJMIAELEB) == 0x38, "KPDJMIAELEB size mismatch");
static_assert(offsetof(KPDJMIAELEB, OBCHNKJCPCI) == 0x10, "KPDJMIAELEB.OBCHNKJCPCI offset mismatch");
static_assert(offsetof(KPDJMIAELEB, EGECGIMALJH) == 0x18, "KPDJMIAELEB.EGECGIMALJH offset mismatch");
static_assert(offsetof(KPDJMIAELEB, GKLCPLJPIHI) == 0x20, "KPDJMIAELEB.GKLCPLJPIHI offset mismatch");
static_assert(offsetof(KPDJMIAELEB, DDAJNPJFMDO) == 0x28, "KPDJMIAELEB.DDAJNPJFMDO offset mismatch");
static_assert(offsetof(KPDJMIAELEB, GIKHKEFONCN) == 0x30, "KPDJMIAELEB.GIKHKEFONCN offset mismatch");
static_assert(offsetof(KPDJMIAELEB, IINLKKLGIEG) == 0x31, "KPDJMIAELEB.IINLKKLGIEG offset mismatch");
static_assert(offsetof(KPDJMIAELEB, OBHGCAFALCJ) == 0x34, "KPDJMIAELEB.OBHGCAFALCJ offset mismatch");
UNITYSDK_DIAG_POP
