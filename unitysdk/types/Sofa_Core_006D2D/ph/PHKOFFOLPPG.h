#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define PHKOFFOLPPG_CTOR_OFFSET UNITYSDK_OFFSET(0x20E32D70)
#define PHKOFFOLPPG_GET_LOGGER_OFFSET UNITYSDK_OFFSET(0x20E35E30)
#define PHKOFFOLPPG_SET_LOGGER_OFFSET UNITYSDK_OFFSET(0x20E35E40)
#define PHKOFFOLPPG_EHIEEGPHKAI_OFFSET UNITYSDK_OFFSET(0x20E32CF0)
#define PHKOFFOLPPG_JLIBOJHDJEM_OFFSET UNITYSDK_OFFSET(0x20E32F20)
#define PHKOFFOLPPG_ADD_ACTIVESTAGESTEPCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0x20E35E50)
#define PHKOFFOLPPG_REMOVE_ACTIVESTAGESTEPCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0x20E35EB0)
#define PHKOFFOLPPG_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20E33340)
#define PHKOFFOLPPG_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0x20E36020)
#define PHKOFFOLPPG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x20E350A0)
#define PHKOFFOLPPG_GMBHCNJIBPO_OFFSET UNITYSDK_OFFSET(0x20E353A0)
#define PHKOFFOLPPG_GMBHCNJIBPO_OFFSET_2 UNITYSDK_OFFSET(0x20E35530)
#define PHKOFFOLPPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E362F0)
#define PHKOFFOLPPG_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0x20E35F90)
#define PHKOFFOLPPG_GBMLHDDJMJM_OFFSET UNITYSDK_OFFSET(0x20E363A0)
#define PHKOFFOLPPG_EFPFNPFAINF_OFFSET UNITYSDK_OFFSET(0x20E35F20)

