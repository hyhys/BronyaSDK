#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_CTOR_OFFSET UNITYSDK_OFFSET(0xEABC4A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xEABC910)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_PUBLISH_OFFSET UNITYSDK_OFFSET(0xEABCEC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEABDE50)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiySignal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84306u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callbacks = 0x10u;
    static constexpr ::std::size_t kField_m_Disposed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABC4A0u;
    static constexpr ::std::uintptr_t kRva_Subscribe = 0xEABC910u;
    static constexpr ::std::uintptr_t kRva_Publish = 0xEABCEC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEABDE50u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiySignal_TypeDefinitionIndex = 84306u;
#pragma pack(push, 1)
class MechCraftDiySignal : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::MechCraft::ViewModel::MechCraftDiySignal__u_u_c_u_DisplayClass2_0;
    ::System::Action* m_Callbacks; // 0x10
    ::System::Boolean m_Disposed; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Subscribe = ::System::IDisposable* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Subscribe { static constexpr ::std::uintptr_t rva = 0xEABC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subscribe"; using Fn = Fn_Subscribe; };
    ::System::IDisposable* Subscribe(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_SUBSCRIBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_SUBSCRIBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Publish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Publish { static constexpr ::std::uintptr_t rva = 0xEABCEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Publish"; using Fn = Fn_Publish; };
    ::System::Void Publish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_PUBLISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_PUBLISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEABDE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYSIGNAL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiySignal) == 0x20, "MechCraftDiySignal size mismatch");
static_assert(offsetof(MechCraftDiySignal, m_Callbacks) == 0x10, "MechCraftDiySignal.m_Callbacks offset mismatch");
static_assert(offsetof(MechCraftDiySignal, m_Disposed) == 0x18, "MechCraftDiySignal.m_Disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
