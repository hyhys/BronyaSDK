#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_CTOR_OFFSET UNITYSDK_OFFSET(0x166692C0)
#define XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_INVOKE_OFFSET UNITYSDK_OFFSET(0x16669340)
#define XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x16669360)
#define XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x16669400)

namespace XLua {
namespace offsets {
struct InternalGlobals__u_u_GEN_DELEGATE_B00_00A31CB0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52265u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x166692C0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x16669340u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x16669360u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x16669400u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalGlobals__u_u_GEN_DELEGATE_B00_00A31CB0_TypeDefinitionIndex = 52265u;
#pragma pack(push, 1)
class InternalGlobals__u_u_GEN_DELEGATE_B00_00A31CB0 : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x166692C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Int32 (*)(void*, ::AGCPAMNLCGN*, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x16669340u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Int32 Invoke(::AGCPAMNLCGN* a1, ::RPG::GameCore::CakeRaceProperty a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AGCPAMNLCGN*, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Invoke(::AGCPAMNLCGN* a1, ::RPG::GameCore::CakeRaceProperty a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::AGCPAMNLCGN*, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x16669360u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::AGCPAMNLCGN* a1, ::RPG::GameCore::CakeRaceProperty a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::AGCPAMNLCGN*, ::RPG::GameCore::CakeRaceProperty, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::AGCPAMNLCGN* a1, ::RPG::GameCore::CakeRaceProperty a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5);
    }
    using Fn_EndInvoke = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x16669400u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Int32 EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INTERNALGLOBALS_U_U_GEN_DELEGATE_B00_00A31CB0_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalGlobals__u_u_GEN_DELEGATE_B00_00A31CB0) == 0x70, "InternalGlobals__u_u_GEN_DELEGATE_B00_00A31CB0 size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
