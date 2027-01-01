#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MHHGNECMODJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC976460)
#define MHHGNECMODJ_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC974A30)
#define MHHGNECMODJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC974CB0)
#define MHHGNECMODJ_TICK_OFFSET UNITYSDK_OFFSET(0xC974FE0)
#define MHHGNECMODJ_LDPNBEGMBJL_OFFSET UNITYSDK_OFFSET(0xC9751E0)
#define MHHGNECMODJ_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC975410)
#define MHHGNECMODJ_OOENBABOOMK_OFFSET UNITYSDK_OFFSET(0xC975720)
#define MHHGNECMODJ_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0xC9757A0)
#define MHHGNECMODJ_IAINDOMHOFL_OFFSET UNITYSDK_OFFSET(0xC975C90)
#define MHHGNECMODJ_FNGOKAKDODG_OFFSET UNITYSDK_OFFSET(0xC9752E0)
#define MHHGNECMODJ_JPAGMGFGIBF_OFFSET UNITYSDK_OFFSET(0xC9754E0)
#define MHHGNECMODJ_HOJLLACKALC_OFFSET UNITYSDK_OFFSET(0xC975590)
#define MHHGNECMODJ_LADJBIHDOLP_OFFSET UNITYSDK_OFFSET(0xC975E70)
#define MHHGNECMODJ_KHKIMNGBNBG_OFFSET UNITYSDK_OFFSET(0xC975FC0)
#define MHHGNECMODJ_NFODBDONHGD_OFFSET UNITYSDK_OFFSET(0xC976140)
#define MHHGNECMODJ_KINBCDEIBPP_OFFSET UNITYSDK_OFFSET(0xC976420)

