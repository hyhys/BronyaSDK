#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"

#define RPG_CLIENT_PREVIEWAVATARPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF05DF10)
#define RPG_CLIENT_PREVIEWAVATARPROXY_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xF05DD90)
#define RPG_CLIENT_PREVIEWAVATARPROXY_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xF05DE10)
#define RPG_CLIENT_PREVIEWAVATARPROXY_IMPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xF05DFA0)
#define RPG_CLIENT_PREVIEWAVATARPROXY_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xF05E010)
#define RPG_CLIENT_PREVIEWAVATARPROXY_RESET_OFFSET UNITYSDK_OFFSET(0xF05E080)
#define RPG_CLIENT_PREVIEWAVATARPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF05E0E0)
#define RPG_CLIENT_PREVIEWAVATARPROXY_ENSURENOTDISPOSED_OFFSET UNITYSDK_OFFSET(0xF05DE70)

namespace RPG::Client {
namespace offsets {
struct PreviewAvatarProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65307u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pool = 0x10u;
    static constexpr ::std::size_t kField_m_Origin = 0x18u;
    static constexpr ::std::size_t kField_m_Disposed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05DF10u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xF05DD90u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xF05DE10u;
    static constexpr int kSlot_get_Version = 5;
    static constexpr ::std::uintptr_t kRva_ImportProfile = 0xF05DFA0u;
    static constexpr int kSlot_ImportProfile = 10;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0xF05E010u;
    static constexpr int kSlot_ExportProfile = 8;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF05E080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF05E0E0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_m_EnsureNotDisposed = 0xF05DE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreviewAvatarProxy_TypeDefinitionIndex = 65307u;
#pragma pack(push, 1)
class PreviewAvatarProxy : public ::Il2CppObject {
public:
    ::BAKEHCJGODI* m_Pool; // 0x10
    ::RPG::AvatarSystem::Avatar* m_Origin; // 0x18
    ::System::Boolean m_Disposed; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::Avatar*, ::BAKEHCJGODI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::Avatar* a1, ::BAKEHCJGODI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREVIEWAVATARPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::Avatar*, ::BAKEHCJGODI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREVIEWAVATARPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Identifier = ::AHHNGJGLOKA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xF05DD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::AHHNGJGLOKA get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREVIEWAVATARPROXY_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREVIEWAVATARPROXY_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AHHNGJGLOKA CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::AHHNGJGLOKA>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xF05DE10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREVIEWAVATARPROXY_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREVIEWAVATARPROXY_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ImportProfile = ::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_ImportProfile { static constexpr ::std::uintptr_t rva = 0xF05DFA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ImportProfile"; using Fn = Fn_ImportProfile; };
    ::System::Void ImportProfile(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREVIEWAVATARPROXY_IMPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREVIEWAVATARPROXY_IMPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportProfile(::NNOALJAEMCG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0xF05E010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREVIEWAVATARPROXY_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREVIEWAVATARPROXY_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF05E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::NNOALJAEMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREVIEWAVATARPROXY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREVIEWAVATARPROXY_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF05E0E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREVIEWAVATARPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREVIEWAVATARPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_EnsureNotDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureNotDisposed { static constexpr ::std::uintptr_t rva = 0xF05DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureNotDisposed"; using Fn = Fn_m_EnsureNotDisposed; };
    ::System::Void m_EnsureNotDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREVIEWAVATARPROXY_ENSURENOTDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREVIEWAVATARPROXY_ENSURENOTDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreviewAvatarProxy) == 0x28, "PreviewAvatarProxy size mismatch");
static_assert(offsetof(PreviewAvatarProxy, m_Pool) == 0x10, "PreviewAvatarProxy.m_Pool offset mismatch");
static_assert(offsetof(PreviewAvatarProxy, m_Origin) == 0x18, "PreviewAvatarProxy.m_Origin offset mismatch");
static_assert(offsetof(PreviewAvatarProxy, m_Disposed) == 0x20, "PreviewAvatarProxy.m_Disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