namespace offsets {
struct PHKOFFOLPPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46023u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveStageStepCountChanged = 0x10u;
    static constexpr ::std::size_t kField_JMJHABHDHKE = 0x18u;
    static constexpr ::std::size_t kField_m_Logger_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E32D70u;
    static constexpr ::std::uintptr_t kRva_get_Logger = 0x20E35E30u;
    static constexpr ::std::uintptr_t kRva_set_Logger = 0x20E35E40u;
    static constexpr ::std::uintptr_t kRva_EHIEEGPHKAI = 0x20E32CF0u;
    static constexpr int kSlot_EHIEEGPHKAI = 4;
    static constexpr ::std::uintptr_t kRva_JLIBOJHDJEM = 0x20E32F20u;
    static constexpr int kSlot_JLIBOJHDJEM = 5;
    static constexpr ::std::uintptr_t kRva_add_ActiveStageStepCountChanged = 0x20E35E50u;
    static constexpr int kSlot_add_ActiveStageStepCountChanged = 6;
    static constexpr ::std::uintptr_t kRva_remove_ActiveStageStepCountChanged = 0x20E35EB0u;
    static constexpr int kSlot_remove_ActiveStageStepCountChanged = 7;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x20E33340u;
    static constexpr int kSlot_BKJGMFOKKKN = 8;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0x20E36020u;
    static constexpr int kSlot_KHFHNDEBGDH = 9;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x20E350A0u;
    static constexpr int kSlot_JLANKNHFKCN = 12;
    static constexpr ::std::uintptr_t kRva_GMBHCNJIBPO = 0x20E353A0u;
    static constexpr int kSlot_GMBHCNJIBPO = 10;
    static constexpr ::std::uintptr_t kRva_GMBHCNJIBPO_2 = 0x20E35530u;
    static constexpr int kSlot_GMBHCNJIBPO_2 = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E362F0u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0x20E35F90u;
    static constexpr ::std::uintptr_t kRva_GBMLHDDJMJM = 0x20E363A0u;
    static constexpr ::std::uintptr_t kRva_EFPFNPFAINF = 0x20E35F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHKOFFOLPPG_TypeDefinitionIndex = 46023u;
#pragma pack(push, 1)
class PHKOFFOLPPG : public ::Il2CppObject {
public:
    using HJENLBPBCGH = ::PHKOFFOLPPG__HJENLBPBCGH;
    using u_u_c = ::PHKOFFOLPPG__u_u_c;
    using m_Run_d_u_13 = ::PHKOFFOLPPG__m_Run_d_u_13;
    using u_u_Play_d_u_18 = ::PHKOFFOLPPG__u_u_Play_d_u_18;
    ::Il2CppObject* ActiveStageStepCountChanged; // 0x10
    ::Il2CppList<::PHKOFFOLPPG__HJENLBPBCGH*>* JMJHABHDHKE; // 0x18
    ::OEIKFPLBOMH* m_Logger_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E32D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Logger = ::OEIKFPLBOMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Logger { static constexpr ::std::uintptr_t rva = 0x20E35E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Logger"; using Fn = Fn_get_Logger; };
    ::OEIKFPLBOMH* get_Logger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_GET_LOGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEIKFPLBOMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_GET_LOGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Logger = ::System::Void (*)(void*, ::OEIKFPLBOMH*, const ::MethodInfo*);
    struct Hook_set_Logger { static constexpr ::std::uintptr_t rva = 0x20E35E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Logger"; using Fn = Fn_set_Logger; };
    ::System::Void set_Logger(::OEIKFPLBOMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_SET_LOGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEIKFPLBOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_SET_LOGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHIEEGPHKAI = ::System::Void (*)(void*, ::OEIKFPLBOMH*, const ::MethodInfo*);
    struct Hook_EHIEEGPHKAI { static constexpr ::std::uintptr_t rva = 0x20E32CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EHIEEGPHKAI"; using Fn = Fn_EHIEEGPHKAI; };
    ::System::Void EHIEEGPHKAI(::OEIKFPLBOMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_EHIEEGPHKAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEIKFPLBOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_EHIEEGPHKAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EHIEEGPHKAI(::OEIKFPLBOMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLIBOJHDJEM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JLIBOJHDJEM { static constexpr ::std::uintptr_t rva = 0x20E32F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLIBOJHDJEM"; using Fn = Fn_JLIBOJHDJEM; };
    ::System::Int32 JLIBOJHDJEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_JLIBOJHDJEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_JLIBOJHDJEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_JLIBOJHDJEM() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_add_ActiveStageStepCountChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ActiveStageStepCountChanged { static constexpr ::std::uintptr_t rva = 0x20E35E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "add_ActiveStageStepCountChanged"; using Fn = Fn_add_ActiveStageStepCountChanged; };
    ::System::Void add_ActiveStageStepCountChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_ADD_ACTIVESTAGESTEPCOUNTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_ADD_ACTIVESTAGESTEPCOUNTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ActiveStageStepCountChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_remove_ActiveStageStepCountChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ActiveStageStepCountChanged { static constexpr ::std::uintptr_t rva = 0x20E35EB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "remove_ActiveStageStepCountChanged"; using Fn = Fn_remove_ActiveStageStepCountChanged; };
    ::System::Void remove_ActiveStageStepCountChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_REMOVE_ACTIVESTAGESTEPCOUNTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_REMOVE_ACTIVESTAGESTEPCOUNTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ActiveStageStepCountChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BKJGMFOKKKN = ::System::IDisposable* (*)(void*, ::Il2CppObject*, ::DEIPGFGBEMG*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x20E33340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::IDisposable* BKJGMFOKKKN(::Il2CppObject* a1, ::DEIPGFGBEMG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_BKJGMFOKKKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, ::DEIPGFGBEMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_BKJGMFOKKKN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_BKJGMFOKKKN(::Il2CppObject* a1, ::DEIPGFGBEMG* a2) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_KHFHNDEBGDH = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::DEIPGFGBEMG*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0x20E36020u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    ::Cysharp::Threading::Tasks::UniTask KHFHNDEBGDH(::Il2CppObject* a1, ::DEIPGFGBEMG* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_KHFHNDEBGDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::DEIPGFGBEMG*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_KHFHNDEBGDH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_KHFHNDEBGDH(::Il2CppObject* a1, ::DEIPGFGBEMG* a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x20E350A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GMBHCNJIBPO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GMBHCNJIBPO { static constexpr ::std::uintptr_t rva = 0x20E353A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GMBHCNJIBPO"; using Fn = Fn_GMBHCNJIBPO; };
    ::System::Void GMBHCNJIBPO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_GMBHCNJIBPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_GMBHCNJIBPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GMBHCNJIBPO(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GMBHCNJIBPO_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMBHCNJIBPO_2 { static constexpr ::std::uintptr_t rva = 0x20E35530u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GMBHCNJIBPO"; using Fn = Fn_GMBHCNJIBPO_2; };
    ::System::Void GMBHCNJIBPO_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_GMBHCNJIBPO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_GMBHCNJIBPO_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GMBHCNJIBPO_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E362F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_EGNMELNENAC = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::PHKOFFOLPPG__HJENLBPBCGH*, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0x20E35F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::Cysharp::Threading::Tasks::UniTaskVoid EGNMELNENAC(::PHKOFFOLPPG__HJENLBPBCGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_EGNMELNENAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::PHKOFFOLPPG__HJENLBPBCGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_EGNMELNENAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBMLHDDJMJM = ::System::Void (*)(void*, ::PHKOFFOLPPG__HJENLBPBCGH*, const ::MethodInfo*);
    struct Hook_GBMLHDDJMJM { static constexpr ::std::uintptr_t rva = 0x20E363A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMLHDDJMJM"; using Fn = Fn_GBMLHDDJMJM; };
    ::System::Void GBMLHDDJMJM(::PHKOFFOLPPG__HJENLBPBCGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_GBMLHDDJMJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHKOFFOLPPG__HJENLBPBCGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_GBMLHDDJMJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFPFNPFAINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFPFNPFAINF { static constexpr ::std::uintptr_t rva = 0x20E35F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPFNPFAINF"; using Fn = Fn_EFPFNPFAINF; };
    ::System::Void EFPFNPFAINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_EFPFNPFAINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_EFPFNPFAINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHKOFFOLPPG) == 0x30, "PHKOFFOLPPG size mismatch");
static_assert(offsetof(PHKOFFOLPPG, ActiveStageStepCountChanged) == 0x10, "PHKOFFOLPPG.ActiveStageStepCountChanged offset mismatch");
static_assert(offsetof(PHKOFFOLPPG, JMJHABHDHKE) == 0x18, "PHKOFFOLPPG.JMJHABHDHKE offset mismatch");
static_assert(offsetof(PHKOFFOLPPG, m_Logger_k_u_BackingField) == 0x20, "PHKOFFOLPPG.m_Logger_k_u_BackingField offset mismatch");
static_assert(offsetof(PHKOFFOLPPG, GFAMGLFOMGI) == 0x28, "PHKOFFOLPPG.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
