#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCKLCDCCIGM_CTOR_OFFSET UNITYSDK_OFFSET(0xDACF8D0)
#define CCKLCDCCIGM_ADD_ONPLAYERENTERSTAGE_OFFSET UNITYSDK_OFFSET(0xDACF750)
#define CCKLCDCCIGM_REMOVE_ONPLAYERENTERSTAGE_OFFSET UNITYSDK_OFFSET(0xDACF7B0)
#define CCKLCDCCIGM_ADD_ONPLAYEREXITSTAGE_OFFSET UNITYSDK_OFFSET(0xDACF810)
#define CCKLCDCCIGM_REMOVE_ONPLAYEREXITSTAGE_OFFSET UNITYSDK_OFFSET(0xDACF870)
#define CCKLCDCCIGM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xDACF950)
#define CCKLCDCCIGM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xDACFC70)
#define CCKLCDCCIGM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDAD0250)
#define CCKLCDCCIGM_HJJHINMLJCB_OFFSET UNITYSDK_OFFSET(0xDAD0F80)
#define CCKLCDCCIGM_OFMDCLFLLOO_OFFSET UNITYSDK_OFFSET(0xDAD0010)
#define CCKLCDCCIGM_LMFBAHFKGHD_OFFSET UNITYSDK_OFFSET(0xDAD03A0)
#define CCKLCDCCIGM_OCKMMNCNINI_OFFSET UNITYSDK_OFFSET(0xDAD11C0)
#define CCKLCDCCIGM_ENFEGJNKDFA_OFFSET UNITYSDK_OFFSET(0xDAD0320)
#define CCKLCDCCIGM_CJNNJMOBDNN_OFFSET UNITYSDK_OFFSET(0xDAD0560)
#define CCKLCDCCIGM_OLALJJLBGMK_OFFSET UNITYSDK_OFFSET(0xDAD1390)
#define CCKLCDCCIGM_BPJAMAEDDPG_OFFSET UNITYSDK_OFFSET(0xDACFDE0)
#define CCKLCDCCIGM_CNMOKKPLEKA_OFFSET UNITYSDK_OFFSET(0xDAD15C0)
#define CCKLCDCCIGM_ABAKIJHCHDN_OFFSET UNITYSDK_OFFSET(0xDAD1100)

