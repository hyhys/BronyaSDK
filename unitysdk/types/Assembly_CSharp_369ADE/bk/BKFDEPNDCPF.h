#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKFDEPNDCPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC817AB0)
#define BKFDEPNDCPF_PHLJKCLOPFH_OFFSET UNITYSDK_OFFSET(0xC817C20)
#define BKFDEPNDCPF_REBUILD_OFFSET UNITYSDK_OFFSET(0xC817C80)
#define BKFDEPNDCPF_CHECKNEEDREBUILD_OFFSET UNITYSDK_OFFSET(0xC818740)
#define BKFDEPNDCPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC818780)

namespace offsets {
struct BKFDEPNDCPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78707u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INONCCKFAEH = 0x20u;
    static constexpr ::std::size_t kField_NAGJINCOLPD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC817AB0u;
    static constexpr ::std::uintptr_t kRva_PHLJKCLOPFH = 0xC817C20u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0xC817C80u;
    static constexpr int kSlot_m_Rebuild = 9;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedRebuild = 0xC818740u;
    static constexpr int kSlot_m_CheckNeedRebuild = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC818780u;
    static constexpr int kSlot_Dispose = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKFDEPNDCPF_TypeDefinitionIndex = 78707u;
#pragma pack(push, 1)
class BKFDEPNDCPF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* INONCCKFAEH; // 0x20
    ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo* NAGJINCOLPD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC817AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo* a1, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFDEPNDCPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFDEPNDCPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHLJKCLOPFH = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_PHLJKCLOPFH { static constexpr ::std::uintptr_t rva = 0xC817C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHLJKCLOPFH"; using Fn = Fn_PHLJKCLOPFH; };
    ::System::Void PHLJKCLOPFH(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFDEPNDCPF_PHLJKCLOPFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFDEPNDCPF_PHLJKCLOPFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0xC817C80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFDEPNDCPF_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFDEPNDCPF_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_CheckNeedRebuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedRebuild { static constexpr ::std::uintptr_t rva = 0xC818740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CheckNeedRebuild"; using Fn = Fn_m_CheckNeedRebuild; };
    ::System::Boolean m_CheckNeedRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFDEPNDCPF_CHECKNEEDREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFDEPNDCPF_CHECKNEEDREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckNeedRebuild() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC818780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFDEPNDCPF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFDEPNDCPF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKFDEPNDCPF) == 0x30, "BKFDEPNDCPF size mismatch");
static_assert(offsetof(BKFDEPNDCPF, INONCCKFAEH) == 0x20, "BKFDEPNDCPF.INONCCKFAEH offset mismatch");
static_assert(offsetof(BKFDEPNDCPF, NAGJINCOLPD) == 0x28, "BKFDEPNDCPF.NAGJINCOLPD offset mismatch");
UNITYSDK_DIAG_POP
