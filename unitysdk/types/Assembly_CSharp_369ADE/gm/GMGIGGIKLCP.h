#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMGIGGIKLCP_CTOR_OFFSET UNITYSDK_OFFSET(0x17570C80)
#define GMGIGGIKLCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17570CB0)
#define GMGIGGIKLCP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17570DA0)
#define GMGIGGIKLCP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17570FC0)
#define GMGIGGIKLCP_DDKNFJGJOOP_OFFSET UNITYSDK_OFFSET(0x17570E00)
#define GMGIGGIKLCP_NFGIOBGPNMA_OFFSET UNITYSDK_OFFSET(0x17571030)

namespace offsets {
struct GMGIGGIKLCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60963u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17570C80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17570CB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17570DA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17570FC0u;
    static constexpr ::std::uintptr_t kRva_DDKNFJGJOOP = 0x17570E00u;
    static constexpr ::std::uintptr_t kRva_NFGIOBGPNMA = 0x17571030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMGIGGIKLCP_TypeDefinitionIndex = 60963u;
#pragma pack(push, 1)
class GMGIGGIKLCP : public ::Il2CppObject {
public:
    using u_u_O = ::GMGIGGIKLCP__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetPlayerMotionSync*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17570C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetPlayerMotionSync* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGIGGIKLCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetPlayerMotionSync*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGIGGIKLCP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17570CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGIGGIKLCP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGIGGIKLCP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17570DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGIGGIKLCP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGIGGIKLCP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17570FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGIGGIKLCP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGIGGIKLCP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDKNFJGJOOP = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_DDKNFJGJOOP { static constexpr ::std::uintptr_t rva = 0x17570E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKNFJGJOOP"; using Fn = Fn_DDKNFJGJOOP; };
    static ::System::Void DDKNFJGJOOP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGIGGIKLCP_DDKNFJGJOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGIGGIKLCP_DDKNFJGJOOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NFGIOBGPNMA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NFGIOBGPNMA { static constexpr ::std::uintptr_t rva = 0x17571030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFGIOBGPNMA"; using Fn = Fn_NFGIOBGPNMA; };
    static ::System::Void NFGIOBGPNMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGIGGIKLCP_NFGIOBGPNMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGIGGIKLCP_NFGIOBGPNMA_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
