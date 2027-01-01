#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIASYNCPREFABLOADERPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF7E75E0)
#define RPG_CLIENT_UIASYNCPREFABLOADERPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xF7E7570)
#define RPG_CLIENT_UIASYNCPREFABLOADERPROXY_TRYCANCELASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xF7E75F0)

namespace RPG::Client {
namespace offsets {
struct UIAsyncPrefabLoaderProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76363u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Loader = 0x10u;
    static constexpr ::std::size_t kField_m_Operation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7E75E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF7E7570u;
    static constexpr ::std::uintptr_t kRva_TryCancelAsyncLoad = 0xF7E75F0u;
    static constexpr int kSlot_TryCancelAsyncLoad = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAsyncPrefabLoaderProxy_TypeDefinitionIndex = 76363u;
#pragma pack(push, 1)
class UIAsyncPrefabLoaderProxy : public ::Il2CppObject {
public:
    ::RPG::Client::UIPrefabLoader* m_Loader; // 0x10
    ::RPG::Client::IAssetOperation* m_Operation; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7E75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIASYNCPREFABLOADERPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIASYNCPREFABLOADERPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(::RPG::Client::IAssetOperation*, ::RPG::Client::UIPrefabLoader*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF7E7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::UIAsyncPrefabLoaderProxy* Create(::RPG::Client::IAssetOperation* a1, ::RPG::Client::UIPrefabLoader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIASYNCPREFABLOADERPROXY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(::RPG::Client::IAssetOperation*, ::RPG::Client::UIPrefabLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIASYNCPREFABLOADERPROXY_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryCancelAsyncLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryCancelAsyncLoad { static constexpr ::std::uintptr_t rva = 0xF7E75F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TryCancelAsyncLoad"; using Fn = Fn_TryCancelAsyncLoad; };
    ::System::Boolean TryCancelAsyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIASYNCPREFABLOADERPROXY_TRYCANCELASYNCLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIASYNCPREFABLOADERPROXY_TRYCANCELASYNCLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryCancelAsyncLoad() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAsyncPrefabLoaderProxy) == 0x20, "UIAsyncPrefabLoaderProxy size mismatch");
static_assert(offsetof(UIAsyncPrefabLoaderProxy, m_Loader) == 0x10, "UIAsyncPrefabLoaderProxy.m_Loader offset mismatch");
static_assert(offsetof(UIAsyncPrefabLoaderProxy, m_Operation) == 0x18, "UIAsyncPrefabLoaderProxy.m_Operation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
