#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroClipType.h"

#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x16FE1B10)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0x16FDFFE0)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17013520)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_MEALGFHDGDH_OFFSET UNITYSDK_OFFSET(0x170135D0)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_DJPEJOPFANL_OFFSET UNITYSDK_OFFSET(0x17013690)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_DCEDDCPIHPC_OFFSET UNITYSDK_OFFSET(0x170137E0)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17013930)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x170139E0)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17013BA0)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_IIDAAPIMLJK_OFFSET UNITYSDK_OFFSET(0x17013C70)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_LPANPOJMENG_OFFSET UNITYSDK_OFFSET(0x17013D30)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x17013E80)
#define ENVIROMENTSYSTEM_ENVIROMENTCLIP_HLFJDPAIBLE_OFFSET UNITYSDK_OFFSET(0x17013FE0)

namespace EnviromentSystem {
namespace offsets {
struct EnviromentClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51516u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnviroClipType = 0x10u;
    static constexpr ::std::size_t kField_AsyncLoadCount = 0x14u;
    static constexpr ::std::size_t kField_AsyncLoadTotalCount = 0x18u;
    static constexpr ::std::size_t kField_EnviroProperties = 0x20u;
    static constexpr ::std::size_t kField_m_ProfileParent = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FE1B10u;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0x16FDFFE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17013520u;
    static constexpr ::std::uintptr_t kRva_MEALGFHDGDH = 0x170135D0u;
    static constexpr ::std::uintptr_t kRva_DJPEJOPFANL = 0x17013690u;
    static constexpr ::std::uintptr_t kRva_DCEDDCPIHPC = 0x170137E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17013930u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x170139E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17013BA0u;
    static constexpr ::std::uintptr_t kRva_IIDAAPIMLJK = 0x17013C70u;
    static constexpr ::std::uintptr_t kRva_LPANPOJMENG = 0x17013D30u;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x17013E80u;
    static constexpr ::std::uintptr_t kRva_HLFJDPAIBLE = 0x17013FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviromentClip_TypeDefinitionIndex = 51516u;
#pragma pack(push, 1)
class EnviromentClip : public ::Il2CppObject {
public:
    using OnEnvironmentClipLoadDelegate = ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate;
    ::EnviromentSystem::EnviroClipType EnviroClipType; // 0x10
    ::System::Int32 AsyncLoadCount; // 0x14
    ::System::Int32 AsyncLoadTotalCount; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::EnviromentSystem::EnviroProperty*>* EnviroProperties; // 0x20
    ::EnviromentSystem::EnviromentProfile* m_ProfileParent; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FE1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APIDHHKLGEJ = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::Il2CppList<::EnviromentSystem::EnviroProperty*>*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0x16FDFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::System::Void APIDHHKLGEJ(::EnviromentSystem::EnviromentProfile* a1, ::Il2CppList<::EnviromentSystem::EnviroProperty*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_APIDHHKLGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::Il2CppList<::EnviromentSystem::EnviroProperty*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_APIDHHKLGEJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17013520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEALGFHDGDH = ::System::Void (*)(void*, ::Il2CppList<::EnviromentSystem::EnviroProperty*>*, const ::MethodInfo*);
    struct Hook_MEALGFHDGDH { static constexpr ::std::uintptr_t rva = 0x170135D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEALGFHDGDH"; using Fn = Fn_MEALGFHDGDH; };
    ::System::Void MEALGFHDGDH(::Il2CppList<::EnviromentSystem::EnviroProperty*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_MEALGFHDGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EnviromentSystem::EnviroProperty*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_MEALGFHDGDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJPEJOPFANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJPEJOPFANL { static constexpr ::std::uintptr_t rva = 0x17013690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJPEJOPFANL"; using Fn = Fn_DJPEJOPFANL; };
    ::System::Void DJPEJOPFANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_DJPEJOPFANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_DJPEJOPFANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCEDDCPIHPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCEDDCPIHPC { static constexpr ::std::uintptr_t rva = 0x170137E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCEDDCPIHPC"; using Fn = Fn_DCEDDCPIHPC; };
    ::System::Void DCEDDCPIHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_DCEDDCPIHPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_DCEDDCPIHPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17013930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentClip*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x170139E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviromentClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17013BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIDAAPIMLJK = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_IIDAAPIMLJK { static constexpr ::std::uintptr_t rva = 0x17013C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDAAPIMLJK"; using Fn = Fn_IIDAAPIMLJK; };
    ::System::Void IIDAAPIMLJK(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_IIDAAPIMLJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_IIDAAPIMLJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPANPOJMENG = ::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::System::Type*>**, const ::MethodInfo*);
    struct Hook_LPANPOJMENG { static constexpr ::std::uintptr_t rva = 0x17013D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPANPOJMENG"; using Fn = Fn_LPANPOJMENG; };
    ::System::Void LPANPOJMENG(::Il2CppList<::System::String*>** a1, ::Il2CppList<::System::Type*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_LPANPOJMENG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::System::Type*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_LPANPOJMENG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x17013E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLFJDPAIBLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLFJDPAIBLE { static constexpr ::std::uintptr_t rva = 0x17013FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLFJDPAIBLE"; using Fn = Fn_HLFJDPAIBLE; };
    ::System::Void HLFJDPAIBLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTCLIP_HLFJDPAIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTCLIP_HLFJDPAIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviromentClip) == 0x30, "EnviromentClip size mismatch");
static_assert(offsetof(EnviromentClip, EnviroClipType) == 0x10, "EnviromentClip.EnviroClipType offset mismatch");
static_assert(offsetof(EnviromentClip, AsyncLoadCount) == 0x14, "EnviromentClip.AsyncLoadCount offset mismatch");
static_assert(offsetof(EnviromentClip, AsyncLoadTotalCount) == 0x18, "EnviromentClip.AsyncLoadTotalCount offset mismatch");
static_assert(offsetof(EnviromentClip, EnviroProperties) == 0x20, "EnviromentClip.EnviroProperties offset mismatch");
static_assert(offsetof(EnviromentClip, m_ProfileParent) == 0x28, "EnviromentClip.m_ProfileParent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
