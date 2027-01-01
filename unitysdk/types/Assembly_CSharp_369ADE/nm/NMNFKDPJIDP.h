#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GroupStateType.h"

#define NMNFKDPJIDP_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2F530)
#define NMNFKDPJIDP_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xCD2EA60)
#define NMNFKDPJIDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD2EB30)
#define NMNFKDPJIDP_TICK_OFFSET UNITYSDK_OFFSET(0xCD2EC50)
#define NMNFKDPJIDP_ICJGMELMLGO_OFFSET UNITYSDK_OFFSET(0xCD2EEA0)
#define NMNFKDPJIDP_ILLNHBFACKF_OFFSET UNITYSDK_OFFSET(0xCD2F100)
#define NMNFKDPJIDP_GFAFHPOJLAM_OFFSET UNITYSDK_OFFSET(0xCD2F0B0)
#define NMNFKDPJIDP_BFFADNDNIGB_OFFSET UNITYSDK_OFFSET(0xCD2ECB0)
#define NMNFKDPJIDP_CCKCJAALPPH_OFFSET UNITYSDK_OFFSET(0xCD2F3F0)
#define NMNFKDPJIDP_KPLOGBJNFPH_OFFSET UNITYSDK_OFFSET(0xCD2F230)
#define NMNFKDPJIDP_BCMGIJLPCPE_OFFSET UNITYSDK_OFFSET(0xCD2F460)
#define NMNFKDPJIDP_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCD2F510)
#define NMNFKDPJIDP_KBHIONPNEKN_OFFSET UNITYSDK_OFFSET(0xCD2F520)

namespace offsets {
struct NMNFKDPJIDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59437u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIAOGBMCPEK = 0x18u;
    static constexpr ::std::size_t kField_EEMLILALOJM = 0x20u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD2F530u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xCD2EA60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD2EB30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD2EC50u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_ICJGMELMLGO = 0xCD2EEA0u;
    static constexpr ::std::uintptr_t kRva_ILLNHBFACKF = 0xCD2F100u;
    static constexpr ::std::uintptr_t kRva_GFAFHPOJLAM = 0xCD2F0B0u;
    static constexpr ::std::uintptr_t kRva_BFFADNDNIGB = 0xCD2ECB0u;
    static constexpr ::std::uintptr_t kRva_CCKCJAALPPH = 0xCD2F3F0u;
    static constexpr ::std::uintptr_t kRva_KPLOGBJNFPH = 0xCD2F230u;
    static constexpr ::std::uintptr_t kRva_BCMGIJLPCPE = 0xCD2F460u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xCD2F510u;
    static constexpr ::std::uintptr_t kRva_KBHIONPNEKN = 0xCD2F520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMNFKDPJIDP_TypeDefinitionIndex = 59437u;
#pragma pack(push, 1)
class NMNFKDPJIDP : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::GameEntity* MIAOGBMCPEK; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::HNPHFICLBIB*>* EEMLILALOJM; // 0x20
    ::RPG::GameCore::GroupStateType DLNIGFGLPLJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD2F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xCD2EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD2EB30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD2EC50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ICJGMELMLGO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ICJGMELMLGO { static constexpr ::std::uintptr_t rva = 0xCD2EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJGMELMLGO"; using Fn = Fn_ICJGMELMLGO; };
    ::System::Void ICJGMELMLGO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_ICJGMELMLGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_ICJGMELMLGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILLNHBFACKF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ILLNHBFACKF { static constexpr ::std::uintptr_t rva = 0xCD2F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLNHBFACKF"; using Fn = Fn_ILLNHBFACKF; };
    ::System::Void ILLNHBFACKF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_ILLNHBFACKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_ILLNHBFACKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFAFHPOJLAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFAFHPOJLAM { static constexpr ::std::uintptr_t rva = 0xCD2F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFAFHPOJLAM"; using Fn = Fn_GFAFHPOJLAM; };
    ::System::Void GFAFHPOJLAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_GFAFHPOJLAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_GFAFHPOJLAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFFADNDNIGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFFADNDNIGB { static constexpr ::std::uintptr_t rva = 0xCD2ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFADNDNIGB"; using Fn = Fn_BFFADNDNIGB; };
    ::System::Void BFFADNDNIGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_BFFADNDNIGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_BFFADNDNIGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCKCJAALPPH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CCKCJAALPPH { static constexpr ::std::uintptr_t rva = 0xCD2F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKCJAALPPH"; using Fn = Fn_CCKCJAALPPH; };
    ::System::Void CCKCJAALPPH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_CCKCJAALPPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_CCKCJAALPPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPLOGBJNFPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPLOGBJNFPH { static constexpr ::std::uintptr_t rva = 0xCD2F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLOGBJNFPH"; using Fn = Fn_KPLOGBJNFPH; };
    ::System::Void KPLOGBJNFPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_KPLOGBJNFPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_KPLOGBJNFPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCMGIJLPCPE = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_BCMGIJLPCPE { static constexpr ::std::uintptr_t rva = 0xCD2F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMGIJLPCPE"; using Fn = Fn_BCMGIJLPCPE; };
    ::System::Void BCMGIJLPCPE(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_BCMGIJLPCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_BCMGIJLPCPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::GameCore::GroupStateType (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xCD2F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::GameCore::GroupStateType BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GroupStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBHIONPNEKN = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_KBHIONPNEKN { static constexpr ::std::uintptr_t rva = 0xCD2F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBHIONPNEKN"; using Fn = Fn_KBHIONPNEKN; };
    ::RPG::GameCore::GameEntity* KBHIONPNEKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNFKDPJIDP_KBHIONPNEKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNFKDPJIDP_KBHIONPNEKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMNFKDPJIDP) == 0x30, "NMNFKDPJIDP size mismatch");
static_assert(offsetof(NMNFKDPJIDP, MIAOGBMCPEK) == 0x18, "NMNFKDPJIDP.MIAOGBMCPEK offset mismatch");
static_assert(offsetof(NMNFKDPJIDP, EEMLILALOJM) == 0x20, "NMNFKDPJIDP.EEMLILALOJM offset mismatch");
static_assert(offsetof(NMNFKDPJIDP, DLNIGFGLPLJ) == 0x28, "NMNFKDPJIDP.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