namespace offsets {
struct MHHGNECMODJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59804u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBPLANOPAPP = 0x18u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x20u;
    static constexpr ::std::size_t kField_CNHABEECCPK = 0x28u;
    static constexpr ::std::size_t kField_DHPAOHJEONB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC976460u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC974A30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC974CB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC974FE0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_LDPNBEGMBJL = 0xC9751E0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC975410u;
    static constexpr ::std::uintptr_t kRva_OOENBABOOMK = 0xC975720u;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0xC9757A0u;
    static constexpr ::std::uintptr_t kRva_IAINDOMHOFL = 0xC975C90u;
    static constexpr ::std::uintptr_t kRva_FNGOKAKDODG = 0xC9752E0u;
    static constexpr ::std::uintptr_t kRva_JPAGMGFGIBF = 0xC9754E0u;
    static constexpr ::std::uintptr_t kRva_HOJLLACKALC = 0xC975590u;
    static constexpr ::std::uintptr_t kRva_LADJBIHDOLP = 0xC975E70u;
    static constexpr ::std::uintptr_t kRva_KHKIMNGBNBG = 0xC975FC0u;
    static constexpr ::std::uintptr_t kRva_NFODBDONHGD = 0xC976140u;
    static constexpr ::std::uintptr_t kRva_KINBCDEIBPP = 0xC976420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHHGNECMODJ_TypeDefinitionIndex = 59804u;
#pragma pack(push, 1)
class MHHGNECMODJ : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::Client::MockAnimator* CBPLANOPAPP; // 0x18
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x20
    ::EDJNAGDJEKB* CNHABEECCPK; // 0x28
    ::Il2CppList<::MIADGHGEBPJ*>* DHPAOHJEONB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC976460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC974A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC974CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC974FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LDPNBEGMBJL = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::CONGPILMBPA*, ::Il2CppArray<::BMNBIGCFJJB*>*, const ::MethodInfo*);
    struct Hook_LDPNBEGMBJL { static constexpr ::std::uintptr_t rva = 0xC9751E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDPNBEGMBJL"; using Fn = Fn_LDPNBEGMBJL; };
    ::System::Void LDPNBEGMBJL(::System::String* a1, ::System::Single a2, ::CONGPILMBPA* a3, ::Il2CppArray<::BMNBIGCFJJB*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_LDPNBEGMBJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::CONGPILMBPA*, ::Il2CppArray<::BMNBIGCFJJB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_LDPNBEGMBJL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC975410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOENBABOOMK = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::RPG::GameCore::PlayNPCBubbleTalk*, const ::MethodInfo*);
    struct Hook_OOENBABOOMK { static constexpr ::std::uintptr_t rva = 0xC975720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOENBABOOMK"; using Fn = Fn_OOENBABOOMK; };
    ::System::Void OOENBABOOMK(::System::String* a1, ::System::UInt32 a2, ::RPG::GameCore::PlayNPCBubbleTalk* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_OOENBABOOMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::RPG::GameCore::PlayNPCBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_OOENBABOOMK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0xC9757A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::System::String* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IAINDOMHOFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAINDOMHOFL { static constexpr ::std::uintptr_t rva = 0xC975C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAINDOMHOFL"; using Fn = Fn_IAINDOMHOFL; };
    ::System::Void IAINDOMHOFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_IAINDOMHOFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_IAINDOMHOFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNGOKAKDODG = ::MIADGHGEBPJ* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_FNGOKAKDODG { static constexpr ::std::uintptr_t rva = 0xC9752E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNGOKAKDODG"; using Fn = Fn_FNGOKAKDODG; };
    ::MIADGHGEBPJ* FNGOKAKDODG(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_FNGOKAKDODG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIADGHGEBPJ* (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_FNGOKAKDODG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPAGMGFGIBF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JPAGMGFGIBF { static constexpr ::std::uintptr_t rva = 0xC9754E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPAGMGFGIBF"; using Fn = Fn_JPAGMGFGIBF; };
    ::System::Void JPAGMGFGIBF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_JPAGMGFGIBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_JPAGMGFGIBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOJLLACKALC = ::MIADGHGEBPJ* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HOJLLACKALC { static constexpr ::std::uintptr_t rva = 0xC975590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOJLLACKALC"; using Fn = Fn_HOJLLACKALC; };
    ::MIADGHGEBPJ* HOJLLACKALC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_HOJLLACKALC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIADGHGEBPJ* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_HOJLLACKALC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LADJBIHDOLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LADJBIHDOLP { static constexpr ::std::uintptr_t rva = 0xC975E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADJBIHDOLP"; using Fn = Fn_LADJBIHDOLP; };
    ::System::Void LADJBIHDOLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_LADJBIHDOLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_LADJBIHDOLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHKIMNGBNBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHKIMNGBNBG { static constexpr ::std::uintptr_t rva = 0xC975FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHKIMNGBNBG"; using Fn = Fn_KHKIMNGBNBG; };
    ::System::Void KHKIMNGBNBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_KHKIMNGBNBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_KHKIMNGBNBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFODBDONHGD = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_NFODBDONHGD { static constexpr ::std::uintptr_t rva = 0xC976140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFODBDONHGD"; using Fn = Fn_NFODBDONHGD; };
    ::System::Void NFODBDONHGD(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_NFODBDONHGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_NFODBDONHGD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KINBCDEIBPP = ::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*);
    struct Hook_KINBCDEIBPP { static constexpr ::std::uintptr_t rva = 0xC976420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINBCDEIBPP"; using Fn = Fn_KINBCDEIBPP; };
    ::RPG::Client::MockAnimator* KINBCDEIBPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHGNECMODJ_KINBCDEIBPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHGNECMODJ_KINBCDEIBPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHHGNECMODJ) == 0x38, "MHHGNECMODJ size mismatch");
static_assert(offsetof(MHHGNECMODJ, CBPLANOPAPP) == 0x18, "MHHGNECMODJ.CBPLANOPAPP offset mismatch");
static_assert(offsetof(MHHGNECMODJ, CPIIOIPAAKK) == 0x20, "MHHGNECMODJ.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(MHHGNECMODJ, CNHABEECCPK) == 0x28, "MHHGNECMODJ.CNHABEECCPK offset mismatch");
static_assert(offsetof(MHHGNECMODJ, DHPAOHJEONB) == 0x30, "MHHGNECMODJ.DHPAOHJEONB offset mismatch");
UNITYSDK_DIAG_POP