namespace offsets {
struct CCKLCDCCIGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80532u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAPCIJHBCBL = 0x10u;
    static constexpr ::std::size_t kField_OnPlayerExitStage = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_OnPlayerEnterStage = 0x30u;
    static constexpr ::std::size_t kField_FLFJIDBPHBN = 0x38u;
    static constexpr ::std::size_t kField_FLIEEKHGGJM = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDACF8D0u;
    static constexpr ::std::uintptr_t kRva_add_OnPlayerEnterStage = 0xDACF750u;
    static constexpr ::std::uintptr_t kRva_remove_OnPlayerEnterStage = 0xDACF7B0u;
    static constexpr ::std::uintptr_t kRva_add_OnPlayerExitStage = 0xDACF810u;
    static constexpr ::std::uintptr_t kRva_remove_OnPlayerExitStage = 0xDACF870u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xDACF950u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xDACFC70u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDAD0250u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_HJJHINMLJCB = 0xDAD0F80u;
    static constexpr ::std::uintptr_t kRva_OFMDCLFLLOO = 0xDAD0010u;
    static constexpr ::std::uintptr_t kRva_LMFBAHFKGHD = 0xDAD03A0u;
    static constexpr ::std::uintptr_t kRva_OCKMMNCNINI = 0xDAD11C0u;
    static constexpr ::std::uintptr_t kRva_ENFEGJNKDFA = 0xDAD0320u;
    static constexpr ::std::uintptr_t kRva_CJNNJMOBDNN = 0xDAD0560u;
    static constexpr ::std::uintptr_t kRva_OLALJJLBGMK = 0xDAD1390u;
    static constexpr ::std::uintptr_t kRva_BPJAMAEDDPG = 0xDACFDE0u;
    static constexpr ::std::uintptr_t kRva_CNMOKKPLEKA = 0xDAD15C0u;
    static constexpr ::std::uintptr_t kRva_ABAKIJHCHDN = 0xDAD1100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCKLCDCCIGM_TypeDefinitionIndex = 80532u;
#pragma pack(push, 1)
class CCKLCDCCIGM : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimRTPCConfig* DAPCIJHBCBL; // 0x10
    ::System::Action* OnPlayerExitStage; // 0x18
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x20
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
    ::System::Action* OnPlayerEnterStage; // 0x30
    ::System::Int32 FLFJIDBPHBN; // 0x38
    ::System::Boolean FLIEEKHGGJM; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDACF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_OnPlayerEnterStage = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnPlayerEnterStage { static constexpr ::std::uintptr_t rva = 0xDACF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPlayerEnterStage"; using Fn = Fn_add_OnPlayerEnterStage; };
    ::System::Void add_OnPlayerEnterStage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_ADD_ONPLAYERENTERSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_ADD_ONPLAYERENTERSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPlayerEnterStage = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnPlayerEnterStage { static constexpr ::std::uintptr_t rva = 0xDACF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPlayerEnterStage"; using Fn = Fn_remove_OnPlayerEnterStage; };
    ::System::Void remove_OnPlayerEnterStage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_REMOVE_ONPLAYERENTERSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_REMOVE_ONPLAYERENTERSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPlayerExitStage = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnPlayerExitStage { static constexpr ::std::uintptr_t rva = 0xDACF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPlayerExitStage"; using Fn = Fn_add_OnPlayerExitStage; };
    ::System::Void add_OnPlayerExitStage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_ADD_ONPLAYEREXITSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_ADD_ONPLAYEREXITSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPlayerExitStage = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnPlayerExitStage { static constexpr ::std::uintptr_t rva = 0xDACF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPlayerExitStage"; using Fn = Fn_remove_OnPlayerExitStage; };
    ::System::Void remove_OnPlayerExitStage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_REMOVE_ONPLAYEREXITSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_REMOVE_ONPLAYEREXITSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xDACF950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xDACFC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDAD0250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HJJHINMLJCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJJHINMLJCB { static constexpr ::std::uintptr_t rva = 0xDAD0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJHINMLJCB"; using Fn = Fn_HJJHINMLJCB; };
    ::System::Void HJJHINMLJCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_HJJHINMLJCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_HJJHINMLJCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFMDCLFLLOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFMDCLFLLOO { static constexpr ::std::uintptr_t rva = 0xDAD0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFMDCLFLLOO"; using Fn = Fn_OFMDCLFLLOO; };
    ::System::Void OFMDCLFLLOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_OFMDCLFLLOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_OFMDCLFLLOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMFBAHFKGHD = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LMFBAHFKGHD { static constexpr ::std::uintptr_t rva = 0xDAD03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMFBAHFKGHD"; using Fn = Fn_LMFBAHFKGHD; };
    ::System::Boolean LMFBAHFKGHD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_LMFBAHFKGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_LMFBAHFKGHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCKMMNCNINI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OCKMMNCNINI { static constexpr ::std::uintptr_t rva = 0xDAD11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKMMNCNINI"; using Fn = Fn_OCKMMNCNINI; };
    ::System::Boolean OCKMMNCNINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_OCKMMNCNINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_OCKMMNCNINI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENFEGJNKDFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENFEGJNKDFA { static constexpr ::std::uintptr_t rva = 0xDAD0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFEGJNKDFA"; using Fn = Fn_ENFEGJNKDFA; };
    ::System::Void ENFEGJNKDFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_ENFEGJNKDFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_ENFEGJNKDFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJNNJMOBDNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJNNJMOBDNN { static constexpr ::std::uintptr_t rva = 0xDAD0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJNNJMOBDNN"; using Fn = Fn_CJNNJMOBDNN; };
    ::System::Void CJNNJMOBDNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_CJNNJMOBDNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_CJNNJMOBDNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLALJJLBGMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLALJJLBGMK { static constexpr ::std::uintptr_t rva = 0xDAD1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLALJJLBGMK"; using Fn = Fn_OLALJJLBGMK; };
    ::System::Void OLALJJLBGMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_OLALJJLBGMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_OLALJJLBGMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPJAMAEDDPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPJAMAEDDPG { static constexpr ::std::uintptr_t rva = 0xDACFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPJAMAEDDPG"; using Fn = Fn_BPJAMAEDDPG; };
    ::System::Void BPJAMAEDDPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_BPJAMAEDDPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_BPJAMAEDDPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNMOKKPLEKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNMOKKPLEKA { static constexpr ::std::uintptr_t rva = 0xDAD15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMOKKPLEKA"; using Fn = Fn_CNMOKKPLEKA; };
    ::System::Void CNMOKKPLEKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_CNMOKKPLEKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_CNMOKKPLEKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABAKIJHCHDN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ABAKIJHCHDN { static constexpr ::std::uintptr_t rva = 0xDAD1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABAKIJHCHDN"; using Fn = Fn_ABAKIJHCHDN; };
    ::Il2CppObject* ABAKIJHCHDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKLCDCCIGM_ABAKIJHCHDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKLCDCCIGM_ABAKIJHCHDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCKLCDCCIGM) == 0x40, "CCKLCDCCIGM size mismatch");
static_assert(offsetof(CCKLCDCCIGM, DAPCIJHBCBL) == 0x10, "CCKLCDCCIGM.DAPCIJHBCBL offset mismatch");
static_assert(offsetof(CCKLCDCCIGM, OnPlayerExitStage) == 0x18, "CCKLCDCCIGM.OnPlayerExitStage offset mismatch");
static_assert(offsetof(CCKLCDCCIGM, FKINCGODJEP) == 0x20, "CCKLCDCCIGM.FKINCGODJEP offset mismatch");
static_assert(offsetof(CCKLCDCCIGM, PDENFEFCAGN) == 0x28, "CCKLCDCCIGM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CCKLCDCCIGM, OnPlayerEnterStage) == 0x30, "CCKLCDCCIGM.OnPlayerEnterStage offset mismatch");
static_assert(offsetof(CCKLCDCCIGM, FLFJIDBPHBN) == 0x38, "CCKLCDCCIGM.FLFJIDBPHBN offset mismatch");
static_assert(offsetof(CCKLCDCCIGM, FLIEEKHGGJM) == 0x3C, "CCKLCDCCIGM.FLIEEKHGGJM offset mismatch");
UNITYSDK_DIAG_POP
