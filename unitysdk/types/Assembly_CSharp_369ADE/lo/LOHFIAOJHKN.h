#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOHFIAOJHKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D0810)
#define LOHFIAOJHKN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7D08F0)
#define LOHFIAOJHKN_TICK_OFFSET UNITYSDK_OFFSET(0xC7D0940)
#define LOHFIAOJHKN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7D09A0)
#define LOHFIAOJHKN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7D0A60)
#define LOHFIAOJHKN_FEIHGKFLMGL_OFFSET UNITYSDK_OFFSET(0xC7D0B80)
#define LOHFIAOJHKN_NJENMMGILAD_OFFSET UNITYSDK_OFFSET(0xC7D10A0)
#define LOHFIAOJHKN_BECIMHMPPBH_OFFSET UNITYSDK_OFFSET(0xC7D1020)
#define LOHFIAOJHKN_PPDJKHMHMNE_OFFSET UNITYSDK_OFFSET(0xC7D18A0)
#define LOHFIAOJHKN_HJJNGPOCDNF_OFFSET UNITYSDK_OFFSET(0xC7D1A00)
#define LOHFIAOJHKN_BKOLOOIIBIL_OFFSET UNITYSDK_OFFSET(0xC7D1F00)
#define LOHFIAOJHKN_PDNIFOIECLA_OFFSET UNITYSDK_OFFSET(0xC7D1E20)

namespace offsets {
struct LOHFIAOJHKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55221u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x28u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x30u;
    static constexpr ::std::size_t kField_IAHMPKBCKBF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D0810u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7D08F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC7D0940u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7D09A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7D0A60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FEIHGKFLMGL = 0xC7D0B80u;
    static constexpr ::std::uintptr_t kRva_NJENMMGILAD = 0xC7D10A0u;
    static constexpr ::std::uintptr_t kRva_BECIMHMPPBH = 0xC7D1020u;
    static constexpr ::std::uintptr_t kRva_PPDJKHMHMNE = 0xC7D18A0u;
    static constexpr ::std::uintptr_t kRva_HJJNGPOCDNF = 0xC7D1A00u;
    static constexpr ::std::uintptr_t kRva_BKOLOOIIBIL = 0xC7D1F00u;
    static constexpr ::std::uintptr_t kRva_PDNIFOIECLA = 0xC7D1E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOHFIAOJHKN_TypeDefinitionIndex = 55221u;
#pragma pack(push, 1)
class LOHFIAOJHKN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::LOHFIAOJHKN__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::LOHFIAOJHKN__u_u_c_u_DisplayClass6_0;
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* MPFFGNPIDOA; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsNetworkService* MJHHLOPFDNK; // 0x30
    ::RPG::Client::LimaoNews::LimaoNewsPlanService* IAHMPKBCKBF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CACCADMBONM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CACCADMBONM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CACCADMBONM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7D08F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC7D0940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7D09A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7D0A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FEIHGKFLMGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIHGKFLMGL { static constexpr ::std::uintptr_t rva = 0xC7D0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIHGKFLMGL"; using Fn = Fn_FEIHGKFLMGL; };
    ::System::Void FEIHGKFLMGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_FEIHGKFLMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_FEIHGKFLMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJENMMGILAD = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPlanData*, ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*, const ::MethodInfo*);
    struct Hook_NJENMMGILAD { static constexpr ::std::uintptr_t rva = 0xC7D10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJENMMGILAD"; using Fn = Fn_NJENMMGILAD; };
    ::System::Void NJENMMGILAD(::RPG::Client::LimaoNews::LimaoNewsPlanData* a1, ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_NJENMMGILAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPlanData*, ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_NJENMMGILAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BECIMHMPPBH = ::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_BECIMHMPPBH { static constexpr ::std::uintptr_t rva = 0xC7D1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECIMHMPPBH"; using Fn = Fn_BECIMHMPPBH; };
    static ::System::Boolean BECIMHMPPBH(::System::UInt32* a1, ::System::UInt32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_BECIMHMPPBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_BECIMHMPPBH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PPDJKHMHMNE = ::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_PPDJKHMHMNE { static constexpr ::std::uintptr_t rva = 0xC7D18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDJKHMHMNE"; using Fn = Fn_PPDJKHMHMNE; };
    static ::System::Boolean PPDJKHMHMNE(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_PPDJKHMHMNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_PPDJKHMHMNE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HJJNGPOCDNF = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_HJJNGPOCDNF { static constexpr ::std::uintptr_t rva = 0xC7D1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJNGPOCDNF"; using Fn = Fn_HJJNGPOCDNF; };
    static ::System::Boolean HJJNGPOCDNF(::System::UInt32 a1, ::System::UInt32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_HJJNGPOCDNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_HJJNGPOCDNF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BKOLOOIIBIL = ::System::Void (*)(::DOEOMHPIPKE*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BKOLOOIIBIL { static constexpr ::std::uintptr_t rva = 0xC7D1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKOLOOIIBIL"; using Fn = Fn_BKOLOOIIBIL; };
    static ::System::Void BKOLOOIIBIL(::DOEOMHPIPKE* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_BKOLOOIIBIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DOEOMHPIPKE*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_BKOLOOIIBIL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PDNIFOIECLA = ::System::Boolean (*)(::System::String*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_PDNIFOIECLA { static constexpr ::std::uintptr_t rva = 0xC7D1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNIFOIECLA"; using Fn = Fn_PDNIFOIECLA; };
    static ::System::Boolean PDNIFOIECLA(::System::String* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_PDNIFOIECLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_PDNIFOIECLA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOHFIAOJHKN) == 0x40, "LOHFIAOJHKN size mismatch");
static_assert(offsetof(LOHFIAOJHKN, MPFFGNPIDOA) == 0x28, "LOHFIAOJHKN.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(LOHFIAOJHKN, MJHHLOPFDNK) == 0x30, "LOHFIAOJHKN.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(LOHFIAOJHKN, IAHMPKBCKBF) == 0x38, "LOHFIAOJHKN.IAHMPKBCKBF offset mismatch");
UNITYSDK_DIAG_POP
